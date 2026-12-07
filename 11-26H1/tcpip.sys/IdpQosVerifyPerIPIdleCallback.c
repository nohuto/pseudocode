/*
 * XREFs of IdpQosVerifyPerIPIdleCallback
 * Callers:
 *     <none>
 * Callees:
 *     IdpQosDeleteFlow
 *     IdpQosDerefFlow
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 *     WfpStartTimer
 */

void __fastcall IdpQosVerifyPerIPIdleCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 TickCount; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // edx
  unsigned __int64 v9; // r9
  int v10; // esi
  _LOCK_STATE_EX v11; // [rsp+68h] [rbp+10h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
  TickCount = WfpGetTickCount(v4, v3, _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 192), 0LL));
  v6 = (_DWORD *)(a2 + 212);
  v8 = *(_DWORD *)(a2 + 200);
  v9 = (TickCount - v7) / 0x3E8uLL;
  if ( (unsigned int)v9 >= v8 || (*v6 & 1) != 0 )
  {
    v10 = 1;
  }
  else
  {
    if ( WfpStartTimer(
           (__int64)&IdpQosVerifyPerIPIdleCallback,
           v8 - (unsigned int)v9,
           (_LIST_ENTRY *)a2,
           gIdpTimerManager,
           (PKTIMER)(a2 + 24)) )
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
      return;
    }
    v10 = 0;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
  if ( v10 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
    if ( (*v6 & 1) == 0 )
    {
      IdpQosDeleteFlow(a2);
    }
    IdpQosDerefFlow(a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
  }
}
