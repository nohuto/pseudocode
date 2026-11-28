/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x18041DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x1801E5DB8 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     sub_180420CC0 @ 0x180420CC0 (sub_180420CC0.c)
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 216) && (unsigned int)sub_180420CC0(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  return 0LL;
}
