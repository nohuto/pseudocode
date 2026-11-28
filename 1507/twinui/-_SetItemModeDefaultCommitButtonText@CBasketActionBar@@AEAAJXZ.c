/*
 * XREFs of ?_SetItemModeDefaultCommitButtonText@CBasketActionBar@@AEAAJXZ @ 0x180436C6C
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 * Callees:
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBasketActionBar::_SetItemModeDefaultCommitButtonText(CBasketActionBar *this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v7 = (DirectUI::Element *)*((_QWORD *)this + 76);
  v8[0] = 0;
  DirectUI::Element::StartDefer(v7, v8);
  if ( *((_QWORD *)this + 84) )
  {
    v3 = 1030;
    if ( *((_DWORD *)this + 146) == 2 )
      v3 = 1041;
    hMem = 0LL;
    LocalFree(0LL);
    v2 = ConstructStringFromCurrentDll(&hMem, v3, v4, v5);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 84), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v8[0] )
  {
    DirectUI::Element::EndDefer(v7, v8[0]);
    v8[0] = 0;
  }
  return (unsigned int)v2;
}
