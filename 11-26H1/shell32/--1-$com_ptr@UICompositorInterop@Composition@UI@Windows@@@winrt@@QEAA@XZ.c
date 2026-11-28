/*
 * XREFs of ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800F1A4C
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _LibraryQueryFolder::LoadSortColumns_::_1_::dtor$2 @ 0x1805CD944 (_LibraryQueryFolder--LoadSortColumns_--_1_--dtor$2.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$1 @ 0x1805CE7ED (_CompositionDevice--Initialize_--_1_--dtor$1.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$4 @ 0x1805CE7FF (_CompositionDevice--Initialize_--_1_--dtor$4.c)
 *     _CompositionDevice::Initialize_::_1_::dtor$3 @ 0x1805CE811 (_CompositionDevice--Initialize_--_1_--dtor$3.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$2 @ 0x1805CEFED (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$2.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$3 @ 0x1805CEFFF (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$3.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$9 @ 0x1805CF023 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$9.c)
 *     _CreateAndInitializeNewMenu_::_1_::dtor$0 @ 0x1805D0464 (_CreateAndInitializeNewMenu_--_1_--dtor$0.c)
 *     _CDVDropTarget::DragEnter_::_1_::dtor$0 @ 0x1805D4C88 (_CDVDropTarget--DragEnter_--_1_--dtor$0.c)
 *     _PassThroughDropTarget::DragOver_::_1_::dtor$0 @ 0x1805D4CD9 (_PassThroughDropTarget--DragOver_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$6 @ 0x1805D6FAD (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$6.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805D8878 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  return result;
}
