/*
 * XREFs of WfpVpnResetNrptTriggerInternal @ 0x1C014C790
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C014C99C (WfpVpnUninitNrptTriggerInternal.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A288 (WfpDecrementTriggerCountAndQ.c)
 *     WfpVpnResetFlowCounts @ 0x1C014C6D0 (WfpVpnResetFlowCounts.c)
 */

__int64 __fastcall WfpVpnResetNrptTriggerInternal(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD v4[18]; // [rsp+20h] [rbp-48h] BYREF

  v4[0] = 0;
  memset(&v4[2], 0, 0x38uLL);
  result = WfpVpnResetFlowCounts();
  if ( nrptRefCount == 1 )
  {
    nrptRefCount = 0;
    *(_BYTE *)(a1 + 209) = 1;
    v4[0] = 8;
    return WfpDecrementTriggerCountAndQ(v3, (__int64)v4, 1);
  }
  return result;
}
