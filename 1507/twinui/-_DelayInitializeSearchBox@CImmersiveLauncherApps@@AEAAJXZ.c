/*
 * XREFs of ?_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292680
 * Callers:
 *     ?_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292520 (-_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ?_DelayInitializeTipAutoCompleteClient@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292ABC (-_DelayInitializeTipAutoCompleteClient@CImmersiveLauncherApps@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_DelayInitializeSearchBox(DirectUI::Element **this)
{
  DirectUI::DUIXmlParser *ParserForThread; // rdi
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  DirectUI::Element *v8; // rcx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  char v13; // [rsp+50h] [rbp-10h]
  int Element; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp+30h] BYREF

  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_drmLauncherApps);
  Element = ParserForThread == 0LL ? 0x8007000E : 0;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Element,
         L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
         (const unsigned __int16 *)0x868,
         v3)
    && (Element = DirectUI::DUIXmlParser::CreateElement(
                    ParserForThread,
                    L"SearchBoxControl",
                    0LL,
                    0LL,
                    0LL,
                    (struct DirectUI::Element **)&v15),
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Element,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x86C,
          v4)) )
  {
    Element = DirectUI::Element::Insert(this[56], (struct DirectUI::Element *)v15, 0);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Element,
           L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
           (const unsigned __int16 *)0x86F,
           v5) )
    {
      Element = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener(
                  (__int64)(this + 43),
                  (DirectUI::Element *)v15,
                  (__int64)(this + 6));
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&Element,
             L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
             (const unsigned __int16 *)0x872,
             v6) )
      {
        Element = CImmersiveLauncherApps::_DelayInitializeTipAutoCompleteClient((CImmersiveLauncherApps *)this);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Element,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x875,
          v7);
        v8 = this[44];
        v12 = WallpaperAccentChangedEventType;
        v13 = *((_BYTE *)this + 1736);
        DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 0, 0);
      }
    }
    v9 = Element;
    if ( Element < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v15, 0);
  }
  else
  {
    return (unsigned int)Element;
  }
  return v9;
}
