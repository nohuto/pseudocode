/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18038A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180012918 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18014DBEC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803897A8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180389A04 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180389D4C (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18046427C (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     IShellItem_GetString @ 0x1804FD2F4 (IShellItem_GetString.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x180581110 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1805811A8 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        IUnknown *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  unsigned int v8; // esi
  char v9; // di
  IUnknown *v10; // r13
  int v11; // ebx
  int v12; // eax
  CPinnedList *v13; // rcx
  HRESULT v14; // r14d
  IUnknown *v15; // rdi
  int Instance; // r14d
  struct IShellLinkW *v17; // rcx
  int v18; // ebx
  CPinnedList *v19; // rcx
  unsigned __int16 *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // r9
  void **v24; // rbx
  int v25; // eax
  CPinnedList *v26; // rcx
  __int64 v27; // rdx
  CTaskbandPin *v28; // rcx
  const WCHAR *v29; // rcx
  int v31; // [rsp+40h] [rbp-C0h]
  BOOL SecuritySet; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+4Ch] [rbp-B4h]
  int v35; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v36; // [rsp+58h] [rbp-A8h]
  unsigned __int16 **v37; // [rsp+60h] [rbp-A0h]
  void **v38; // [rsp+68h] [rbp-98h]
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *ppunk; // [rsp+80h] [rbp-80h] BYREF
  BOOL v42[2]; // [rsp+88h] [rbp-78h] BYREF
  int v43; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszStr2[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v46; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v47[263]; // [rsp+B2h] [rbp-4Eh] BYREF
  WCHAR pszStr1[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int16 v49[264]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v8 = 0;
  v9 = a4;
  v10 = (IUnknown *)a2;
  v36 = a1;
  v37 = a7;
  v33 = a4;
  punk = a3;
  v38 = a8;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v11 = a4 & 4;
  v34 = v11;
  v12 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  SecuritySet = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, pszStr1, 0x104u, &SecuritySet) >= 0 )
  {
    v35 = v9 & 2;
    if ( (v9 & 2) == 0 || v11 || CPinnedList::_IsLocalHardDisk(v13, pszStr1) || (SecuritySet & 0x40000000) == 0 )
    {
      v14 = SHCreateItemFromIDList((LPCITEMIDLIST)v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v14 >= 0 )
      {
        ppunk = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppunk);
        if ( (**(int (__fastcall ***)(void *, GUID *, IUnknown **))ppv)(
               ppv,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &ppunk) >= 0 )
        {
          v15 = ppunk;
          memset(pszStr2, 0, sizeof(pszStr2));
          v45 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
          *(_QWORD *)&pszStr2[4] = -1LL;
          v45 = -1LL;
          if ( ((int (__fastcall *)(IUnknown *, __int128 *, WCHAR *))v15->lpVtbl[5].Release)(
                 v15,
                 &PKEY_AppUserModel_ParentID,
                 pszStr2) >= 0
            && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)pszStr2) )
          {
            v14 = -2147467259;
          }
          if ( ((int (__fastcall *)(IUnknown *, void *, int *))ppunk->lpVtbl[6].QueryInterface)(
                 ppunk,
                 &PKEY_Launcher_AppState,
                 &v43) >= 0
            && v43
            && (v33 & 0x10) == 0 )
          {
            v14 = -2147467259;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
        }
        if ( v14 >= 0 )
        {
          CAppTileHelper::CAppTileHelper((CAppTileHelper *)pszStr2, (struct IShellItem *)ppv);
          *(_QWORD *)v42 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v42);
          if ( (int)CAppTileHelper::GetTaskbarPinnableItem((CAppTileHelper *)pszStr2, (struct IShellItem **)v42) >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            ppv = *(void **)v42;
            *(_QWORD *)v42 = 0LL;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v42);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v45);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pszStr2[4]);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppunk);
        if ( v14 >= 0 )
        {
          Instance = CoCreateInstance(
                       &CLSID_StartMenuCacheAndAppResolver,
                       0LL,
                       3u,
                       &GUID_de25675a_72de_44b4_9373_05170450c140,
                       (LPVOID *)v42);
          if ( Instance < 0 )
            goto LABEL_107;
          v31 = 0;
          v43 = 0;
          v46 = 0;
          memset_0(v47, 0, 0x206uLL);
          ppunk = 0LL;
          IUnknown_Set(&ppunk, punk);
          v17 = (struct IShellLinkW *)ppunk;
          punk = 0LL;
          if ( !ppunk )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFUIObject,
                   &GUID_000214f9_0000_0000_c000_000000000046,
                   &ppunk) < 0 )
            {
              v18 = 0;
              goto LABEL_45;
            }
            v17 = (struct IShellLinkW *)ppunk;
          }
          v18 = 1;
          v31 = 1;
          if ( (int)GetAppPathFromShortcut(v17, (IUnknown *)ppv, 0x8000u, &v46, 260) >= 0 && v35 )
          {
            Instance = -2147467259;
            if ( v46 != 58 || v47[0] != 58 || v47[1] != 123 || !v47[2] )
              v18 = 0;
            v43 = v18;
            if ( !v34 && !CPinnedList::_IsLocalHardDisk(v19, &v46) && !v18 )
              goto LABEL_106;
            v18 = 1;
            Instance = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk);
          }
