/*
 * XREFs of ?PointerCancel@TabletModeInputHandler@@UEAAXXZ @ 0x1804CDAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModeInputHandler::PointerCancel(TabletModeInputHandler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
}
