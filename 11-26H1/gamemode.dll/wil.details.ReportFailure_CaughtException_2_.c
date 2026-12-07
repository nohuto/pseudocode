/*
 * XREFs of ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 * Callers:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // xmm0_8
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+40h] [rbp-C0h]
  _BYTE v15[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+60h] [rbp-A0h]
  _BYTE v18[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v19[2048]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v19, 0, sizeof(v19));
  v15[0] = 0;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( v19[v8] );
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v18, &v19[v8], 2048 - v8, v15),
        v10 = *(_QWORD *)v9,
        LODWORD(v9) = *(_DWORD *)(v9 + 8),
        v16 = v10,
        v17 = v9,
        (int)v10 >= 0) )
  {
    LODWORD(v16) = -2147024322;
    HIDWORD(v16) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v17 = 0;
    wil::details::ReportFailure_Base<3,0>(
      a1,
      a2,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
      v12,
      v13,
      a6,
      (int *)&v16,
      v19);
  }
  wil::details::ReportFailure_Base<2,0>(
    a1,
    a2,
    (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
    0LL,
    0LL,
    a6,
    (int *)&v16,
    v19,
    v14,
    0);
  return (unsigned int)v16;
}
