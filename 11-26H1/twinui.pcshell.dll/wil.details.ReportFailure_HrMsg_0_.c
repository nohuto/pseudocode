/*
 * XREFs of ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 * Callees:
 *     ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_HrMsg<0>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-48h]
  unsigned int v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (unsigned int)a7;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  v13[2] = 0;
  wil::details::ReportFailure_Msg<0>(v11, v9, v10, v11, v12, a6, v13, a8, a9);
}
