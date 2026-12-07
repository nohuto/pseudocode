/*
 * XREFs of MxCreatePfnsForDescriptor
 * Callers:
 *     MxCreatePfnsForConsumedRegions
 *     MxEmptyDepletedList
 *     MxMapFreePageNode
 * Callees:
 *     MxMapPfnRange
 */

__int64 __fastcall MxCreatePfnsForDescriptor(__int64 a1)
{
  int v1; // eax
  int v2; // r8d

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
  {
    v1 = *(_DWORD *)(a1 + 24);
    if ( v1 != 2 && v1 != 24 )
    {
      v2 = 1;
    }
  }
  return MxMapPfnRange(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), v2, 1u);
}
