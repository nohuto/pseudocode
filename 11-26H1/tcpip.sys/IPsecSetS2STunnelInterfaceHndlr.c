/*
 * XREFs of IPsecSetS2STunnelInterfaceHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPSecInsertInS2STunnelInterfaceTable
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecSetS2STunnelInterfaceHndlr(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx

  v3 = IPSecCheckMethodBufferedInputParam(a1, 8u);
  if ( v3 )
  {
    goto LABEL_5;
  }
  v4 = a2[1];
  v5 = *a2;
  if ( v4 )
  {
    v3 = IPSecInsertInS2STunnelInterfaceTable(v5, v4);
    if ( !v3 )
    {
      return v3;
    }
LABEL_5:
    WfpReportErrorIPSec(v3, "IPsecSetS2STunnelInterfaceHndlr", 787LL);
    return v3;
  }
  IPSecDeleteFromS2STunnelInterfaceTable(v5);
  return v3;
}
