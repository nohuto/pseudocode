/*
 * XREFs of WfpFreeAppSidEntry
 * Callers:
 *     WfpDestroyAppSidTable
 *     WfpSetVpnTriggerSids
 *     WfpVpnAppTriggerUninit
 * Callees:
 *     WfpFreeTriggerTimeEntries
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpFreeAppSidEntry(__int64 a1)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (void *)a1;
  WfpFreeTriggerTimeEntries((__int64 **)(a1 + 24));
  if ( *(_QWORD *)(a1 + 40) )
  {
    WfpPoolFree((void **)(a1 + 40));
  }
  return WfpPoolFree(&v3);
}
