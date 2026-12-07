/*
 * XREFs of ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@?$factory_cache_entry@UJsonObject@Json@Data@Windows@winrt@@UIJsonObjectStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@Z
 *     ??$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@Z
 *     ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(_QWORD *a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // r9
  _QWORD *v5; // rdx
  __int64 v6; // rax
  signed int v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a3;
  v11 = 0LL;
  v5 = (_QWORD *)*a1;
  v9 = 0;
  v6 = *v3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v6 + 48))(v3, *v5, &v11);
  winrt::check_hresult((signed int *)&v12, v7, &v9);
  *a2 = v11;
  return a2;
}
