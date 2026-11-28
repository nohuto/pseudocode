/*
 * XREFs of WfpFreeSecurityDescriptorEntry @ 0x140179B28
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpFreeSecurityDescriptorEntry(void **a1)
{
  void **v1; // rbx
  void ***v3; // rax
  void ***v4; // rcx
  void **v6; // [rsp+30h] [rbp+8h] BYREF
  void **v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  v1 = (void **)*a1;
  if ( *a1 != a1 )
  {
    do
    {
      v3 = (void ***)*v1;
      v7 = v1;
      if ( v3[1] != v1 || (v4 = (void ***)v1[1], *v4 != v1) )
        __fastfail(3u);
      *v4 = (void **)v3;
      v1 = (void **)v3;
      v3[1] = (void **)v4;
      WfpPoolFree((void **)&v7);
    }
    while ( v1 != a1 );
  }
  if ( a1[2] )
    WfpPoolFree(a1 + 2);
  if ( a1[3] )
    WfpPoolFree(a1 + 3);
  return WfpPoolFree((void **)&v6);
}
