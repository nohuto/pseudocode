/*
 * XREFs of ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38
 * Callers:
 *     ?_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DCF0 (-_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 *     ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0 (-_InitializeUserNames@CSystemTileElement@@AEAAXXZ.c)
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 *     ?OnHostShown@CImmersiveSystemTile@@UEAAXXZ @ 0x180306AD0 (-OnHostShown@CImmersiveSystemTile@@UEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z @ 0x18010DBA0 (-_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     ?_IsStringNotNullOrEmpty@@YA_NPEBG@Z @ 0x18010F4BC (-_IsStringNotNullOrEmpty@@YA_NPEBG@Z.c)
 *     ?HideContent@@YAXPEAVRichText@DirectUI@@@Z @ 0x18010F998 (-HideContent@@YAXPEAVRichText@DirectUI@@@Z.c)
 *     ?SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z @ 0x18010FBE0 (-SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z @ 0x180556380 (-FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z.c)
 */

void __fastcall CSystemTileElement::_RefreshUserNames(
        struct DirectUI::RichText **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4)
{
  DirectUI::Element *v8; // rcx
  bool v9; // r14
  bool IsStringNotNullOrEmpty; // al
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  const WCHAR *v13; // rbx
  const WCHAR *v14; // r9
  const WCHAR *v15; // r9
  CUserNameFormat *v16; // rcx
  struct DirectUI::RichText *v17; // rcx
  const unsigned __int16 *v18; // rdx
  __int64 v19; // [rsp+58h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+Fh] BYREF
  struct DirectUI::RichText **v21; // [rsp+68h] [rbp+17h]
  unsigned int v22; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int16 *v23; // [rsp+78h] [rbp+27h] BYREF
  __int64 v24; // [rsp+80h] [rbp+2Fh]
  __int64 v25; // [rsp+88h] [rbp+37h]

  if ( CSystemTileElement::_DetectUserNamesChanged((CSystemTileElement *)this, (const WCHAR *)a2, (const WCHAR *)a3, a4) )
  {
    v22 = 0;
    v21 = this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v22);
    v8 = this[34];
    v19 = 0LL;
    DirectUI::Element::SetLayoutPos(v8, -1);
    v9 = _IsStringNotNullOrEmpty(a2) && _IsStringNotNullOrEmpty(a3);
    if ( IsStartMenuEnabled() )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      if ( v9 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v12 = CUserNameFormat::FormatDisplayName(v16, a2, a3, &v23, 0LL);
      }
      else
      {
        if ( _IsStringNotNullOrEmpty(a2) )
        {
          v11 = a2;
        }
        else
        {
          IsStringNotNullOrEmpty = _IsStringNotNullOrEmpty(a3);
          v11 = a3;
          if ( !IsStringNotNullOrEmpty )
            v11 = (const unsigned __int16 *)a4;
        }
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v23,
                (__int64)v11,
                0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( v12 >= 0 )
      {
        HideContent(this[35]);
        HideContent(this[36]);
        SetContent(this[37], v23, (struct DirectUI::DuiPVLTrigger *)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    else
    {
      if ( v9 )
      {
        HideContent(this[37]);
        SetContent(this[35], a2, (struct DirectUI::DuiPVLTrigger *)&v19);
        v17 = this[36];
        v18 = a3;
      }
      else
      {
        HideContent(this[35]);
        HideContent(this[36]);
        v17 = this[37];
        v18 = (const unsigned __int16 *)a4;
      }
      SetContent(v17, v18, (struct DirectUI::DuiPVLTrigger *)&v19);
    }
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
            0,
            0LL,
            0,
            2u,
            0LL,
            &hKey,
            0LL) )
    {
      v13 = &pszStr1;
      v14 = &pszStr1;
      if ( v9 )
        v14 = (const WCHAR *)a2;
      SHRegSetStringW(hKey, 0LL, L"FirstName", v14);
      v15 = &pszStr1;
      if ( v9 )
        v15 = (const WCHAR *)a3;
      SHRegSetStringW(hKey, 0LL, L"LastName", v15);
      if ( !v9 )
        v13 = a4;
      SHRegSetStringW(hKey, 0LL, L"DisplayName", v13);
      RegCloseKey(hKey);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
    if ( v22 )
      DirectUI::Element::EndDefer((DirectUI::Element *)v21, v22);
  }
}
