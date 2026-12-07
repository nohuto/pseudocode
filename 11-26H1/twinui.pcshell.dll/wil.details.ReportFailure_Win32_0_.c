/*
 * XREFs of ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z
 * Callers:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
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
  unsigned int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( a7 > 0 )
  {
    v7 = (unsigned __int16)a7 | 0x80070000;
  }
  v12[0] = v7;
  v12[1] = wil::details::HrToNtStatus((wil::details *)v7);
  v12[2] = 0;
  wil::details::ReportFailure_Base<0,0>(v10, v8, v9, v10, v11, a6, v12, 0LL);
}
