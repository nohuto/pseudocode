/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18054FB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1805515A8 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        enum LS_IMAGE_QUALIFIERS *a5,
        unsigned int *a6)
{
  HRESULT FullyQualifiedFilePath; // esi
  CLockScreenApplicationManagerBase *v9; // rcx
  _QWORD *v10; // rcx
  USHORT v11; // dx
  void **ppv; // [rsp+20h] [rbp-59h]
  void **ppva; // [rsp+20h] [rbp-59h]
  struct IPropertyStore *v15; // [rsp+40h] [rbp-39h] BYREF
  void *v16; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-29h]
  struct _tagpropertykey v18; // [rsp+58h] [rbp-21h] BYREF
  __int128 v19; // [rsp+6Ch] [rbp-Dh]
  int v20; // [rsp+7Ch] [rbp+3h]

  *a4 = 0LL;
  v17 = a3;
  *(_DWORD *)a5 = 0;
  *a6 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v16);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v18 = PKEY_AppUserModel_PackageInstallPath;
    v20 = 21;
    v19 = PKEY_AppUserModel_PackageFullName;
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v15, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v15);
    ppva = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *, __int64))(*(_QWORD *)v16 + 80LL))(
                               v16,
                               &v18,
                               2LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v11 = 26;
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v9,
                                 (const unsigned __int16 *)a2,
                                 v17,
                                 v15,
                                 a4,
                                 a5,
                                 a6);
      if ( FullyQualifiedFilePath >= 0 )
        goto LABEL_11;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v11 = 25;
    }
    LODWORD(ppva) = FullyQualifiedFilePath;
    WPP_SF_Sd(v10[2], v11, &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, (const wchar_t *)a2, ppva);
LABEL_11:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v15);
    return (unsigned int)FullyQualifiedFilePath;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
      (const wchar_t *)a2,
      ppv);
  }
  return (unsigned int)FullyQualifiedFilePath;
}
