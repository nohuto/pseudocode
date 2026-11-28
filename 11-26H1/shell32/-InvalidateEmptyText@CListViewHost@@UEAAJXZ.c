/*
 * XREFs of ?InvalidateEmptyText@CListViewHost@@UEAAJXZ @ 0x18048C4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::InvalidateEmptyText(HWND *this)
{
  SendMessageW(this[100], 0x1054u, 0LL, 0LL);
  return 0LL;
}
