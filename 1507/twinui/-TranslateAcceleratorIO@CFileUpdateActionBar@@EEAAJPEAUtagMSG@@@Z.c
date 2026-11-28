/*
 * XREFs of ?TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z @ 0x180433FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ?_GetBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@XZ @ 0x1804357C0 (-_GetBarFocusElement@CFileUpdateActionBar@@AEAA-AW4FILEUPDATEBAR_ELEMENT@@XZ.c)
 *     ?_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z @ 0x180435A18 (-_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA-AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z.c)
 *     ?_HandleTabForBarElement@CFileUpdateActionBar@@AEAAJW4FILEUPDATEBAR_ELEMENT@@@Z @ 0x180436140 (-_HandleTabForBarElement@CFileUpdateActionBar@@AEAAJW4FILEUPDATEBAR_ELEMENT@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CFileUpdateActionBar::TranslateAcceleratorIO(DirectUI::Element **this, struct tagMSG *a2)
{
  unsigned int v4; // esi
  unsigned int v5; // ebp
  DirectUI::Element **v6; // rbx
  unsigned int BarFocusElement; // eax
  unsigned int NextBarFocusElement; // eax
  __int64 (*v9)(); // rdx

  v4 = 1;
  v5 = IsVK_TABCycler(a2);
  if ( v5 )
  {
    v6 = this - 31;
    BarFocusElement = CFileUpdateActionBar::_GetBarFocusElement(v6);
    NextBarFocusElement = CFileUpdateActionBar::_GetNextBarFocusElement(v6, BarFocusElement, v5);
    if ( NextBarFocusElement != -1 )
      return (unsigned int)CFileUpdateActionBar::_HandleTabForBarElement(v6, NextBarFocusElement);
  }
  else if ( a2->message == 256 && a2->wParam == 13 )
  {
    if ( DirectUI::Element::GetKeyWithin(this[3]) )
    {
      v9 =  IVirtualDesktopNotification::`vcall'{32,{flat}};
    }
    else
    {
      if ( !DirectUI::Element::GetKeyWithin(this[7]) )
        return v4;
      v9 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
    }
    CObjectWithControllerCallback::_Callback<IActionBarCallback>(
      (__int64)(this - 28),
      (__int64 (__fastcall *)(__int64))v9);
  }
  return v4;
}
