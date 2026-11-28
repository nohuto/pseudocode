/*
 * XREFs of ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x18016B340
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x18016B364 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemCount(__int64 a1, __int64 a2, _DWORD *a3)
{
  *a3 = CListViewHost::_GetItemCount(a1 - 72);
  return 0LL;
}
