/*
 * XREFs of ?SetTouchScrollViewerContact@CTileHost@@UEAAJIPEAUHWND__@@@Z @ 0x1802A3E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::SetTouchScrollViewerContact(CTileHost *this, unsigned int a2, HWND a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND))(**((_QWORD **)this + 16) + 432LL))(
           *((_QWORD *)this + 16),
           a2,
           a3);
}
