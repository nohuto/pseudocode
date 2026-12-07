/*
 * XREFs of MiLookupFixupExtentByPte
 * Callers:
 *     MiEliminateOverlappingExtents
 *     MiFaultGetFileExtents
 *     MiInitializeNewPfns
 *     MiResolveMappedFileFaultGetCopyExtents
 * Callees:
 *     bsearch
 */

void *__fastcall MiLookupFixupExtentByPte(__int64 a1, const void *a2)
{
  return bsearch(
           a2,
           (const void *)(*(_QWORD *)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48) + 8LL),
           **(unsigned int **)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48),
           8uLL,
           MiFixupExtentCompare);
}
