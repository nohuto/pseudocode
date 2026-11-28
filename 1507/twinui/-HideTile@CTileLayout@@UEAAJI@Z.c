/*
 * XREFs of ?HideTile@CTileLayout@@UEAAJI@Z @ 0x180596900
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z @ 0x18059CACC (-_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z.c)
 */

__int64 __fastcall CTileLayout::HideTile(CTileLayout *this, unsigned int a2)
{
  int ItemObjects; // ebp
  CTileLayoutGroup *v5; // rbx
  CTileLayoutGroup *v7; // [rsp+60h] [rbp+18h] BYREF
  struct CTileLayoutItem *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  ItemObjects = CTileLayout::_GetItemObjects(this, a2, &v8, &v7, 0LL);
  if ( ItemObjects >= 0 )
  {
    v5 = v7;
    if ( *((_DWORD *)v7 + 29) == a2 )
    {
      ++*((_DWORD *)v7 + 30);
    }
    else
    {
      *(_QWORD *)((char *)v7 + 108) = *(_QWORD *)((char *)v7 + 84);
      *((_DWORD *)v5 + 30) = 1;
      *((_BYTE *)v5 + 72) = 1;
      CTileLayoutGroup::_UpdateAdjacentTileTemporaryFencepost(v5, a2, 0);
    }
    *((_DWORD *)v5 + 29) = a2;
    if ( *((_BYTE *)v5 + 72) )
    {
      *((_BYTE *)this + 28) = 1;
      CTileLayout::UpdateLayout(this);
    }
  }
  return (unsigned int)ItemObjects;
}
