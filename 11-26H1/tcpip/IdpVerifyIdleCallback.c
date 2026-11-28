/*
 * XREFs of IdpVerifyIdleCallback @ 0x1402869D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     IdpDeleteStateEntry @ 0x1402866F4 (IdpDeleteStateEntry.c)
 *     IdpDerefStateEntry @ 0x140286754 (IdpDerefStateEntry.c)
 */

void __fastcall IdpVerifyIdleCallback(__int64 a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  _DWORD *v4; // rbx
  __int64 v5; // r8
  unsigned int v6; // edx
  unsigned __int64 v7; // r9
  int v8; // esi
  struct _LOCK_STATE_EX v9; // [rsp+68h] [rbp+10h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 232), 0LL);
  TickCount = WfpGetTickCount();
  v4 = (_DWORD *)(a2 + 248);
  v6 = *(_DWORD *)(a2 + 240);
  v7 = (TickCount - v5) / 0x3E8;
  if ( (unsigned int)v7 >= v6 || (*v4 & 1) != 0 )
  {
    v8 = 1;
  }
  else
  {
    if ( WfpStartTimer(
           (__int64)&IdpVerifyIdleCallback,
           v6 - (unsigned int)v7,
           (_LIST_ENTRY *)a2,
           gIdpTimerManager,
           (PKTIMER)(a2 + 56)) )
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
      return;
    }
    v8 = 0;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
  if ( v8 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
    if ( (*v4 & 1) == 0 )
      IdpDeleteStateEntry(a2);
    IdpDerefStateEntry((volatile signed __int32 *)a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
  }
}
