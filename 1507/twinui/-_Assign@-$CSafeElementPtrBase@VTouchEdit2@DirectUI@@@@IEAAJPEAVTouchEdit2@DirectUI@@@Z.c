/*
 * XREFs of ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8 (-_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ.c)
 *     ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C (-Assign@-$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 *     ?InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ @ 0x18043D8A8 (-InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ.c)
 *     ?OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180442E20 (-OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z.c)
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 * Callees:
 *     <none>
 */

int __fastcall CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
