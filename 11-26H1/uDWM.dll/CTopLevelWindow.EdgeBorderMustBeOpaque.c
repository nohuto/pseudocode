/*
 * XREFs of ?EdgeBorderMustBeOpaque@CTopLevelWindow@@AEAAHXZ
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTopLevelWindow::EdgeBorderMustBeOpaque(CTopLevelWindow *this)
{
  return *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516)
      || IsWindowArranged(*(HWND *)(*((_QWORD *)this + 87) + 40LL))
      || (*((_BYTE *)this + 568) & 0x20) != 0;
}
