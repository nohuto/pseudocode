/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  signed __int32 LastError; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-48h]
  wil::details *v13; // [rsp+30h] [rbp-38h]
  int v14[4]; // [rsp+50h] [rbp-18h] BYREF

  LastError = GetLastError();
  v9 = LastError;
  if ( !LastError )
  {
    LODWORD(v13) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, (__int64)"wil", 0LL, 0LL, a6, v13);
    LOWORD(v9) = 668;
LABEL_4:
    v9 = (unsigned __int16)v9 | 0x80070000;
    goto LABEL_5;
  }
  if ( LastError > 0 )
  {
    goto LABEL_4;
  }
LABEL_5:
  v14[0] = v9;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v9);
  v14[2] = 0;
  wil::details::ReportFailure_Base<1,0>(a1, a2, (__int64)"wil", v10, v12, a6, v14);
  return v9;
}
