/*
 * XREFs of ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z
 * Callers:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callees:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7);
  v12[1] = (unsigned int)a7;
  v12[2] = 1;
  wil::details::ReportFailure_Base<0,0>(a1, a2, a3, v10, v11, a6, v12, 0LL);
}
