/*
 * XREFs of KeSetTagCpuSets
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiValidateCpuSetMasks
 *     KxReleaseSpinLock
 *     RtlWriteAcquireTickLock
 */

__int64 __fastcall KeSetTagCpuSets(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  __int64 i; // r8
  unsigned __int64 j; // rdx
  unsigned __int64 v10; // rcx

  result = KiValidateCpuSetMasks(a2, a1);
  if ( (int)result >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KeAcquireSpinLockAtDpcLevel(&KiCpuSetLock);
    RtlWriteAcquireTickLock((signed __int64 *)&KiCpuSetSequence);
    for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
    {
      for ( j = *(_QWORD *)(a2 + 8 * i);
            j;
            *(_QWORD *)(KiCpuSetData + 16LL * (unsigned int)(((_DWORD)i << 6) + v10) + 8) = a3 )
      {
        _BitScanForward64(&v10, j);
        j &= ~(1LL << v10);
      }
    }
    ++KiCpuSetSequence;
    KxReleaseSpinLock(&KiCpuSetLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  return result;
}
