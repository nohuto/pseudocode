/*
 * XREFs of ??R?$default_delete@VCCompositionEffectCache@@@std@@QEBAXPEAVCCompositionEffectCache@@@Z
 * Callers:
 *     ??$attach_to_smart_pointer@V?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@X@wil@@YAXAEAV?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@PEAVCCompositionEffectCache@@@Z
 *     ??1?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@QEAA@XZ
 *     ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??1CCompositionEffectCache@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CCompositionEffectCache>::operator()(__int64 a1, CCompositionEffectCache *a2)
{
  if ( a2 )
  {
    CCompositionEffectCache::~CCompositionEffectCache(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x50);
  }
}