LABEL_45:
          if ( Instance < 0 )
            goto LABEL_106;
          if ( !v18 || (int)GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (IUnknown *)ppv, 0x4000u, v49, 260) >= 0 )
          {
            v20 = v49;
            LODWORD(v45) = *(_DWORD *)L"s:";
            WORD2(v45) = aSearchMs[10];
            if ( !v18 )
              v20 = pszStr1;
            *(_OWORD *)pszStr2 = *(_OWORD *)L"search-ms:";
            if ( !StrCmpNICW(v20, pszStr2, 10) )
              Instance = -2147467259;
          }
          if ( Instance < 0 )
            goto LABEL_106;
          v21 = **(_QWORD **)v42;
          v22 = ppunk
              ? (*(__int64 (__fastcall **)(_QWORD, IUnknown *, void *))(v21 + 88))(*(_QWORD *)v42, ppunk, ppv)
              : (*(unsigned __int64 (__fastcall **)(_QWORD, void *))(v21 + 80))(*(_QWORD *)v42, ppv);
          Instance = v22;
          if ( !v34 && (v33 & 8) == 0 )
            goto LABEL_106;
          if ( v22 < 0 )
          {
            if ( (v33 & 8) != 0 )
            {
LABEL_106:
              SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
              CoTaskMemFree(punk);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v42 + 16LL))(*(_QWORD *)v42);
LABEL_107:
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( Instance >= 0 )
                return 1;
              return v8;
            }
            if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
            {
              if ( punk )
                v10 = punk;
              if ( !v31 || v46 )
              {
                v24 = v38;
                if ( v38 )
                {
                  if ( (SecuritySet & 0x20000000) == 0 || (SecuritySet & 0x400000) != 0 )
                    v25 = CTaskbandPin::_ProcessDestinationFile(
                            v36,
                            *(struct IApplicationResolver **)v42,
                            (const struct _ITEMIDLIST_ABSOLUTE *)v10,
                            SecuritySet,
                            a5,
                            a6,
                            v37);
                  else
                    v25 = CTaskbandPin::_ProcessDestinationFolder(
                            v36,
                            *(struct IApplicationResolver **)v42,
                            (const ITEMIDLIST *)v10,
                            v23,
                            a5,
                            a6);
                  Instance = v25;
                  if ( v25 >= 0 )
                    Instance = SHCreateItemFromIDList(
                                 (LPCITEMIDLIST)v10,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 v24);
                }
                else
                {
                  Instance = -2147418113;
                }
              }
              goto LABEL_106;
            }
LABEL_74:
            Instance = -2147024891;
            goto LABEL_106;
          }
          if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
            goto LABEL_74;
          if ( v31 )
          {
            if ( a5 || a6 )
            {
              if ( ((SecuritySet & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v26, pszStr1))
                && (CPinnedList::_IsLocalHardDisk(v26, &v46) || v43) )
              {
                Instance = 0;
                if ( !a5
                  || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                                   ppv,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   a5),
                      Instance >= 0) )
                {
                  if ( a6 )
                  {
                    Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, void *, unsigned __int16 **))(**(_QWORD **)v42 + 32LL))(
                                 *(_QWORD *)v42,
                                 ppunk,
                                 ppv,
                                 a6);
                    if ( Instance < 0 )
                    {
                      if ( a5 )
                        SafeRelease<IShellItemArray>((__int64 *)a5);
                    }
                  }
                }
              }
              else
              {
                Instance = -2147467259;
              }
            }
            goto LABEL_106;
          }
          memset(pszStr2, 0, sizeof(pszStr2));
          v45 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
          *(_QWORD *)&pszStr2[4] = -1LL;
          v45 = -1LL;
          Instance = IShellItem_GetString(ppv, v27, pszStr2);
          if ( Instance < 0 )
          {
            Instance = CTaskbandPin::_GetApplication(
                         v28,
                         *(struct IApplicationResolver **)v42,
                         (char *)pszStr1,
                         a5,
                         a6,
                         0LL);
            goto LABEL_102;
          }
          if ( CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2
            || CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2
            || IsDefaultBrowserImmersiveAppUserModelId(*(wchar_t **)pszStr2) )
          {
            goto LABEL_91;
          }
          v29 = &pvParam;
          if ( *(_QWORD *)pszStr2 )
            v29 = *(const WCHAR **)pszStr2;
          if ( CompareStringOrdinal(v29, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
            && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
          {
LABEL_91:
            Instance = -2147467259;
          }
          else
          {
            if ( !a6 )
            {
LABEL_102:
              if ( Instance >= 0 && a5 )
                IUnknown_Set((IUnknown **)a5, (IUnknown *)ppv);
              goto LABEL_105;
            }
            SafeRelease<IShellItemArray>((__int64 *)&ppv);
            Instance = SHCreateItemInKnownFolder(
                         &FOLDERID_AppsFolder,
                         0x4000u,
                         *(PCWSTR *)pszStr2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &ppv);
            if ( Instance >= 0 )
            {
              *a6 = *(unsigned __int16 **)pszStr2;
              memset(pszStr2, 0, sizeof(pszStr2));
              v45 = 0LL;
              goto LABEL_102;
            }
          }
LABEL_105:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
          goto LABEL_106;
        }
      }
    }
  }
  return v8;
}
