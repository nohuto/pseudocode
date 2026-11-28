/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x14017BF24
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x14017BD88 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
