/*
 * XREFs of ??R_lambda_109c50e3d2f97c8bf633984cc030f960_@@QEBA@AEBUIDisplayMonitorInfoCollectionServerFactory@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@?$factory_cache_entry@UDisplayMonitorInfoCollectionServer@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionServerFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@Z
 *     ??0DisplayMonitorInfoSyncComponent@@QEAA@XZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_109c50e3d2f97c8bf633984cc030f960_::operator()(__m128i **a1, _QWORD *a2, __int64 *a3)
{
  __m128i *v3; // r9
  __int64 v4; // rcx
  __m128i v6; // xmm1
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  signed int v9; // eax
  unsigned int v11; // [rsp+38h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *a1;
  v4 = *a3;
  v12 = 0LL;
  v13 = 0LL;
  v6 = *v3;
  v11 = 0;
  v7 = 8LL;
  v8 = _mm_srli_si128(v6, 8).m128i_u64[0];
  if ( _mm_srli_si128(v6, 8).m128i_u32[0] )
  {
    v7 = v6.m128i_i64[0];
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(
         v4,
         v8,
         v7,
         &v13);
  winrt::check_hresult((signed int *)&v14, v9, &v11);
  *a2 = v13;
  return a2;
}
