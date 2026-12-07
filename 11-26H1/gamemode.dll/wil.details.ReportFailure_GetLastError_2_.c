/*
 * XREFs of ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 * Callers:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastError<2>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int LastError; // ebx
  unsigned __int64 v9; // rcx
  wil::details *v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+40h] [rbp-28h]
  int v13[4]; // [rsp+50h] [rbp-18h] BYREF

  LastError = GetLastError();
  if ( !LastError )
  {
    LODWORD(v11) = -2147024228;
    wil::details::ReportFailure_Hr<2>(
      a1,
      a2,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
      0LL,
      0LL,
      a6,
      v11);
    LastError = 668;
  }
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v9 = (unsigned int)LastError;
  }
  v13[0] = v9;
  v13[1] = wil::details::HrToNtStatus((wil::details *)v9);
  v13[2] = 0;
  wil::details::ReportFailure_Base<2,0>(
    a1,
    a2,
    (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
    0LL,
    0LL,
    a6,
    v13,
    0LL,
    v12,
    0);
  SetLastError(LastError);
  return (unsigned int)LastError;
}
