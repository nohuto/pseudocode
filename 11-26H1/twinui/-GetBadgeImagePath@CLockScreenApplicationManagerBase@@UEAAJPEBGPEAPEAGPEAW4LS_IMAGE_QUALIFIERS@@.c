/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180393030
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B7B24 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180251780 (WPP_SF_Sd.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180394F2C (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  int FullyQualifiedFilePath; // ebx
  __int64 (__fastcall *v9)(void *, __int128 *, __int64); // rbx
  CLockScreenApplicationManagerBase *v10; // rcx
  _QWORD *v11; // rcx
  USHORT v12; // dx
  void **ppv; // [rsp+20h] [rbp-91h]
  void **ppva; // [rsp+20h] [rbp-91h]
  LPVOID pv; // [rsp+40h] [rbp-71h] BYREF
  struct IPropertyStore *v17; // [rsp+48h] [rbp-69h] BYREF
  void *v18; // [rsp+50h] [rbp-61h] BYREF
  __int128 v19; // [rsp+60h] [rbp-51h] BYREF
  int v20; // [rsp+70h] [rbp-41h]
  __int128 v21; // [rsp+80h] [rbp-31h] BYREF
  int v22; // [rsp+90h] [rbp-21h]
  __int128 v23; // [rsp+94h] [rbp-1Dh]
  int v24; // [rsp+A4h] [rbp-Dh]
  __int128 v25; // [rsp+A8h] [rbp-9h]
  int v26; // [rsp+B8h] [rbp+7h]
  __int128 v27; // [rsp+BCh] [rbp+Bh]
  int v28; // [rsp+CCh] [rbp+1Bh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  v18 = 0LL;
  *a5 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v18);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v22 = 15;
    v21 = PKEY_AppUserModel_PackageInstallPath;
    v24 = 21;
    v23 = PKEY_AppUserModel_PackageFullName;
    v26 = 15;
    v28 = 14;
    v25 = PKEY_Tile_BadgeLogoPath;
    v17 = 0LL;
    v27 = PKEY_Tile_Flags;
    v9 = *(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v18 + 80LL);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v17);
    ppv = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = v9(v18, &v21, 4LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v12 = 23;
    }
    else
    {
      LODWORD(pv) = 0;
      v19 = PKEY_Tile_Flags;
      v20 = 14;
      FullyQualifiedFilePath = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 (__int64 **)&v17,
                                 &v19,
                                 (LONG *)&pv);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          pv = 0LL;
          v19 = PKEY_Tile_BadgeLogoPath;
          v20 = 15;
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     (__int64 *)&v17,
                                     &v19,
                                     (unsigned __int16 **)&pv);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                FullyQualifiedFilePath);
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v10,
                                       (const unsigned __int16 *)a2,
                                       (const unsigned __int16 *)pv,
                                       v17,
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
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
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
            (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            (const wchar_t *)a2);
        }
        goto LABEL_24;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v17);
        return (unsigned int)FullyQualifiedFilePath;
      }
      v12 = 22;
    }
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(v11[2], v12, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, (const wchar_t *)a2, ppv);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
