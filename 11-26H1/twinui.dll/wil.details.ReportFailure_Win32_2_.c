/*
 * XREFs of ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z
 * Callers:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_Win32<2>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  _WORD *v8; // r9
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r10
  int v13; // [rsp+40h] [rbp-28h]
  unsigned int v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
  {
    v7 = (unsigned __int16)a7 | 0x80070000;
  }
  v14[0] = v7;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v7);
  v14[2] = (unsigned int)v8;
  wil::details::ReportFailure_Base<2,0>(v11, v9, v10, (__int64)v8, (__int64)v8, a6, v14, v8, v13, (int)v8);
  return v7;
}
