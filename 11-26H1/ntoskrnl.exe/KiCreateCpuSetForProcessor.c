/*
 * XREFs of KiCreateCpuSetForProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiCompleteKernelInit
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     RtlWriteAcquireTickLock
 *     RtlWriteReleaseTickLock
 */

__int64 __fastcall KiCreateCpuSetForProcessor(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  PEPROCESS v8; // rcx
  _KPROCESS_SECURE_STATE *p_SecureState; // rcx
  __int64 result; // rax

  if ( KiCpuSetAffinities )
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
    v3 = *(unsigned __int8 *)(a1 + 208);
    KeAcquireSpinLockAtDpcLevel(&KiCpuSetLock);
    RtlWriteAcquireTickLock((signed __int64 *)&KiCpuSetSequence);
    v4 = *(unsigned __int8 *)(a1 + 209);
    v5 = *(_QWORD *)(a1 + 200);
    v6 = KiCpuSetAffinities;
    ++KiCpuSetCount[v3];
    ++KiTotalCpuSetCount;
    v7 = v4 + ((unsigned __int64)(unsigned int)v3 << 6);
    v6[v7] = v5;
    *((_QWORD *)KiCpuSetAffinitiesShadow + v7) = *(_QWORD *)(a1 + 200);
    KiSystemAllowedCpuSets[2 * (unsigned int)v3] |= 1LL << v4;
    v8 = PsInitialSystemProcess;
    KiNonParkedCpuSets[v3] |= 1LL << v4;
    if ( (HIDWORD(v8[3].ActiveGroupsMask.Masks[1]) & 0x80u) == 0 )
    {
      p_SecureState = &v8[3].SecureState;
    }
    else
    {
      p_SecureState = (_KPROCESS_SECURE_STATE *)v8[3].SecureState.EntireField;
    }
    p_SecureState[v3].EntireField |= 1LL << v4;
    RtlWriteReleaseTickLock((__int64 *)&KiCpuSetSequence);
    KxReleaseSpinLock(&KiCpuSetLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
