/*
 * XREFs of ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x18028FF70
 * Callers:
 *     TryCreateAutoPlayExtension @ 0x180222F94 (TryCreateAutoPlayExtension.c)
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z @ 0x18028FC90 (--$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@-$factory_cache_entry@UExtensionFactory@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_e8ed1b6e4fdce5727926caa29feb54c6_::operator()(_QWORD **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *result; // rax
  int v8; // [rsp+34h] [rbp-34h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h] BYREF

  v11 = 0LL;
  v5 = *a3;
  v9 = 0;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, **a1, *a1[1], &v11);
  winrt::check_hresult(&v8, v6, (__int64)&v9);
  result = a2;
  *a2 = v11;
  return result;
}
