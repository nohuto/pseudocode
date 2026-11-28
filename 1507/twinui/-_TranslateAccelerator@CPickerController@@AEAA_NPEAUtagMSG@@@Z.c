/*
 * XREFs of ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C
 * Callers:
 *     ?TranslateAcceleratorIO@CPickerController@@UEAAJPEAUtagMSG@@@Z @ 0x180418960 (-TranslateAcceleratorIO@CPickerController@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041BFC4 (-_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_ShouldAllowTranslateAccellerator@CPickerController@@AEAA_NXZ @ 0x18041E99C (-_ShouldAllowTranslateAccellerator@CPickerController@@AEAA_NXZ.c)
 *     ?_TranslateAcceleratorForPane@CPickerController@@AEAAJW4PICKERPANE@@PEAUtagMSG@@W4TRANSLATE_ACCELERATOR_FOR_PANE_OPTION@1@@Z @ 0x18041F0B0 (-_TranslateAcceleratorForPane@CPickerController@@AEAAJW4PICKERPANE@@PEAUtagMSG@@W4TRANSLATE_ACCE.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

char __fastcall CPickerController::_TranslateAccelerator(CPickerController *this, struct tagMSG *a2)
{
  char v4; // bl
  DirectUI::Element *v5; // rcx
  __int64 KeyFocusedElement; // rax
  DirectUI::TouchButton *v7; // rax
  HWND v8; // rcx

  v4 = 0;
  if ( !CPickerController::_ShouldAllowTranslateAccellerator(this) )
    return v4;
  if ( (unsigned int)IsVK_TABCycler(a2) )
    return CPickerController::_HandleTab((HWND *)this, a2);
  if ( TranslateAcceleratorW(*((HWND *)this + 86), *((HACCEL *)this + 116), a2) )
    return 1;
  if ( a2->message != 256 )
    return v4;
  if ( a2->wParam != 13 )
  {
    if ( a2->wParam != 27 )
      return v4;
    if ( *((_BYTE *)this + 1131) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 16) + 40LL))((char *)this + 128);
    }
    else if ( !*((_BYTE *)this + 402) )
    {
      v8 = (HWND)*((_QWORD *)this + 86);
      *((_BYTE *)this + 389) = 1;
      PostMessageW(v8, 0x10u, 0LL, 0LL);
    }
    return 1;
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 70);
  if ( !v5 )
    return (unsigned int)CPickerController::_TranslateAcceleratorForPane(this, 2LL, a2, 0LL) == 0;
  if ( !DirectUI::Element::GetKeyWithin(v5) )
    return (unsigned int)CPickerController::_TranslateAcceleratorForPane(this, 2LL, a2, 0LL) == 0;
  KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
  v7 = (DirectUI::TouchButton *)element_cast<DirectUI::TouchButton>(KeyFocusedElement);
  if ( !v7 || !DirectUI::TouchButton::GetHandleEnter(v7) )
    return (unsigned int)CPickerController::_TranslateAcceleratorForPane(this, 2LL, a2, 0LL) == 0;
  return v4;
}
