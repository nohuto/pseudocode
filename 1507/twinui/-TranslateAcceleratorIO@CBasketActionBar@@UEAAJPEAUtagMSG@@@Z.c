/*
 * XREFs of ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ??$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJXZ@Z @ 0x18042FF24 (--$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarC.c)
 *     ?_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ @ 0x180435724 (-_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ.c)
 *     ?_GetBasketBarFocusElement@CBasketActionBar@@AEAA?AW4BASKETBAR_ELEMENT@@XZ @ 0x180435818 (-_GetBasketBarFocusElement@CBasketActionBar@@AEAA-AW4BASKETBAR_ELEMENT@@XZ.c)
 *     ?_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA?AW4BASKETBAR_ELEMENT@@W42@H@Z @ 0x180435A98 (-_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA-AW4BASKETBAR_ELEMENT@@W42@H@Z.c)
 *     ?_GetNextUNCBarFocusElement@CUNCBar@@IEAA?AW4UNCBAR_ELEMENT@@W42@H@Z @ 0x180435C9C (-_GetNextUNCBarFocusElement@CUNCBar@@IEAA-AW4UNCBAR_ELEMENT@@W42@H@Z.c)
 *     ?_GetUNCBarFocusElement@CUNCBar@@IEAA?AW4UNCBAR_ELEMENT@@XZ @ 0x180435FEC (-_GetUNCBarFocusElement@CUNCBar@@IEAA-AW4UNCBAR_ELEMENT@@XZ.c)
 *     ?_HandleTabForBasketBarElement@CBasketActionBar@@AEAAJW4BASKETBAR_ELEMENT@@HPEAUtagMSG@@@Z @ 0x1804361A8 (-_HandleTabForBasketBarElement@CBasketActionBar@@AEAAJW4BASKETBAR_ELEMENT@@HPEAUtagMSG@@@Z.c)
 *     ?_HandleTabForUNCBarElement@CUNCBar@@IEAAJW4UNCBAR_ELEMENT@@@Z @ 0x180436314 (-_HandleTabForUNCBarElement@CUNCBar@@IEAAJW4UNCBAR_ELEMENT@@@Z.c)
 *     ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790 (-_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z.c)
 *     ?_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180436838 (-_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::TranslateAcceleratorIO(DirectUI::Element **this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  CActionBar *v5; // rcx
  unsigned int v6; // r14d
  DirectUI::Element **v7; // rbx
  unsigned int UNCBarFocusElement; // eax
  unsigned int NextUNCBarFocusElement; // eax
  DirectUI::Element **v11; // rbx
  unsigned int BasketBarFocusElement; // ebp
  __int64 v13; // r8
  unsigned int NextBasketBarFocusElement; // eax
  __int64 v15; // r8
  DirectUI::Element **v16; // rcx
  bool v18; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  v6 = IsVK_TABCycler(a2);
  if ( !v6 )
  {
    if ( a2->message != 256 || a2->wParam != 13 )
      return v4;
    if ( *((_BYTE *)this - 291) )
    {
      if ( !DirectUI::Element::GetEnabled(*(this - 14)) )
        return v4;
      CUNCBar::_FinalizeUNCIMECompositionAndNavigate((CUNCBar *)(this - 68));
    }
    else
    {
      if ( CActionBar::_IsFocusOnEnterHandlingButton(v5, this[6])
        || !DirectUI::Element::GetEnabled(this[14])
        || (int)CBasketActionBar::_IsBasketEmpty((CBasketActionBar *)(this - 70), &v18) < 0 )
      {
        return v4;
      }
      v16 = this - 67;
      if ( v18 )
        CObjectWithControllerCallback::_Callback<IBasketActionBarCallback>(
          (__int64)v16,
          (__int64 (__fastcall *)(__int64)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}});
      else
        CObjectWithControllerCallback::_Callback<IActionBarCallback>(
          (__int64)v16,
          (__int64 (__fastcall *)(__int64)) IVirtualDesktopNotification::`vcall'{24,{flat}});
    }
    return 0;
  }
  if ( !*((_BYTE *)this - 291) )
  {
    if ( !this[14] || !this[20] || !(unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 7)) && !this[31] )
      return v4;
    v11 = this - 70;
    BasketBarFocusElement = CBasketActionBar::_GetBasketBarFocusElement(v11);
    if ( !BasketBarFocusElement && (unsigned int)CBasketActionBar::_HandleTabForBasketBarElement(v11, 0LL, v13, a2) != 1 )
      return v4;
    NextBasketBarFocusElement = CBasketActionBar::_GetNextBasketBarFocusElement(v11, BasketBarFocusElement, v6);
    if ( NextBasketBarFocusElement == -1 )
      return v4;
    if ( NextBasketBarFocusElement )
      return (unsigned int)CBasketActionBar::_HandleTabForBasketBarElement(v11, NextBasketBarFocusElement, v15, a2);
    return 0;
  }
  if ( *(this - 18) )
  {
    if ( *(this - 14) )
    {
      if ( *(this - 10) )
      {
        v7 = this - 68;
        UNCBarFocusElement = CUNCBar::_GetUNCBarFocusElement(v7);
        NextUNCBarFocusElement = CUNCBar::_GetNextUNCBarFocusElement(v7, UNCBarFocusElement, v6);
        if ( NextUNCBarFocusElement != -1 )
          return (unsigned int)CUNCBar::_HandleTabForUNCBarElement(v7, NextUNCBarFocusElement);
      }
    }
  }
  return v4;
}
