/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  DWORD LastError; // ebx
  __int64 v9; // r9
  int v11; // [rsp+20h] [rbp-48h]
  wil::details *v12; // [rsp+30h] [rbp-38h]
  int v13[4]; // [rsp+50h] [rbp-18h] BYREF

  LastError = GetLastError();
  if ( !LastError )
  {
    LODWORD(v12) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, (__int64)"wil", 0LL, 0LL, a6, v12);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  v13[0] = LastError;
  v13[1] = wil::details::HrToNtStatus((wil::details *)LastError);
  v13[2] = 0;
  wil::details::ReportFailure_Base<1,0>(a1, a2, (__int64)"wil", v9, v11, a6, v13, 0LL);
  return LastError;
}
