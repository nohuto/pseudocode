/*
 * XREFs of ??R_lambda_25f685323ecfdadefb1917e024cec3b1_@@QEBA@AEBUILauncherStatics@System@Windows@winrt@@@Z @ 0x1801FE800
 * Callers:
 *     ??$call@AEAV_lambda_25f685323ecfdadefb1917e024cec3b1_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_25f685323ecfdadefb1917e024cec3b1_@@@Z @ 0x1801FE694 (--$call@AEAV_lambda_25f685323ecfdadefb1917e024cec3b1_@@@-$factory_cache_entry@ULauncher@System@W.c)
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z @ 0x1803BB594 (-LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_25f685323ecfdadefb1917e024cec3b1_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // eax
  _QWORD *result; // rax
  _BYTE v10[4]; // [rsp+24h] [rbp-34h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  _QWORD *v13; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a1;
  v13 = a2;
  v5 = *a3;
  v13 = 0LL;
  v6 = *v4;
  v11 = 0;
  v7 = *v5;
  v12 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD **))(v7 + 64))(v5, v6, &v13);
  winrt::check_hresult(v10, v8, &v11);
  result = a2;
  *a2 = v13;
  return result;
}
