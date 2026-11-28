/*
 * XREFs of ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C
 * Callers:
 *     ?OnEvent@CSystemTileElement@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18010E730 (-OnEvent@CSystemTileElement@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CSystemTileElement@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180306B50 (-OnInput@CSystemTileElement@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCSwitchUserDataEngine@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchUserDataEngine@@@Z @ 0x18012E16C (--$MakeAndInitialize@VCSwitchUserDataEngine@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchUserDat.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CreateInstance@CUserTileFlyoutHost@@SAJPEAUIImmersiveLauncher@@PEAPEAV1@@Z @ 0x18030E178 (-CreateInstance@CUserTileFlyoutHost@@SAJPEAUIImmersiveLauncher@@PEAPEAV1@@Z.c)
 *     ?LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z @ 0x18030E408 (-LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CSystemTileElement::_LaunchFlyout(struct IImmersiveLauncher **this)
{
  __int64 v2; // rdx
  int ElementRootHWND; // esi
  int Value; // eax
  struct CSwitchUserDataEngine *v5; // rbx
  bool IsRTL; // al
  struct CSwitchUserDataEngine *v7; // rbx
  struct CSwitchUserDataEngine *v9; // [rsp+28h] [rbp-58h]
  HWND v10; // [rsp+30h] [rbp-50h] BYREF
  struct CSwitchUserDataEngine *v11; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v12[2]; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v13; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v14; // [rsp+60h] [rbp-20h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v10);
  if ( ElementRootHWND >= 0 )
  {
    ElementRootHWND = DUI_GetRootRelativeBounds(this, v2, &v14);
    if ( ElementRootHWND >= 0 )
    {
      v12[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
      ElementRootHWND = CUserTileFlyoutHost::CreateInstance(this[30], (struct CUserTileFlyoutHost **)v12);
      if ( ElementRootHWND >= 0 )
      {
        Value = SHGlobalCounterGetValue(GLOBALCOUNTER_INTERNETTOOLBAR_LAYOUT|GLOBALCOUNTER_OVERLAYMANAGER);
        if ( Value != *((_DWORD *)this + 66) )
        {
          *((_DWORD *)this + 66) = Value;
          Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(this + 47);
        }
        v11 = 0LL;
        Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v11);
        ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSwitchUserDataEngine,CSwitchUserDataEngine>(&v11);
        if ( ElementRootHWND >= 0 )
        {
          v5 = this[47];
          v13 = v14;
          IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
          v9 = v5;
          v7 = v11;
          ElementRootHWND = CUserTileFlyoutHost::LaunchFlyout(v12[0], IsRTL, v10, &v13, v11, v9);
          if ( ElementRootHWND >= 0 && this[47] != v7 )
          {
            v10 = (HWND)v7;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
            v10 = (HWND)this[47];
            this[47] = v7;
            Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)&v10);
          }
        }
        Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    }
  }
  return (unsigned int)ElementRootHWND;
}
