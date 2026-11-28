/*
 * XREFs of IPsecQueryOffloadDone @ 0x1C0209E64
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C020BE44 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecQueryOffloadDone(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx

  v5 = IPSecCheckMethodBufferedOutputParam(a1, 4LL);
  v6 = v5;
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPsecQueryOffloadDone");
  }
  else
  {
    *a2 = gIPsecOffloadStats;
    *a3 = 4;
  }
  return v6;
}
