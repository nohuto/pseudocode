/*
 * XREFs of ?_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802927F0
 * Callers:
 *     ?_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292520 (-_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$GetInteger@K@CLauncherSettings@@QEBAKPEBGK@Z @ 0x18028C9C4 (--$GetInteger@K@CLauncherSettings@@QEBAKPEBGK@Z.c)
 *     ??$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z @ 0x18028CBE8 (--$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_DelayInitializeSortDropdown(DirectUI::Element **this)
{
  DirectUI::DUIXmlParser *ParserForThread; // rbx
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  DirectUI::Element *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 i; // rbx
  unsigned int v11; // edx
  const unsigned __int16 *v12; // r14
  int v13; // esi
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // r9
  DirectUI::Element *v23; // rcx
  unsigned int v24; // ebx
  unsigned __int16 *v26; // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v27; // [rsp+38h] [rbp-48h] BYREF
  DirectUI::Element *v28; // [rsp+40h] [rbp-40h]
  unsigned int v29; // [rsp+48h] [rbp-38h] BYREF
  const unsigned __int16 *v30; // [rsp+50h] [rbp-30h] BYREF
  __int64 v31; // [rsp+58h] [rbp-28h]
  __int64 v32; // [rsp+60h] [rbp-20h]
  char v33; // [rsp+70h] [rbp-10h]
  unsigned __int16 v35; // [rsp+C8h] [rbp+48h] BYREF
  signed int Element; // [rsp+D0h] [rbp+50h] BYREF
  unsigned __int64 v37; // [rsp+D8h] [rbp+58h] BYREF

  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_drmLauncherApps);
  Element = ParserForThread == 0LL ? 0x8007000E : 0;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Element,
         L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
         (const unsigned __int16 *)0x89C,
         v3)
    && (Element = DirectUI::DUIXmlParser::CreateElement(
                    ParserForThread,
                    L"SortDropdownControl",
                    0LL,
                    0LL,
                    0LL,
                    (struct DirectUI::Element **)&v37),
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Element,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x8A2,
          v4)) )
  {
    Element = DirectUI::Element::Insert(this[52], (struct DirectUI::Element *)v37, 0);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Element,
           L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
           (const unsigned __int16 *)0x8A5,
           v5) )
    {
      v6 = (DirectUI::Element *)element_cast<DirectUI::TouchSelect>(v37);
      Element = v6 == 0LL ? 0x80004005 : 0;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&Element,
             L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
             (const unsigned __int16 *)0x8A9,
             v7) )
      {
        v29 = 0;
        v28 = v6;
        DirectUI::Element::StartDefer(v6, &v29);
        for ( i = 0LL; i < 0x40; i += 16LL )
        {
          if ( Element < 0 )
            break;
          v11 = *(_DWORD *)((char *)&unk_18068C648 + i);
          v12 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          v30 = 0LL;
          v13 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 v11,
                 v8,
                 (const unsigned __int16 **)&v26,
                 &v35) )
          {
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v30,
                    (__int64)v26,
                    v35);
            v12 = v30;
            v13 = v15;
          }
          Element = v13;
          if ( CRVPrivate::_VerifyCriticalResult(
                 (CRVPrivate *)&Element,
                 L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                 (const unsigned __int16 *)0x8B1,
                 v14) )
          {
            Element = DirectUI::TouchSelect::AddString(v6, v12, &v27);
            if ( CRVPrivate::_VerifyCriticalResult(
                   (CRVPrivate *)&Element,
                   L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                   (const unsigned __int16 *)0x8B5,
                   v16) )
            {
              Element = DirectUI::Element::SetID(
                          v27,
                          *(const unsigned __int16 **)((char *)&CImmersiveLauncherApps::c_rgSortDropdownNameResourceTable
                                                     + i));
              CRVPrivate::_VerifyCriticalResult(
                (CRVPrivate *)&Element,
                L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                (const unsigned __int16 *)0x8B8,
                v17);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        }
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&Element,
               L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
               (const unsigned __int16 *)0x8BD,
               v9) )
        {
          v21 = CLauncherSettings::GetInteger<unsigned long>(v19, v18, v20);
          if ( v21 < 4 )
            DirectUI::TouchSelect::SetSelectionIndex(v6, v21);
          Element = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                      (__int64)(this + 47),
                      (__int64)v6,
                      (__int64)(this + 6));
          CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&Element,
            L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
            (const unsigned __int16 *)0x8C7,
            v22);
          v23 = this[48];
          v31 = WallpaperAccentChangedEventType;
          v33 = *((_BYTE *)this + 1736);
          DirectUI::Element::FireEvent(v23, (struct DirectUI::Event *)&v30, 0, 0);
        }
        if ( v29 )
          DirectUI::Element::EndDefer(v28, v29);
      }
    }
    v24 = Element;
    if ( Element < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v37, 0);
  }
  else
  {
    return (unsigned int)Element;
  }
  return v24;
}
