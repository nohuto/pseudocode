/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801C9C08
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1801C9768 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  bool v3; // zf
  int v5; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v7; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  _WORD *v12; // rcx
  int v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  __int64 v16; // r8
  DirectUI::Element *v17; // r14
  unsigned int v18; // edx
  const unsigned __int16 *v19; // r15
  int v20; // eax
  struct DirectUI::Element *v21; // rdx
  const unsigned __int16 *v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  unsigned __int16 v26; // [rsp+90h] [rbp+40h] BYREF
  struct DirectUI::Element *v27; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v28; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *((_DWORD *)this + 2) == -2147024875;
  v27 = 0LL;
  if ( v3 )
    *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(
                              (__int64)g_resmgrActivationErrorPopupDUI,
                              *((_DWORD *)this + 3));
  v5 = *((_DWORD *)this + 2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrActivationErrorPopupDUI);
  v7 = ParserForThread;
  if ( !ParserForThread )
    return (unsigned int)v5;
  v5 = DirectUI::DUIXmlParser::SetXMLFromResource(
         ParserForThread,
         0x2969u,
         (HINSTANCE)&_ImageBase,
         (HINSTANCE)&_ImageBase);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = DirectUI::DUIXmlParser::CreateElement(v7, L"main", v27, 0LL, 0LL, &v27);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v8 = StrToID(L"Message");
  Descendent = DirectUI::Element::FindDescendent(v27, v8);
  if ( !Descendent )
  {
    v5 = -2147467259;
LABEL_33:
    DirectUI::Element::Destroy(v27, 0);
    return (unsigned int)v5;
  }
  v10 = *((_QWORD *)this + 3);
  v11 = *(unsigned int *)(v10 + 20);
  if ( *(_QWORD *)(v10 + 20) )
  {
    v12 = (_WORD *)*((_QWORD *)this + 4);
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    if ( v12 && *v12 && (_DWORD)v11 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (__int64)&v23,
              (HINSTANCE)&_ImageBase,
              v11,
              v12);
    }
    else
    {
      v5 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              *(_DWORD *)(v10 + 24),
              v11,
              (const unsigned __int16 **)&v28,
              &v26) )
        goto LABEL_18;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v23,
              (__int64)v28,
              v26);
    }
    v5 = v13;
LABEL_18:
    if ( v5 >= 0 )
      DirectUI::Element::SetContentString(Descendent, v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    if ( v5 < 0 )
      goto LABEL_33;
    goto LABEL_21;
  }
  DirectUI::Element::SetLayoutPos(Descendent, -3);
LABEL_21:
  v14 = StrToID(L"ActionLink");
  v15 = DirectUI::Element::FindDescendent(v27, v14);
  v17 = v15;
  if ( !v15 )
  {
    v5 = -2147467259;
    goto LABEL_33;
  }
  v5 = 0;
  v18 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
  if ( v18 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v19 = 0LL;
    v25 = 0LL;
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v18,
           v16,
           (const unsigned __int16 **)&v28,
           &v26) )
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v23,
              (__int64)v28,
              v26);
      v19 = v23;
      v5 = v20;
    }
    if ( v5 >= 0 )
      DirectUI::Element::SetContentString(v17, v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(v15, -3);
  }
  if ( v5 < 0 )
    goto LABEL_33;
  v5 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(a2, v27);
  if ( v5 < 0 )
    goto LABEL_33;
  v21 = v27;
  *((_QWORD *)this + 13) = v27;
  return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                         (__int64)this + 64,
                         (__int64)v21,
                         (__int64)this);
}
