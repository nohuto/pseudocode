/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800BDCF8
 * Callers:
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1801D1390 (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801D8898 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801D8FA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_7676f3e40f0e60ce760a3a13afe35548___ @ 0x1802D3FE0 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagRECT_______lambda_7676.c)
 *     _lambda_0131842935089102bcc390d8cf0b277e_::operator() @ 0x1802D42C4 (_lambda_0131842935089102bcc390d8cf0b277e_--operator().c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18036A1F0 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1803B083C (-IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Geometry::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
