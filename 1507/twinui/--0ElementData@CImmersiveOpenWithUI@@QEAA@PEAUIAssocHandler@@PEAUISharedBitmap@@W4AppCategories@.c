/*
 * XREFs of ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18027143C
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275B74 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::ElementData::ElementData(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  *(_QWORD *)(a1 + 8) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 8));
  result = a1;
  *(_DWORD *)(a1 + 16) = a4;
  return result;
}
