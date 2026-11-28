/*
 * XREFs of WfpVpnResetNrptTriggerInternal @ 0x14017BCC4
 * Callers:
 *     WfpVpnUninitNrptTriggerInternal @ 0x14017BD88 (WfpVpnUninitNrptTriggerInternal.c)
 * Callees:
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     WfpVpnResetFlowCounts @ 0x14017BBF4 (WfpVpnResetFlowCounts.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpVpnResetNrptTriggerInternal(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD v4[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(v4, 0, 0x40uLL);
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
