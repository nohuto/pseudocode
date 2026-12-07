/*
 * XREFs of ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAUEffectInput@@PEAU1@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@PEAU1@00AEAV?$allocator@UEffectInput@@@0@@Z
 *     ??$_Uninitialized_move@PEAUEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@QEAU1@0PEAU1@AEAV?$allocator@UEffectInput@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXQEAUEffectInput@@_K1@Z
 *     ?reserve_region@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUEffectInput@@_K0@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 */

void __fastcall detail::destruct_range<EffectInput>(CDrawListBitmap *this, CDrawListBitmap *a2)
{
  CDrawListBitmap *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CDrawListBitmap::~CDrawListBitmap(v3);
      v3 = (CDrawListBitmap *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
