/*
 * XREFs of ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 */

unsigned __int64 __fastcall std::wstring::_Allocate_for_capacity<0>(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  void *v6; // rax

  v2 = *a2 + 1;
  *a2 = v2;
  if ( v2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    goto LABEL_10;
  }
  v4 = 0LL;
  v5 = 2 * v2;
  if ( !v5 )
  {
    goto LABEL_9;
  }
  if ( v5 < 0x1000 )
  {
    v4 = (unsigned __int64)operator new(v5);
    goto LABEL_9;
  }
  if ( v5 + 39 < v5 )
  {
LABEL_10:
    __scrt_throw_std_bad_array_new_length();
  }
  v6 = operator new(v5 + 39);
  if ( !v6 )
  {
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  v4 = ((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v4 - 8) = v6;
LABEL_9:
  --*a2;
  return v4;
}
