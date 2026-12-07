/*
 * XREFs of ??1_Reallocation_guard@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_reallocate@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAPEAUEffectInput@@QEAU2@$$QEA$$T@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 */

void __fastcall std::vector<EffectInput>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    detail::destruct_range<EffectInput>(*(CDrawListBitmap **)(a1 + 24), *(CDrawListBitmap **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 112LL * *(_QWORD *)(a1 + 16));
  }
}
