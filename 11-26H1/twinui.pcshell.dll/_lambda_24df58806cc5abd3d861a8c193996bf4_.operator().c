/*
 * XREFs of ??R_lambda_24df58806cc5abd3d861a8c193996bf4_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_24df58806cc5abd3d861a8c193996bf4_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_24df58806cc5abd3d861a8c193996bf4_@@@Z
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_24df58806cc5abd3d861a8c193996bf4_::operator()(__int64 a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rdx
  signed int v6; // eax
  _QWORD *result; // rax
  signed int v8; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  _QWORD *v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = a2;
  v4 = *a3;
  v11 = 0LL;
  v9 = 0;
  v5 = *v4;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD **))(v5 + 72))(v4, v5, &v11);
  winrt::check_hresult(&v8, v6, &v9);
  result = a2;
  *a2 = v11;
  return result;
}
