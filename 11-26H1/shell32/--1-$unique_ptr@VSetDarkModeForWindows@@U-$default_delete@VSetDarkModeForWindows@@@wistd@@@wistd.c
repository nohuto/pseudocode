/*
 * XREFs of ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ @ 0x18023443C
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$13 @ 0x1805CE3A1 (_CDefView--_DoContextMenuPopup_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
        __int64 a1)
{
  return wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(a1);
}
