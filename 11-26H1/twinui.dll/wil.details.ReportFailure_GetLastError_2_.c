/*
 * XREFs of ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 * Callers:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastError<2>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6)
{
  int v7; // esi
  signed int LastErrorFail; // eax
  DWORD v10; // ebx
  unsigned __int64 v11; // rcx
  _WORD *v12; // rdx
  const char *v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+40h] [rbp-28h]
  unsigned int v16[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v14, a6);
  v10 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v11 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  else
  {
    v11 = (unsigned int)LastErrorFail;
  }
  v16[0] = v11;
  v16[1] = wil::details::HrToNtStatus((wil::details *)v11);
  v16[2] = (unsigned int)v12;
  wil::details::ReportFailure_Base<2,0>((__int64)a1, v7, a3, 0LL, (__int64)v12, (__int64)a6, v16, v12, v15, (int)v12);
  SetLastError(v10);
  return v10;
}
