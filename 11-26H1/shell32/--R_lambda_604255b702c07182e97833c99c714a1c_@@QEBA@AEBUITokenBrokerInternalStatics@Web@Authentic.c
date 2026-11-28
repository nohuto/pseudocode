/*
 * XREFs of ??R_lambda_604255b702c07182e97833c99c714a1c_@@QEBA@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@Z @ 0x1805AD6F0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_604255b702c07182e97833c99c714a1c_@@CA@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@Z @ 0x1805ACAF0 (-_lambda_invoker_cdecl_@_lambda_604255b702c07182e97833c99c714a1c_@@CA@AEBUITokenBrokerInternalSt.c)
 *     ?FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ @ 0x1805B3BD8 (-FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_604255b702c07182e97833c99c714a1c_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *result; // rax
  int v7; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  _QWORD *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = a2;
  v3 = *a3;
  v10 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 96LL))(v3, &v10);
  winrt::check_hresult(&v7, v5, (__int64)&v8);
  result = a2;
  *a2 = v10;
  return result;
}
