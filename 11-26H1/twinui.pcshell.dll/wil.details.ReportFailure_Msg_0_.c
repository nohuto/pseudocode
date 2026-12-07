/*
 * XREFs of ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 * Callers:
 *     ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callees:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     _alloca_probe
 */

void __fastcall __noreturn wil::details::ReportFailure_Msg<0>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v11; // esi
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-1048h]
  _WORD v14[2060]; // [rsp+50h] [rbp-1018h] BYREF

  v11 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v14, a2, a8, a9);
  wil::details::ReportFailure_Base<0,0>(a1, v11, a3, v12, v13, a6, a7, v14);
}
