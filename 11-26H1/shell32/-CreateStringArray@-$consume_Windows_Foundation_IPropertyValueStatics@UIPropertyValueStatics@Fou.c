/*
 * XREFs of ?CreateStringArray@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUhstring@winrt@@@3@@Z @ 0x18049441C
 * Callers:
 *     ??R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18022372C (--R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateStringArray(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // eax
  _QWORD *result; // rax
  int v10; // [rsp+34h] [rbp-34h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  _QWORD *v13; // [rsp+50h] [rbp-18h] BYREF

  v13 = a2;
  v3 = *a1;
  v5 = *(unsigned int *)(a3 + 8);
  v13 = 0LL;
  v11 = 0;
  v6 = *v3;
  v12 = 0LL;
  if ( (_DWORD)v5 )
    v7 = *(_QWORD *)a3;
  else
    v7 = 8LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD **))(v6 + 296))(v3, v5, v7, &v13);
  winrt::check_hresult(&v10, v8, (__int64)&v11);
  result = a2;
  *a2 = v13;
  return result;
}
