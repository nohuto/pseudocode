/*
 * XREFs of ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180420EDC
 * Callers:
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18041C3E0 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x18041C5C0 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18041CC80 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x18041CD10 (-GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x18041E910 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180422280 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18041CAA0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_ItemToLVITEMINDEX(CListViewHost *this, unsigned int a2, struct tagLVITEMINDEX *a3)
{
  __int64 result; // rax

  result = 0LL;
  a3->iItem = -1;
  a3->iGroup = -1;
  if ( a2 != -1 )
  {
    if ( (*((_DWORD *)this + 70) & 0x800) == 0
      || (result = CListViewHost::GetItemGroup((CListViewHost *)((char *)this + 16), a2, 0, &a3->iGroup),
          (int)result >= 0) )
    {
      a3->iItem = a2;
    }
  }
  return result;
}
