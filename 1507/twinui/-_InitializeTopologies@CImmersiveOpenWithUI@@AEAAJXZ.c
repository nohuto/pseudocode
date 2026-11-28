/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274CE4 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x180271038 (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18027106C (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802765D4 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180276664 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180277A24 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this)
{
  LPVOID *ppv; // rbx
  bool v3; // r14
  HRESULT Instance; // ebx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  int v29; // eax
  HINSTANCE v30; // r9
  unsigned __int16 *v32; // [rsp+30h] [rbp-20h] BYREF
  __int64 v33; // [rsp+38h] [rbp-18h]
  __int64 v34; // [rsp+40h] [rbp-10h]
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  ppv = (LPVOID *)((char *)this + 200);
  v3 = 1;
  if ( *((_QWORD *)this + 25) )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Instance = CoCreateInstance(&CLSID_TileElementFactory, 0LL, 1u, &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32, ppv);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v5 = StrToID(L"ImmersiveOpenWithFlyout");
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v5);
  v6 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v6);
  *((_QWORD *)this + 17) = element_cast<AppItemList>((__int64)Descendent);
  v8 = StrToID(L"DefaultAppText");
  v9 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v8);
  *((_QWORD *)this + 11) = element_cast<DirectUI::RichText>((__int64)v9);
  v10 = StrToID(L"DefaultAppSeparator");
  *((_QWORD *)this + 14) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v10);
  v11 = StrToID(L"MSFTFeaturedAppList");
  v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v11);
  *((_QWORD *)this + 18) = element_cast<AppItemList>((__int64)v12);
  v13 = StrToID(L"MSFTFeaturedAppText");
  v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v13);
  *((_QWORD *)this + 12) = element_cast<DirectUI::RichText>((__int64)v14);
  v15 = StrToID(L"MSFTFeaturedAppSeparator");
  *((_QWORD *)this + 15) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v15);
  v16 = StrToID(L"OtherAppsText");
  v17 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v16);
  *((_QWORD *)this + 13) = element_cast<DirectUI::RichText>((__int64)v17);
  v18 = StrToID(L"OtherAppsSeparator");
  *((_QWORD *)this + 16) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v18);
  v19 = StrToID(L"ConfirmButton");
  *((_QWORD *)this + 24) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v19);
  v20 = StrToID(L"RecommendedAppsList");
  v21 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v20);
  *((_QWORD *)this + 19) = element_cast<AppItemList>((__int64)v21);
  v22 = StrToID(L"OtherAppsList");
  v23 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v22);
  *((_QWORD *)this + 20) = element_cast<AppItemList>((__int64)v23);
  v24 = StrToID(L"OptionsButton");
  *((_QWORD *)this + 22) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v24);
  v25 = StrToID(L"OpenwithListScrollViewer");
  v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v25);
  *((_QWORD *)this + 47) = element_cast<DirectUI::TouchScrollViewer>((__int64)v26);
  v27 = StrToID(L"checkbox");
  v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v27);
  *((_QWORD *)this + 23) = element_cast<DirectUI::TouchCheckBox>((__int64)v28);
  if ( *((_QWORD *)this + 17) && *((_QWORD *)this + 18) && *((_QWORD *)this + 19) && *((_QWORD *)this + 20) )
  {
    *((_DWORD *)this + 78) = CImmersiveOpenWithUI::_FillListByEnumHandlers((__int64)this);
    if ( (*((_BYTE *)this + 408) & 1) != 0 && !*((_BYTE *)this + 423) )
    {
      v29 = *((_DWORD *)this + 107);
      if ( (v29 & 0x40) == 0 || (v29 & 0x80u) != 0 )
      {
        *((_DWORD *)this + 107) |= 2u;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, &v32) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 23), v32, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
    }
    if ( (*((_BYTE *)this + 408) & 8) != 0 )
      *((_DWORD *)this + 107) |= 0x10u;
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, (unsigned __int16 **)&pv);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 9),
        L"HeadText",
        (const unsigned __int16 *)pv,
        v30);
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 8) + 256LL))(
                   *((_QWORD *)this + 8),
                   pv,
                   0LL);
    }
    if ( *((_DWORD *)this + 74) )
      *((_DWORD *)this + 107) |= 0x100u;
    if ( *((_DWORD *)this + 75) )
      *((_DWORD *)this + 107) |= 0x200u;
    if ( *((_DWORD *)this + 76) + *((_DWORD *)this + 75) + *((_DWORD *)this + 74) )
    {
      *((_DWORD *)this + 107) |= 4u;
    }
    else if ( *((_DWORD *)this + 77) && (*((_BYTE *)this + 428) & 0x40) == 0 && (*((_BYTE *)this + 408) & 8) == 0 )
    {
      *((_DWORD *)this + 107) |= 8u;
    }
    if ( *((_DWORD *)this + 74) || !(*((_DWORD *)this + 76) + *((_DWORD *)this + 75)) )
      v3 = 0;
    CImmersiveOpenWithUI::_SetLayout(this, v3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
