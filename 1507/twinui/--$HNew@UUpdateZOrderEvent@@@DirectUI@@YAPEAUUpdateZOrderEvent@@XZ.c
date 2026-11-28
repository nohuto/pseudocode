/*
 * XREFs of ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678
 * Callers:
 *     ?InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803469B0 (-InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI@@.c)
 *     ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0 (-InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@Direct.c)
 *     ?OnPainted@CFileSystemElement@@UEAAJJ@Z @ 0x1803661A0 (-OnPainted@CFileSystemElement@@UEAAJJ@Z.c)
 *     ?OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18043BBD0 (-OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804581E0 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1804898AC (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 *     ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180580DE0 (-OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnPropertyChanged@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180583A40 (-_OnPropertyChanged@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

_QWORD *DirectUI::HNew<UpdateZOrderEvent>()
{
  _QWORD *result; // rax

  result = DirectUI::AccHAllocAndZero((DirectUI *)0x20);
  if ( result )
    result[1] = 0LL;
  return result;
}
