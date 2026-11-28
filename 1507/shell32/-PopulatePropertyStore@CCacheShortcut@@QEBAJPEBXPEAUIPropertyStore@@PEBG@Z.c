/*
 * XREFs of ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8
 * Callers:
 *     ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180144A20 (-PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1800451AC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsSameAppID @ 0x1800B843C (IsSameAppID.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x1800F6A98 (-GetRunFlagsForAppPath@@YAKPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x180138668 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?PopulatePropertyStore@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x1801436DC (-PopulatePropertyStore@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     sub_180143F44 @ 0x180143F44 (sub_180143F44.c)
 *     IPropertyStore_SetIDList @ 0x180144828 (IPropertyStore_SetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheShortcut::PopulatePropertyStore(
        CCacheShortcut *this,
        char *a2,
        struct IPropertyStore *a3,
        const unsigned __int16 *a4)
{
  struct wil::details::IFailureCallback *v8; // rax
  CCacheTile *v9; // rbx
  int v10; // eax
  int v11; // esi
  const ITEMIDLIST *v12; // rdx
  char *v13; // rax
  const ITEMIDLIST *v14; // rcx
  LPITEMIDLIST v15; // rax
  LPITEMIDLIST v16; // rdi
  int v18; // eax
  char *v19; // r8
  int v20; // eax
  int v21; // edi
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rcx
  int v24; // eax
  int v25; // eax
  char *v26; // rax
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v28; // eax
  struct IPropertyStoreVtbl *v29; // rax
  int v30; // eax
  const WCHAR *v31; // rdi
  int v32; // eax
  unsigned __int64 v33; // rax
  void *v34; // rdi
  int v35; // eax
  char *FileNameW; // rax
  int v37; // eax
  LPWSTR ExtensionW; // rax
  int v39; // eax
  int v40; // eax
  char *v41; // r8
  int v42; // eax
  int v43; // eax
  unsigned int v44; // eax
  int v45; // eax
  struct IPropertyStoreVtbl *v46; // rax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  char *v50; // r8
  int v51; // eax
  char *v52; // r8
  int v53; // eax
  char *v54; // r8
  int v55; // eax
  char *v56; // r8
  int v57; // eax
  char *v58; // r8
  int v59; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-E0h]
  __int16 v61; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v62; // [rsp+38h] [rbp-C8h]
  WCHAR *v63; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v64; // [rsp+50h] [rbp-B0h]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  void *ppv[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v67[16]; // [rsp+70h] [rbp-90h] BYREF
  void *Block; // [rsp+80h] [rbp-80h]
  char v69; // [rsp+88h] [rbp-78h]
  _BYTE v70[24]; // [rsp+90h] [rbp-70h] BYREF
  int v71; // [rsp+A8h] [rbp-58h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v8 = AppResolverTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v67,
    v8,
    "ARCShortcut_PopulatePropertyStore");
  if ( *((_DWORD *)this + 5) == -1 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (CCacheTile *)&a2[*((unsigned int *)this + 5)];
    if ( v9 )
    {
      v10 = CCacheTile::PopulatePropertyStore(v9, a2, a3);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E6,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v10,
          bIgnoreCase);
      if ( v11 < 0 )
        goto LABEL_18;
    }
  }
  if ( *((_DWORD *)this + 3) == -1 )
    v12 = 0LL;
  else
    v12 = (const ITEMIDLIST *)&a2[*((unsigned int *)this + 3)];
  if ( *((_DWORD *)this + 2) == -1 )
    v13 = 0LL;
  else
    v13 = &a2[*((unsigned int *)this + 2)];
  if ( *((_DWORD *)v13 + 2) == -1 )
    v14 = 0LL;
  else
    v14 = (const ITEMIDLIST *)&a2[*((unsigned int *)v13 + 2)];
  v15 = ILCombine(v14, v12);
  v16 = v15;
  if ( !v15 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EC,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    goto LABEL_18;
  }
  v18 = IPropertyStore_SetIDList(a3, &PKEY_AppUserModel_BestShortcut, v15);
  v11 = v18;
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v18,
      bIgnoreCase);
  CoTaskMemFree(v16);
  if ( v11 >= 0 )
  {
    if ( *((_DWORD *)this + 11) == -1 )
      v19 = 0LL;
    else
      v19 = &a2[*((unsigned int *)this + 11)];
    v20 = sub_180143F44(a3, &PKEY_AppUserModel_ID, v19);
    v11 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F6,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v20,
        bIgnoreCase);
    if ( v11 >= 0 )
    {
      v21 = (*((unsigned __int8 *)this + 76) >> 2) & 1;
      if ( *((char *)this + 76) < 0 )
      {
        if ( *((_DWORD *)this + 11) == -1 )
          v22 = 0LL;
        else
          v22 = (const WCHAR *)&a2[*((unsigned int *)this + 11)];
        if ( IsSameAppID(v22, a4) )
        {
          v21 = 1;
        }
        else
        {
          if ( (*((_DWORD *)this + 19) & 0x100) != 0 )
          {
            v23 = *((_DWORD *)v9 + 21) == -1 ? 0LL : (const WCHAR *)&a2[*((unsigned int *)v9 + 21)];
            if ( IsSameAppID(v23, a4) )
              v21 = 1;
          }
          if ( v21 != 1 )
          {
            v63 = 0LL;
            v64 = 0LL;
            v65 = 0LL;
            v24 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, WCHAR **))a3->lpVtbl->SetValue)(
                    a3,
                    &PKEY_Launcher_WinStoreCategoryName,
                    &v63);
            v11 = v24;
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x214,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v24,
                bIgnoreCase);
          }
        }
      }
      if ( v11 >= 0 )
      {
        LODWORD(v64) = v21;
        LOWORD(v63) = 19;
        v25 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, WCHAR **))a3->lpVtbl->SetValue)(
                a3,
                &PKEY_AppUserModel_HostEnvironment,
                &v63);
        v11 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x21A,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v25,
            bIgnoreCase);
        if ( v11 >= 0 )
        {
          if ( v21 == 1 )
          {
            v26 = *((_DWORD *)this + 8) == -1 ? 0LL : &a2[*((unsigned int *)this + 8)];
            v64 = (__int64)v26;
            lpVtbl = a3->lpVtbl;
            LOWORD(v63) = 31;
            v28 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, WCHAR **))lpVtbl->SetValue)(
                    a3,
                    &PKEY_Keywords,
                    &v63);
            v11 = v28;
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x21E,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v28,
                bIgnoreCase);
          }
          if ( v11 >= 0 )
          {
            LODWORD(v64) = *((unsigned __int8 *)this + 76) >> 7;
            v29 = a3->lpVtbl;
            LOWORD(v63) = 19;
            v30 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, WCHAR **))v29->SetValue)(
                    a3,
                    &PKEY_AppUserModel_IsDualMode,
                    &v63);
            v11 = v30;
            if ( v30 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x225,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v30,
                bIgnoreCase);
            if ( v11 >= 0 )
            {
              if ( *((_DWORD *)this + 13) == -1 || (v31 = (const WCHAR *)&a2[*((unsigned int *)this + 13)]) == 0LL )
              {
LABEL_88:
                if ( v11 >= 0 )
                {
                  if ( *((_DWORD *)this + 14) == -1 )
                    v41 = 0LL;
                  else
                    v41 = &a2[*((unsigned int *)this + 14)];
                  v42 = sub_180143F44(a3, &PKEY_Link_Arguments, v41);
                  v11 = v42;
                  if ( v42 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x258,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v42,
                      bIgnoreCase);
                  if ( v11 >= 0 )
                  {
                    v61 = 21;
                    v62 = (WCHAR *)*((_QWORD *)this + 10);
                    v43 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a3->lpVtbl->SetValue)(
                            a3,
                            &PKEY_ThumbnailCacheId,
                            &v61);
                    v11 = v43;
                    if ( v43 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x25D,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v43,
                        bIgnoreCase);
                    if ( v11 >= 0 )
                    {
                      v44 = *((_DWORD *)this + 19);
                      if ( (v44 & 8) != 0 )
                        v45 = 1;
                      else
                        v45 = (v44 >> 10) & 2;
                      LODWORD(v62) = v45;
                      v46 = a3->lpVtbl;
                      v61 = 19;
                      v47 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v46->SetValue)(
                              a3,
                              &PKEY_AppUserModel_InstalledBy,
                              &v61);
                      v11 = v47;
                      if ( v47 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x264,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v47,
                          bIgnoreCase);
                      if ( v11 >= 0 )
                      {
                        v48 = (*((unsigned __int8 *)this + 76) >> 1) & 1;
                        v61 = 19;
                        LODWORD(v62) = v48;
                        v49 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a3->lpVtbl->SetValue)(
                                a3,
                                &PKEY_AppUserModel_PreventPinning,
                                &v61);
                        v11 = v49;
                        if ( v49 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x269,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v49,
                            bIgnoreCase);
                        if ( v11 >= 0 )
                        {
                          if ( *((_DWORD *)this + 6) == -1 )
                            v50 = 0LL;
                          else
                            v50 = &a2[*((unsigned int *)this + 6)];
                          v51 = sub_180143F44(a3, &PKEY_ItemNameDisplay, v50);
                          v11 = v51;
                          if ( v51 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x26E,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v51,
                              bIgnoreCase);
                          if ( v11 >= 0 )
                          {
                            if ( *((_DWORD *)this + 9) == -1 )
                              v52 = 0LL;
                            else
                              v52 = &a2[*((unsigned int *)this + 9)];
                            v53 = sub_180143F44(a3, &PKEY_ItemNameSortOverride, v52);
                            v11 = v53;
                            if ( v53 < 0 )
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                (void *)0x273,
                                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                (const char *)(unsigned int)v53,
                                bIgnoreCase);
                            if ( v11 >= 0 )
                            {
                              if ( *((_DWORD *)this + 15) == -1 )
                                v54 = 0LL;
                              else
                                v54 = &a2[*((unsigned int *)this + 15)];
                              v55 = sub_180143F44(a3, &PKEY_Tile_SuiteDisplayName, v54);
                              v11 = v55;
                              if ( v55 < 0 )
                                wil::details::in1diag3::_Log_Hr(
                                  retaddr,
                                  (void *)0x278,
                                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                  (const char *)(unsigned int)v55,
                                  bIgnoreCase);
                              if ( v11 >= 0 )
                              {
                                if ( *((_DWORD *)this + 16) == -1 )
                                  v56 = 0LL;
                                else
                                  v56 = &a2[*((unsigned int *)this + 16)];
                                v57 = sub_180143F44(a3, &PKEY_Tile_SuiteSortName, v56);
                                v11 = v57;
                                if ( v57 < 0 )
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    (void *)0x27D,
                                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                    (const char *)(unsigned int)v57,
                                    bIgnoreCase);
                                if ( v11 >= 0 )
                                {
                                  v58 = *((_DWORD *)this + 7) == -1 ? 0LL : &a2[*((unsigned int *)this + 7)];
                                  v59 = sub_180143F44(a3, &PKEY_Tile_DisplayNameLanguage, v58);
                                  v11 = v59;
                                  if ( v59 < 0 )
                                    wil::details::in1diag3::_Log_Hr(
                                      retaddr,
                                      (void *)0x282,
                                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                                      (const char *)(unsigned int)v59,
                                      bIgnoreCase);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_18;
              }
              v64 = (__int64)&a2[*((unsigned int *)this + 13)];
              LOWORD(v63) = 31;
              v32 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, WCHAR **))a3->lpVtbl->SetValue)(
                      a3,
                      &PKEY_Link_TargetParsingPath,
                      &v63);
              v11 = v32;
              if ( v32 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x22D,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v32,
                  bIgnoreCase);
              if ( v11 >= 0 )
              {
                v33 = -1LL;
                do
                  ++v33;
                while ( v31[v33] );
                if ( v33 >= 2 && CompareStringOrdinal(v31, 2, L"::", -1, 1) == 2 )
                {
                  ppv[0] = 0LL;
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)ppv);
                  if ( SHCreateItemFromParsingName(v31, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv) >= 0 )
                  {
                    v34 = ppv[0];
                    v63 = 0LL;
                    v64 = 0LL;
                    v65 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
                    v64 = -1LL;
                    v65 = -1LL;
                    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, WCHAR **))(*(_QWORD *)v34 + 136LL))(
                           v34,
                           &PKEY_Keywords,
                           &v63) >= 0 )
                    {
                      v61 = 31;
                      v62 = v63;
                      v35 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a3->lpVtbl->SetValue)(
                              a3,
                              &PKEY_Keywords,
                              &v61);
                      v11 = v35;
                      if ( v35 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x239,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v35,
                          bIgnoreCase);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
                  }
                  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)ppv);
                  goto LABEL_88;
                }
                FileNameW = (char *)PathFindFileNameW(v31);
                v37 = StringCchCopyW((char *)pszPath, 260LL, FileNameW);
                v11 = v37;
                if ( v37 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x240,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v37,
                    bIgnoreCase);
                if ( v11 >= 0 )
                {
                  ExtensionW = PathFindExtensionW(pszPath);
                  if ( ExtensionW && *ExtensionW )
                    PathRemoveExtensionW(pszPath);
                  v61 = 31;
                  v62 = pszPath;
                  v39 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a3->lpVtbl->SetValue)(
                          a3,
                          &PKEY_Keywords,
                          &v61);
                  v11 = v39;
                  if ( v39 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x249,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v39,
                      bIgnoreCase);
                  if ( v11 >= 0 )
                  {
                    if ( IsStartMenuEnabled() )
                    {
                      v61 = 19;
                      LODWORD(v62) = GetRunFlagsForAppPath(v31);
                      v40 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))a3->lpVtbl->SetValue)(
                              a3,
                              &PKEY_AppUserModel_RunFlags,
                              &v61);
                      v11 = v40;
                      if ( v40 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x24E,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v40,
                          bIgnoreCase);
                    }
                    goto LABEL_88;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_18:
  if ( v71 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v70);
  if ( v69 )
    free(Block);
  return (unsigned int)v11;
}
