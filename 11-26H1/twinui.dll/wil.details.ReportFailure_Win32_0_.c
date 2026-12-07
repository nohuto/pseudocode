/*
 * XREFs of ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z
 * Callers:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 * Callees:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_Win32<0>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  unsigned __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-48h]
  unsigned int v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( a7 > 0 )
  {
    v7 = (unsigned __int16)a7 | 0x80070000;
  }
  v11[0] = v7;
  v11[1] = wil::details::HrToNtStatus((wil::details *)v7);
  v11[2] = 0;
  wil::details::ReportFailure_Base<0,0>(
    v9,
    v8,
    (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
    v9,
    v10,
    a6,
    v11);
}
