/*
 * XREFs of ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801B3654
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@Z @ 0x180240D08 (--$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@-$basic_string@GU-$char_t.c)
 *     ??$_Reallocate_grow_by@V_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@Z @ 0x1802F7308 (--$_Reallocate_grow_by@V_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@-$basic_string@GU-$cha.c)
 *     ??$_Reallocate_grow_by@V_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@@Z @ 0x1802FCF88 (--$_Reallocate_grow_by@V_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@$$V@-$basic_string@GU-$char_t.c)
 *     ??$_Reallocate_grow_by@V_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@Z @ 0x1802FD048 (--$_Reallocate_grow_by@V_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@-$basic_string@GU-$char_tra.c)
 *     ??$_Reallocate_grow_by@V_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K2PEBG2@Z @ 0x1804F04CC (--$_Reallocate_grow_by@V_lambda_5ddfebff7edc7b1198f07eeb9ef80bca_@@_K_KPEBG_K@-$basic_string@GU-.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx

  v2 = a2 | 7;
  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = v4 >> 1;
    if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
    {
      v3 = v5 + v4;
      if ( v2 >= v5 + v4 )
        return v2;
    }
  }
  return v3;
}
