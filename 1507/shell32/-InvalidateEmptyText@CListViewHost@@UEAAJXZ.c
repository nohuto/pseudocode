/*
 * XREFs of ?InvalidateEmptyText@CListViewHost@@UEAAJXZ @ 0x18012D280
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::InvalidateEmptyText(HWND *this)
{
  SendMessageW(this[24], 0x1054u, 0LL, 0LL);
  return 0LL;
}
