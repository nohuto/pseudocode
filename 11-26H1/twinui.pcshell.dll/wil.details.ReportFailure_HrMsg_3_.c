/*
 * XREFs of ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?_FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z
 *     ?FailFast_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     _alloca_probe
 */

void __fastcall __noreturn wil::details::ReportFailure_HrMsg<3>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  va_list v14; // r9
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-1058h]
  unsigned int v17[4]; // [rsp+50h] [rbp-1028h] BYREF
  _WORD v18[2060]; // [rsp+60h] [rbp-1018h] BYREF

  v17[0] = (unsigned int)a7;
  v17[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  v17[2] = 0;
  wil::details::PrintLoggingMessage((wil::details *)v18, v12, v13, v14);
  wil::details::ReportFailure_Base<3,0>(a1, a2, a3, v15, v16, a6, v17, v18);
}
