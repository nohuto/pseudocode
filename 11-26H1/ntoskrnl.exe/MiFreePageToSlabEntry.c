/*
 * XREFs of MiFreePageToSlabEntry
 * Callers:
 *     MiFreePageToSlabAllocator
 * Callees:
 *     MiSlabEntryBecameEmpty
 *     MiUpdateSlabTypeAvailablePages
 */

void __fastcall MiFreePageToSlabEntry(int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned int v6; // ebx

  v5 = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a3 + 136) >> 3) & 3];
  v6 = a1 / 48 - *(_DWORD *)(a2 + 40);
  _InterlockedAdd((volatile signed __int32 *)(a2 + 84), 1u);
  _InterlockedAdd((volatile signed __int32 *)(a3 + 96), 1u);
  MiUpdateSlabTypeAvailablePages(*(_QWORD *)(a3 + 24), *(_DWORD *)(a3 + 128), 1LL);
  _InterlockedAnd(
    (volatile signed __int32 *)(*(_QWORD *)(a2 + 72) + 4 * ((unsigned __int64)v6 >> 5)),
    ~(1 << (v6 & 0x1F)));
  if ( *(_DWORD *)(a2 + 84) + *(_DWORD *)(a2 + 88) >= v5 )
  {
    MiSlabEntryBecameEmpty(a3, a2);
  }
}
