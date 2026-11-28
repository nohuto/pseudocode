/*
 * XREFs of IPsecGetS2STunnelInterfaceHndlr @ 0x1402735F0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14019E278 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x140275E0C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x140281E44 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecGetS2STunnelInterfaceHndlr(__int64 a1, int *a2, unsigned int a3, int *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  int v10[14]; // [rsp+20h] [rbp-38h] BYREF

  v10[0] = 0;
  *a5 = 0;
  v8 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v8
    || (v8 = IPSecLookupS2STunnelInterfaceTable(*a2, v10)) != 0
    || (v8 = IPSecCheckMethodBufferedOutputParam(a3, 8LL)) != 0 )
  {
    WfpReportErrorIPSec(v8, (int)"IPsecGetS2STunnelInterfaceHndlr", 826);
  }
  else
  {
    *a4 = *a2;
    a4[1] = v10[0];
    *a5 = 8;
  }
  return v8;
}
