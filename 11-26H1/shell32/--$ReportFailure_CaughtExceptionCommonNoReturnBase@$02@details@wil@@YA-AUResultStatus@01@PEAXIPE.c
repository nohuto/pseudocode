/*
 * XREFs of ??$ReportFailure_CaughtExceptionCommonNoReturnBase@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x180504980
 * Callers:
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180504930 (--$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x180192D94 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x180235F74 (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_CaughtExceptionCommonNoReturnBase<3>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rcx
  unsigned __int64 *v10; // rax
  __int64 v11; // r9
  __m128i v12; // xmm0
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  int v16; // [rsp+58h] [rbp-50h]
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v18[56]; // [rsp+70h] [rbp-38h] BYREF

  v8 = -1LL;
  v18[0] = 0;
  do
    ++v8;
  while ( *(_WORD *)(a8 + 2 * v8) );
  if ( g_pfnResultFromCaughtExceptionInternal )
  {
    v10 = (unsigned __int64 *)g_pfnResultFromCaughtExceptionInternal(v17, a8 + 2 * v8, 2048 - v8, v18);
    v12 = (__m128i)*v10;
    v16 = *((_DWORD *)v10 + 2);
    v15 = v12.m128i_i64[0];
    if ( _mm_cvtsi128_si32(v12) < 0 )
      wil::details::ReportFailure_Base<3,0>(
        a2,
        0x178u,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        v11,
        v14,
        a7,
        (__int64)&v15,
        a8);
  }
  LODWORD(v15) = -2147024322;
  HIDWORD(v15) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  v16 = 0;
  wil::details::ReportFailure_Base<3,0>(
    a2,
    0x178u,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    v13,
    v14,
    a7,
    (__int64)&v15,
    a8);
}
