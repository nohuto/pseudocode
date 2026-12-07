/*
 * XREFs of KiRequestSchedulerApcThread
 * Callers:
 *     KiSlistRollbackDpc
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiInsertQueueApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSignalThreadForApc
 */

__int64 __fastcall KiRequestSchedulerApcThread(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 result; // rax
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v4);
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 && !*(_BYTE *)(a1 + 730) )
  {
    *(_BYTE *)(a1 + 730) = 1;
    KiInsertQueueApc(a1 + 648);
    KiSignalThreadForApc((__int64)CurrentPrcb, a1 + 648, v4, 0);
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  result = v4;
  __writecr8(v4);
  return result;
}
