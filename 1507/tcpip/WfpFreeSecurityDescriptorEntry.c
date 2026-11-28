/*
 * XREFs of WfpFreeSecurityDescriptorEntry @ 0x1C014A55C
 * Callers:
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AAF8 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C014A600 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeSecurityDescriptorEntry(_QWORD *a1)
{
  _QWORD *v1; // rbx
  int v2; // eax
  __int64 v3; // rax
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = a1;
  LODWORD(v5[0]) = 0;
  v1 = a1;
  memset(&v5[1], 0, 0x38uLL);
  if ( !*((_BYTE *)v1 + 40) )
  {
    if ( *((int *)v1 + 9) <= 0 )
    {
      v1 = v6;
    }
    else
    {
      v2 = *((_DWORD *)v1 + 9);
      v1 = v6;
      LODWORD(v5[0]) = 6;
      globalTriggerCount -= v2;
      v3 = v6[3];
      LODWORD(v5[4]) = globalTriggerCount;
      v5[3] = v3;
      FwppLogVpnEvent(v5);
    }
  }
  WfpFreeTriggerTimeEntries(v1);
  if ( v1[2] )
    WfpPoolFree((void **)v1 + 2);
  if ( v1[3] )
    WfpPoolFree((void **)v1 + 3);
  return WfpPoolFree((void **)&v6);
}
