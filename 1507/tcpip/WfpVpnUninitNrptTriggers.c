/*
 * XREFs of WfpVpnUninitNrptTriggers @ 0x1C014CAC8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C014C99C (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnUninitNrptTriggers(_QWORD *a1, char a2)
{
  if ( a1 )
    *a1 = 0LL;
  WfpVpnUninitNrptTriggerInternal(a2, 0LL, 0LL);
  return 0LL;
}
