/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18054F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001118C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1805515A8 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  int FullyQualifiedFilePath; // esi
  CLockScreenApplicationManagerBase *v9; // rcx
  _QWORD *v10; // rcx
  USHORT v11; // dx
  void **ppv; // [rsp+20h] [rbp-A1h]
  void **ppva; // [rsp+20h] [rbp-A1h]
  struct IPropertyStore *v15; // [rsp+40h] [rbp-81h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-79h] BYREF
  void *v17; // [rsp+50h] [rbp-71h] BYREF
  __int128 v18; // [rsp+60h] [rbp-61h] BYREF
  int v19; // [rsp+70h] [rbp-51h]
  struct _tagpropertykey v20; // [rsp+80h] [rbp-41h] BYREF
  __int128 v21; // [rsp+94h] [rbp-2Dh]
  int v22; // [rsp+A4h] [rbp-1Dh]
  __int128 v23; // [rsp+A8h] [rbp-19h]
  int v24; // [rsp+B8h] [rbp-9h]
  __int128 v25; // [rsp+BCh] [rbp-5h]
  int v26; // [rsp+CCh] [rbp+Bh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v17);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v20 = PKEY_AppUserModel_PackageInstallPath;
    v22 = 21;
    v21 = PKEY_AppUserModel_PackageFullName;
    v24 = 15;
    v26 = 14;
    v23 = PKEY_Tile_BadgeLogoPath;
    v25 = PKEY_Tile_Flags;
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v15, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v15);
    ppv = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *, __int64))(*(_QWORD *)v17 + 80LL))(
                               v17,
                               &v20,
                               4LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v11 = 23;
    }
    else
    {
      v19 = 14;
      v18 = PKEY_Tile_Flags;
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 (__int64)&v15,
                                 &v18,
                                 (LONG *)&pv);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          v19 = 15;
          v18 = PKEY_Tile_BadgeLogoPath;
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     &v15,
                                     &v18,
                                     (LARGE_INTEGER *)&pv);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                FullyQualifiedFilePath);
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v9,
                                       (const unsigned __int16 *)a2,
                                       (const unsigned __int16 *)pv,
                                       v15,
                                       a3,
                                       a4,
                                       a5);
            if ( FullyQualifiedFilePath < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              LODWORD(ppva) = FullyQualifiedFilePath;
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x13u,
                &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                (const wchar_t *)a2,
                ppva);
            }
            CoTaskMemFree_0(pv);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
            (const wchar_t *)a2);
        }
        goto LABEL_24;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v15);
        return (unsigned int)FullyQualifiedFilePath;
      }
      v11 = 22;
    }
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(v10[2], v11, &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, (const wchar_t *)a2, ppv);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
