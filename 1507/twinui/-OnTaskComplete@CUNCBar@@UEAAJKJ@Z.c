/*
 * XREFs of ?OnTaskComplete@CUNCBar@@UEAAJKJ@Z @ 0x180432B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180434A94 (-_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAUIObjectCollection@@@Z @ 0x180434D4C (-_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAU.c)
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z @ 0x1804369B4 (-_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUNCBar::OnTaskComplete(struct CImmersiveLauncherSearchTaskBase **this, int a2, int a3)
{
  int AutoCompleteFlyout; // ebx
  CUNCBar *v5; // rcx
  struct IObjectCollection *v7; // [rsp+40h] [rbp+8h] BYREF
  struct DirectUI::Element *v8; // [rsp+58h] [rbp+20h] BYREF

  AutoCompleteFlyout = 0;
  if ( *((_BYTE *)this + 13) )
  {
    AutoCompleteFlyout = a3;
    if ( a2 == *((_DWORD *)this + 2) && this[2] )
    {
      if ( a3 < 0 )
        return (unsigned int)CUNCBar::_SetAutoCompleteVisible((CUNCBar *)(this - 30), 0);
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v7);
      AutoCompleteFlyout = CUNCBar::_CreateAutoCompleteObjectCollection(v5, this[2], &v7);
      if ( AutoCompleteFlyout >= 0 )
      {
        AutoCompleteFlyout = CUNCBar::_CreateSuggestionList((CUNCBar *)(this - 30), v7, &v8);
        if ( AutoCompleteFlyout >= 0 )
        {
          AutoCompleteFlyout = CUNCBar::_CreateAutoCompleteFlyout((CUNCBar *)(this - 30), v8);
          if ( AutoCompleteFlyout < 0 )
            DirectUI::Element::Destroy(v8, 0);
          else
            AutoCompleteFlyout = CUNCBar::_SetAutoCompleteVisible((CUNCBar *)(this - 30), 1);
        }
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v7);
    }
    if ( AutoCompleteFlyout < 0 )
      return (unsigned int)CUNCBar::_SetAutoCompleteVisible((CUNCBar *)(this - 30), 0);
  }
  return (unsigned int)AutoCompleteFlyout;
}
