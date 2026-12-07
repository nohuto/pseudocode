/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 * Callers:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 *     ??$ReportFailure_CaughtExceptionMsg@$01@details@wil@@YAJPEAXIPEBD1101PEAD@Z
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned int *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _WORD *a8,
        int a9,
        int a10)
{
  _WORD *v10; // rdi
  __int64 v12; // rcx
  __int64 (__fastcall *v16)(__int64 *, _WORD *, __int64, char *); // rax
  char v17; // si
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned int v20; // ecx
  int v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+50h] [rbp-38h] BYREF
  char v24; // [rsp+90h] [rbp+8h] BYREF

  v10 = a8;
  v24 = 0;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( a8[v12] );
  v16 = (__int64 (__fastcall *)(__int64 *, _WORD *, __int64, char *))g_pfnResultFromCaughtExceptionInternal;
  v17 = 1;
  *(_QWORD *)a1 = 0LL;
  a1[2] = 1;
  if ( !v16
    || (v18 = v16(&v23, &v10[v12], 2048 - v12, &v24),
        v20 = *(_DWORD *)(v18 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v18,
        a1[2] = v20,
        (*a1 & 0x80000000) == 0) )
  {
    v17 = 0;
    LODWORD(v23) = -2147024322;
    HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *(_QWORD *)a1 = v23;
    a1[2] = 0;
  }
  if ( !a10 && !v17 )
  {
    wil::details::ReportFailure_Base<3,0>(a2, a3, a4, v19, v22, a7, a1, v10);
  }
  wil::details::ReportFailure_Base<2,0>(a2, a3, a4, 0LL, 0LL, a7, (__int64)a1, (__int64)v10);
  return a1;
}
