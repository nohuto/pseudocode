/*
 * XREFs of ?Scroll@CScrollViewerHost@@UEAAXI@Z @ 0x1803957D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewerHost::Scroll(CScrollViewerHost *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 32LL))(*((_QWORD *)this + 30), a2);
}
