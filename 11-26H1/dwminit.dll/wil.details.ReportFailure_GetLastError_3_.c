/*
 * XREFs of ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z
 * Callers:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6)
{
  int v7; // edi
  signed __int32 LastErrorFail; // eax
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+58h] [rbp-20h]
  unsigned int v17[6]; // [rsp+60h] [rbp-18h] BYREF

  v7 = (int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v13, a6);
  if ( LastErrorFail > 0 )
  {
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  v10 = wil::details::ResultStatus::FromResult(v17, LastErrorFail);
  v11 = *(_QWORD *)v10;
  v16 = *(_DWORD *)(v10 + 8);
  v15 = v11;
  wil::details::ReportFailure_Base<3,0>((__int64)a1, v7, a3, v12, v14, (__int64)a6, (int *)&v15);
}
