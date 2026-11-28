/*
 * XREFs of ?SetItemSize@CTileLayout@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z @ 0x180596DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 */

__int64 __fastcall CTileLayout::SetItemSize(CTileLayout *a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  struct CTileLayoutGroup *v6; // rcx
  struct CTileLayoutGroup *v7; // [rsp+30h] [rbp-18h] BYREF
  struct CTileLayoutItem *v8; // [rsp+68h] [rbp+20h] BYREF

  result = CTileLayout::_GetItemObjects(a1, a2, &v8, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = v7;
    *((_DWORD *)v8 + 6) = a3;
    *((_BYTE *)v6 + 72) = 1;
    *((_BYTE *)a1 + 28) = 1;
  }
  return result;
}
