/*
 * XREFs of MNIsFlatMenu
 * Callers:
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 *     xxxRealDrawMenuItem
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MNIsFlatMenu(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68148) & 0x80020000) == -2147352576;
}
