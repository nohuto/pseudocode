/*
 * XREFs of ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::details::ReportFailure_HrMsg<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  va_list v12; // r9
  __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-1068h]
  unsigned int v15[4]; // [rsp+50h] [rbp-1038h] BYREF
  _WORD v16[2048]; // [rsp+60h] [rbp-1028h] BYREF

  v15[0] = (unsigned int)a7;
  v15[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  v15[2] = 0;
  wil::details::PrintLoggingMessage((wil::details *)v16, v10, v11, v12);
  wil::details::ReportFailure_Base<1,0>(a1, a2, a3, v13, v14, a6, v15, v16);
}
