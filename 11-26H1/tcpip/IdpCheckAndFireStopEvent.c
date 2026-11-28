/*
 * XREFs of IdpCheckAndFireStopEvent @ 0x140287D1C
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x140287A70 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x140287B70 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IdpDeleteAllStateEntries @ 0x14028666C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x140286FA0 (IdpQosDeleteAllFlows.c)
 */

void __fastcall IdpCheckAndFireStopEvent(int a1)
{
  int v2; // edi
  __int64 v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  if ( a1 == 1 )
    --gIdpNumV6Filters;
  else
    --gIdpNumV4Filters;
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
    v2 = 1;
  WfpReleaseSmallWriteLock(v3, &LockHandle);
  if ( v2 )
  {
    IdpDeleteAllStateEntries();
    IdpQosDeleteAllFlows();
    memset(&gIdpStats, 0, 0x90uLL);
    EtwWrite(gIdpOpEventHandle, &WFP_IPSEC_DOSP_DISABLE_EVENT, 0LL, 0, 0LL);
  }
}
