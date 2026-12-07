/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _DesktopData::CopyFromLinkTargetAndUnlink_::_1_::dtor$0
 *     _DesktopData::FixupShiftedLinkProblems_::_1_::dtor$0
 *     _DesktopData::LinkTo_::_1_::dtor$3
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$0
 *     _DesktopData::ResolveIconsAgainstCurrentDesktop_::_1_::dtor$1
 *     _DesktopDictionary::WriteIconNameTable_::_1_::dtor$0
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$2
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$0
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$0
 * Callees:
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(
        char **a1)
{
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(a1);
}
