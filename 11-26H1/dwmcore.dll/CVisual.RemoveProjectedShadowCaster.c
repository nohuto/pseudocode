/*
 * XREFs of ?RemoveProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 * Callers:
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ?EnsurePreWalkVisual@CPreWalkVisual@@CA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@std@@@std@@@std@@PEAVCVisual@@@Z
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?RemoveIfUnused@CPreWalkVisual@@CAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@std@@@std@@@std@@@Z
 *     __std_find_trivial_8
 */

void __fastcall CVisual::RemoveProjectedShadowCaster(CVisual *this, struct CProjectedShadowCaster *a2)
{
  const __m128i **ProjectedShadowCasters; // rbx
  unsigned __int64 v4; // r11
  __m128i *trivial_8; // rax
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  _BYTE *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (**((_DWORD **)this + 28) & 0x100000) != 0 )
  {
    ProjectedShadowCasters = (const __m128i **)CVisual::GetProjectedShadowCasters((__int64)this);
    trivial_8 = (__m128i *)_std_find_trivial_8(*ProjectedShadowCasters, ProjectedShadowCasters[1], v4);
    v6 = (__int64)ProjectedShadowCasters[1];
    if ( trivial_8 != (__m128i *)v6 )
    {
      std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
        &trivial_8->m128i_u64[1],
        v6,
        trivial_8);
      ProjectedShadowCasters[1] = (const __m128i *)((char *)ProjectedShadowCasters[1] - 8);
      if ( ProjectedShadowCasters[1] == *ProjectedShadowCasters )
      {
        CPreWalkVisual::EnsurePreWalkVisual(&v8, (__int64)this);
        v7 = v8;
        v8[50] = 0;
        CPreWalkVisual::RemoveIfUnused(v7);
      }
    }
  }
}
