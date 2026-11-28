/*
 * XREFs of ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z @ 0x14006C65C
 * Callers:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x14006CA08 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140026548 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x14004DBC0 (--$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 */

__int64 __fastcall wil::details::ReportFailure_NtStatus<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  unsigned int v9; // edi
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-68h]
  _DWORD v13[14]; // [rsp+50h] [rbp-38h] BYREF

  v9 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7);
  v13[0] = v9;
  v13[1] = (_DWORD)a7;
  v13[2] = 1;
  wil::details::ReportFailure_Base<1,0>(
    a1,
    a2,
    (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
    v10,
    v12,
    a6,
    (__int64)v13);
  return v9;
}
