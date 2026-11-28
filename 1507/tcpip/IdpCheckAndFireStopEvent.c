/*
 * XREFs of IdpCheckAndFireStopEvent @ 0x1C020DF80
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C020DD10 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C020DE10 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IdpDeleteAllStateEntries @ 0x1C020CC94 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C020D4E0 (IdpQosDeleteAllFlows.c)
 */

void __fastcall IdpCheckAndFireStopEvent(int a1)
{
  int v2; // edi
  int v3; // eax
  __int64 v4; // rcx
  struct _KLOCK_QUEUE_HANDLE v5; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &v5);
  v3 = gIdpNumV6Filters;
  v4 = (unsigned int)gIdpNumV4Filters;
  if ( a1 == 1 )
    v3 = --gIdpNumV6Filters;
  else
    v4 = (unsigned int)--gIdpNumV4Filters;
  if ( !v3 && !(_DWORD)v4 )
    v2 = 1;
  WfpReleaseSmallWriteLock(v4, &v5);
  if ( v2 )
  {
    IdpDeleteAllStateEntries();
    IdpQosDeleteAllFlows();
    memset(&gIdpStats, 0, 0x90uLL);
    EtwWrite(gIdpOpEventHandle, &WFP_IPSEC_DOSP_DISABLE_EVENT, 0LL, 0, 0LL);
  }
}
