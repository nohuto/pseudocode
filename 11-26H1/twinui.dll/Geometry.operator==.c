/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 *     _lambda_0131842935089102bcc390d8cf0b277e_::operator()
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_7676f3e40f0e60ce760a3a13afe35548___
 * Callees:
 *     <none>
 */

bool __fastcall Geometry::operator==(tagRECT *a1, RECT *a2)
{
  return a1->left == a2->left && a1->top == a2->top && a1->right == a2->right && a1->bottom == a2->bottom;
}
