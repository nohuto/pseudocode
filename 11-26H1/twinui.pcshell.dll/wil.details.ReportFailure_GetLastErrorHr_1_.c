/*
 * XREFs of ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6)
{
  int v7; // ebp
  unsigned int v9; // ebx
  __int64 v10; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+20h] [rbp-48h]
  int v14[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (int)a2;
  v14[0] = wil::details::GetLastErrorFailHr(a1, a2, a3, a4, v12, a6);
  v9 = v14[0];
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v14[0]);
  v14[2] = 0;
  wil::details::ReportFailure_Base<1,0>((__int64)a1, v7, a3, v10, v13, (__int64)a6, v14, 0LL);
  return v9;
}
