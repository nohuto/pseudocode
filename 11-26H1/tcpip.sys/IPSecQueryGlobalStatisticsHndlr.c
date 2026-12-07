/*
 * XREFs of IPSecQueryGlobalStatisticsHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedOutputParam
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecQueryGlobalStatisticsHndlr(unsigned int a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int128 v9; // xmm0

  WfpTraceEnterFunction("IPSecQueryGlobalStatisticsHndlr");
  v6 = IPSecCheckMethodBufferedOutputParam(a1, 0xD8u);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecQueryGlobalStatisticsHndlr", 587LL);
  }
  else
  {
    v9 = gIPSecGlobalStats;
    *a3 = 216;
    *(_OWORD *)a2 = v9;
    *(_OWORD *)(a2 + 16) = xmmword_140232850;
    *(_OWORD *)(a2 + 32) = xmmword_140232860;
    *(_OWORD *)(a2 + 48) = xmmword_140232870;
    *(_OWORD *)(a2 + 64) = xmmword_140232880;
    *(_OWORD *)(a2 + 80) = xmmword_140232890;
    *(_OWORD *)(a2 + 96) = xmmword_1402328A0;
    *(_OWORD *)(a2 + 112) = xmmword_1402328B0;
    *(_OWORD *)(a2 + 128) = xmmword_1402328C0;
    *(_OWORD *)(a2 + 144) = xmmword_1402328D0;
    *(_OWORD *)(a2 + 160) = xmmword_1402328E0;
    *(_OWORD *)(a2 + 176) = xmmword_1402328F0;
    *(_OWORD *)(a2 + 192) = xmmword_140232900;
    *(_QWORD *)(a2 + 208) = qword_140232910;
  }
  return v7;
}
