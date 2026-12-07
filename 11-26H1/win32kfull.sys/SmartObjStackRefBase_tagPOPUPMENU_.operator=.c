/*
 * XREFs of ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 * Callers:
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     MNFlushDestroyedPopups
 *     MNGetPopupFromMenu
 *     MNSetTimerToCloseHierarchy
 *     MNUnlinkDelayedFreePopups
 *     xxxEnableMenuItem
 *     xxxEndMenu
 *     xxxGetMenuBarInfo
 *     xxxGetSystemMenu
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNDismissIfOffMenu
 *     xxxMNDragOver
 *     xxxMNEndMenuState
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetGapState
 *     xxxMNStartMenuState
 *     xxxSetSysMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 */

__int64 *__fastcall SmartObjStackRefBase<tagPOPUPMENU>::operator=(__int64 *a1, __int64 a2)
{
  if ( a2 != *(_QWORD *)*a1 )
  {
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(a1);
    if ( a2 )
    {
      *a1 = *(_QWORD *)(a2 + 88);
      ++*(_DWORD *)(*a1 + 8);
    }
    else
    {
      *a1 = gSmartObjNullRef;
    }
  }
  return a1;
}
