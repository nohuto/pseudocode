/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180522550
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180045CB0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052433C (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  int FullyQualifiedFilePath; // esi
  CLockScreenApplicationManagerBase *v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 v11; // dx
  struct IPropertyStore *v13; // [rsp+40h] [rbp-81h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-79h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-71h] BYREF
  __int128 v16; // [rsp+60h] [rbp-61h] BYREF
  int v17; // [rsp+70h] [rbp-51h]
  __int128 v18; // [rsp+80h] [rbp-41h] BYREF
  int v19; // [rsp+90h] [rbp-31h]
  struct _tagpropertykey v20; // [rsp+94h] [rbp-2Dh]
  __int128 v21; // [rsp+A8h] [rbp-19h]
  int v22; // [rsp+B8h] [rbp-9h]
  __int128 v23; // [rsp+BCh] [rbp-5h]
  int v24; // [rsp+CCh] [rbp+Bh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)SecuritySet);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v19 = 15;
    v18 = PKEY_AppUserModel_PackageInstallPath;
    v20 = PKEY_AppUserModel_PackageFullName;
    v22 = 15;
    v24 = 14;
    v21 = PKEY_Tile_BadgeLogoPath;
    v13 = 0LL;
    v23 = PKEY_Tile_Flags;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
    FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)SecuritySet + 80LL))(
                               *(_QWORD *)SecuritySet,
                               &v18,
                               4LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_24;
      v11 = 23;
    }
    else
    {
      v17 = 14;
      v16 = PKEY_Tile_Flags;
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 (__int64 **)&v13,
                                 &v16,
                                 (LONG *)&pv);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          v17 = 15;
          v16 = PKEY_Tile_BadgeLogoPath;
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     (__int64 **)&v13,
                                     &v16,
                                     (unsigned __int16 **)&pv);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x14u,
                (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                FullyQualifiedFilePath);
            }
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v9,
                                       a2,
                                       (const unsigned __int16 *)pv,
                                       v13,
                                       a3,
                                       a4,
                                       a5);
            if ( FullyQualifiedFilePath < 0
              && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            {
              WPP_SF_Sd(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x13u,
                (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                a2);
            }
            CoTaskMemFree(pv);
          }
        }
        else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        {
          WPP_SF_S(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x15u,
            (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
            a2);
        }
        goto LABEL_24;
      }
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
        return (unsigned int)FullyQualifiedFilePath;
      }
      v11 = 22;
    }
    WPP_SF_Sd(*(_QWORD *)(v10 + 16), v11, (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, a2);
    goto LABEL_24;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x18u,
      (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
