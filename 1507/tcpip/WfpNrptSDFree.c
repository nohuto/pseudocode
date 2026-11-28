/*
 * XREFs of WfpNrptSDFree @ 0x1C014A988
 * Callers:
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x1C014C350 (WfpVpnNrptEventInitWorkItemHandler.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpNrptSDFree(void **a1)
{
  void **v2; // rcx
  unsigned __int64 result; // rax
  void **v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v4 = a1;
    v2 = a1 + 8;
    if ( *v2 )
      WfpPoolFree(v2);
    if ( a1[7] )
      WfpPoolFree(a1 + 7);
    if ( a1[6] )
      WfpPoolFree(a1 + 6);
    if ( a1[5] )
      WfpPoolFree(a1 + 5);
    return WfpPoolFree((void **)&v4);
  }
  return result;
}
