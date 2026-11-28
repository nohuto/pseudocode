/*
 * XREFs of std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___ @ 0x180514908
 * Callers:
 *     _TranscodeCache::Prune_::_1_::dtor$0 @ 0x1805D97C4 (_TranscodeCache--Prune_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___(
        __int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
