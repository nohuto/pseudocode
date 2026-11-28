/*
 * XREFs of ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348
 * Callers:
 *     ?OnTaskComplete@CUNCBar@@UEAAJKJ@Z @ 0x180432B20 (-OnTaskComplete@CUNCBar@@UEAAJKJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802C549C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z @ 0x18043024C (--$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804349E8 (-_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSuggestionItem@CUNCBar@@IEAAJPEAVElement@DirectUI@@PEAUIShellItem@@PEAPEAV23@@Z @ 0x180435190 (-_CreateSuggestionItem@CUNCBar@@IEAAJPEAVElement@DirectUI@@PEAUIShellItem@@PEAPEAV23@@Z.c)
 *     ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC (-_Assign@-$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUNCBar::_CreateSuggestionList(
        CUNCBar *this,
        struct IObjectCollection *a2,
        struct DirectUI::Element **a3)
{
  CUNCBar *v6; // rcx
  int AutoCompleteElements; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rsi
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  struct DirectUI::Element *v13; // r13
  unsigned int v14; // edi
  __int64 v15; // r15
  DirectUI::TouchScrollViewer *v17; // [rsp+20h] [rbp-10h]
  unsigned int v18; // [rsp+78h] [rbp+48h] BYREF
  struct IShellItem *v19; // [rsp+80h] [rbp+50h] BYREF
  struct DirectUI::Element *v20; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18) >= 0 && v18 )
  {
    AutoCompleteElements = CUNCBar::_CreateAutoCompleteElements(v6, (struct DirectUI::Element **)&v19);
    if ( AutoCompleteElements >= 0 )
    {
      v8 = StrToID(L"SuggestionsTouchScrollViewer");
      v9 = (DirectUI::Element *)v19;
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v19, v8);
      v17 = (DirectUI::TouchScrollViewer *)element_cast<DirectUI::TouchScrollViewer>((__int64)Descendent);
      DirectUI::TouchScrollViewer::SetVirtualizeElements(v17, 1);
      v11 = StrToID(L"Suggestions");
      v12 = DirectUI::Element::FindDescendent(v9, v11);
      v13 = (struct DirectUI::Element *)element_cast<DirectUI::ItemList>((__int64)v12);
      v14 = 0;
      do
      {
        if ( v14 >= v18 )
          break;
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        AutoCompleteElements = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IShellItem **, DirectUI::TouchScrollViewer *))a2->lpVtbl->GetAt)(
                                 a2,
                                 v14,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v19,
                                 v17);
        if ( AutoCompleteElements >= 0 )
        {
          AutoCompleteElements = CUNCBar::_CreateSuggestionItem(this, v13, v19, &v20);
          if ( AutoCompleteElements >= 0 )
          {
            AutoCompleteElements = DirectUI::Element::Add(v13, v20);
            if ( AutoCompleteElements < 0 )
              DirectUI::Element::Destroy(v20, 0);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        ++v14;
      }
      while ( AutoCompleteElements >= 0 );
      if ( AutoCompleteElements < 0 )
        goto LABEL_17;
      v15 = element_cast<UIUNCAutoCompleteList>((__int64)v9);
      AutoCompleteElements = -2147467259;
      if ( !*((_DWORD *)this + 82) )
      {
        CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 304);
        *((_QWORD *)this + 40) = this;
        AutoCompleteElements = CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign((char *)this + 304, v15);
        if ( AutoCompleteElements < 0 )
          *((_QWORD *)this + 40) = 0LL;
      }
      if ( AutoCompleteElements < 0 )
      {
LABEL_17:
        DirectUI::Element::Destroy(v9, 0);
      }
      else
      {
        DirectUI::TouchScrollViewer::NewChildElementsAdded(v17);
        *a3 = v9;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AutoCompleteElements;
}
