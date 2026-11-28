/*
 * XREFs of std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Reallocation_guard2::__Reallocation_guard2 @ 0x180514964
 * Callers:
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x1805131B0 (std--vector__TranscodeCache--Prune_--_2_--Entry_std--allocator__TranscodeCache--Pru_ea_1805131B0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Reallocation_guard2::__Reallocation_guard2(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16>(*(_QWORD **)(a1 + 8), (const struct std::nothrow_t *)(168LL * *(_QWORD *)(a1 + 16)));
}
