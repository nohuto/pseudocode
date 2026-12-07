/*
 * XREFs of HsaHandleInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall HsaHandleInterrupt(__int64 *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v5; // dx
  char v6; // bl
  unsigned __int8 CurrentIrql; // di
  signed __int32 v9[8]; // [rsp+0h] [rbp-58h] BYREF

  v1 = *a1;
  v3 = *(_QWORD *)(*a1 + 8224);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline();
  v5 = *((_WORD *)a1 + 9) & 4;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v6 = 0;
    if ( v5 )
    {
      if ( (v3 & 0x40) != 0 )
      {
        *(_QWORD *)(v1 + 8224) = 64LL;
        _InterlockedOr(v9, 0);
        v6 = 1;
      }
      if ( (v3 & 0x20) != 0 )
      {
        v6 = 1;
      }
    }
  }
  else if ( !v5 || (v6 = 1, (v3 & 0x60) == 0) )
  {
    v6 = 0;
  }
  if ( (v3 & 3) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)a1 + 89);
    if ( !*((_BYTE *)a1 + 352) )
    {
      *((_BYTE *)a1 + 352) = KiInsertQueueDpc((ULONG_PTR)(a1 + 32), 0LL, 0LL, 0LL, 0);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)a1 + 89);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v6;
}
