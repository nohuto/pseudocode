/*
 * XREFs of ?HasFocusIO@CAppInstanceView@@UEAAJXZ @ 0x1803D0270
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstanceView::HasFocusIO(CAppInstanceView *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 32LL))(*((_QWORD *)this + 29));
}
