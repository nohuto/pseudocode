/*
 * XREFs of ?Scroll@CTileView@@UEAAJH@Z @ 0x1802D1B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::Scroll(CTileView *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this - 1) + 184LL))(
           (char *)this - 8,
           a2,
           0LL,
           0LL);
}
