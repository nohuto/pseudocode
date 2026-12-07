/*
 * XREFs of ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 * Callers:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     _alloca_probe
 *     _vsnwprintf
 */

void __fastcall wil::details::ReportFailure_Msg<2>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7,
        __int64 a8,
        va_list Args)
{
  int v12; // [rsp+40h] [rbp-2058h]
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-2048h] BYREF
  wchar_t Format[2048]; // [rsp+1050h] [rbp-1048h] BYREF

  if ( a8 )
  {
    if ( Args )
    {
      StringCchPrintfW(Format, 2048LL, L"%hs");
      if ( (unsigned int)vsnwprintf(Buffer, 0x7FFuLL, Format, Args) > 0x7FE )
      {
        Buffer[2047] = 0;
      }
    }
    else
    {
      StringCchPrintfW(Buffer, 2048LL, L"%hs");
    }
  }
  else
  {
    Buffer[0] = 0;
  }
  wil::details::ReportFailure_Base<2,0>(a1, a2, a3, 0LL, 0LL, a6, a7, Buffer, v12, 0);
}
