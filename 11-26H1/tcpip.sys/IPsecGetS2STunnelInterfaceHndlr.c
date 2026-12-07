/*
 * XREFs of IPsecGetS2STunnelInterfaceHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecCheckMethodBufferedOutputParam
 *     IPSecLookupS2STunnelInterfaceTable
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecGetS2STunnelInterfaceHndlr(__int64 a1, int *a2, unsigned int a3, int *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  int v10[14]; // [rsp+20h] [rbp-38h] BYREF

  v10[0] = 0;
  *a5 = 0;
  v8 = IPSecCheckMethodBufferedInputParam(a1, 4u);
  if ( v8
    || (v8 = IPSecLookupS2STunnelInterfaceTable(*a2, v10)) != 0
    || (v8 = IPSecCheckMethodBufferedOutputParam(a3, 8u)) != 0 )
  {
    WfpReportErrorIPSec(v8, "IPsecGetS2STunnelInterfaceHndlr", 826LL);
  }
  else
  {
    *a4 = *a2;
    a4[1] = v10[0];
    *a5 = 8;
  }
  return v8;
}
