/*
 * XREFs of ?GetShortcutPathForAppId@@YAJPEBGPEAPEAG@Z @ 0x1804E8AEC
 * Callers:
 *     ?GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z @ 0x1804E89A0 (-GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x1804E892C (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEB_ea_1804E892C.c)
 */

__int64 __fastcall GetShortcutPathForAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  int As; // ebx
  void *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  ITEMIDLIST *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _tagpropertykey v14; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  As = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( As >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v13, 0LL);
    v5 = ppv;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
    As = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int64, _QWORD))(*(_QWORD *)v5 + 80LL))(
           v5,
           &PKEY_AppUserModel_BestShortcut,
           1LL,
           0LL);
    if ( As >= 0 )
    {
      pidl = 0LL;
      v14 = PKEY_AppUserModel_BestShortcut;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
             v13,
             (__int128 *)&v14,
             (LPITEMIDLIST *)&pidl);
      if ( As >= 0 )
      {
        if ( SHGetPathFromIDListW(pidl, pszPath) )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( pszPath[v8] );
          As = _AllocStringWorker<CTCoAllocPolicy>(
                 v7,
                 v6,
                 (const unsigned __int16 *)pszPath,
                 v8,
                 (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 a2);
        }
        else
        {
          As = -2147467259;
        }
      }
      v9 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v9);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)As;
}
