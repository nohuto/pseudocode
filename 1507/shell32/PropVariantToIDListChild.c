/*
 * XREFs of PropVariantToIDListChild @ 0x1805568D0
 * Callers:
 *     SHGetIDListChildFromBindCtx @ 0x1804F91F4 (SHGetIDListChildFromBindCtx.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     IDListContainerIsConsistent @ 0x1800B666C (IDListContainerIsConsistent.c)
 */

__int64 __fastcall PropVariantToIDListChild(__int64 a1, LPITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *v4; // rsi

  *a2 = 0LL;
  v3 = -2147024809;
  if ( *(_WORD *)a1 == 4113 )
  {
    v4 = *(const ITEMIDLIST **)(a1 + 16);
    if ( IDListContainerIsConsistent(v4, *(_DWORD *)(a1 + 8)) )
      return (unsigned int)SHILCloneFirst(v4, a2);
  }
  return v3;
}
