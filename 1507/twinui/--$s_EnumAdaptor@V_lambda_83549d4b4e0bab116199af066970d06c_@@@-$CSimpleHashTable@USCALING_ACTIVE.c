/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_83549d4b4e0bab116199af066970d06c_@@@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_83549d4b4e0bab116199af066970d06c_@@AEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCE44
 * Callers:
 *     ??$Enumerate@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_99fbbdbcb2ac95cf36a933bc17f94b07_@@@Z @ 0x1802FCA8C (--$Enumerate@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV_lambda_99fbbdbcb2ac95cf36a933bc17f.c)
 * Callees:
 *     ?NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z @ 0x1802E7158 (-NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_83549d4b4e0bab116199af066970d06c_>(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm0

  v2 = _mm_srli_si128(*a2, 8);
  CGridGroup::NotifyScalingStatusChanged(a2->m128i_i64[0], _mm_cvtsi128_si32(v2), v2.m128i_i8[4], 0LL);
  return 1LL;
}
