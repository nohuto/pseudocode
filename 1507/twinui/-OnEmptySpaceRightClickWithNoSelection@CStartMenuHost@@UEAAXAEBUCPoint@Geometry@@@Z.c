/*
 * XREFs of ?OnEmptySpaceRightClickWithNoSelection@CStartMenuHost@@UEAAXAEBUCPoint@Geometry@@@Z @ 0x1802A1350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartMenuHost::OnEmptySpaceRightClickWithNoSelection(HWND *this, const struct Geometry::CPoint *a2)
{
  PostMessageW(this[8], 0x404u, 0LL, *(unsigned __int16 *)a2 | (unsigned __int64)(*((unsigned __int16 *)a2 + 2) << 16));
}
