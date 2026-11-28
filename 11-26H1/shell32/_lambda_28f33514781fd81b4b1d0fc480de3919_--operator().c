/*
 * XREFs of _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051498C
 * Callers:
 *     std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051348C (std--_Insertion_sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1.c)
 *     std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180513818 (std--_Med3_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 *     std::_Partition_by_pivot_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180513B48 (std--_Partition_by_pivot_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81.c)
 *     std::_Pop_heap_hole_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x180514350 (std--_Pop_heap_hole_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_-.c)
 *     std::_Push_heap_by_index__TranscodeCache::Prune_::_2_::Entry____TranscodeCache::Prune_::_2_::Entry__lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051465C (std--_Push_heap_by_index__TranscodeCache--Prune_--_2_--Entry____TranscodeCache--Prune_--_2_--Ent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
        __int64 a1,
        const FILETIME *a2,
        const FILETIME *a3)
{
  return (unsigned int)CompareFileTime(a2 + 20, a3 + 20) >> 31;
}
