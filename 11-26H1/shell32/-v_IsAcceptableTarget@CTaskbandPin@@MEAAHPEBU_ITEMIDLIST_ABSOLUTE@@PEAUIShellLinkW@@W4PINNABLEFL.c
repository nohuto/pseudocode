/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18015DB30
 * Callers:
 *     <none>
 * Callees:
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z @ 0x180011390 (-swap@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18006BEE4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x18015E4B8 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18015E5EC (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18015E7B4 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18015E8C8 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x180166238 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18042F638 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x18042F97C (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
_BOOL8 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  char v8; // bl
  const ITEMIDLIST *v10; // r13
  BOOL v11; // r14d
  int v12; // esi
  unsigned int v13; // eax
  CPinnedList *v14; // rcx
  HRESULT Instance; // r14d
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, GUID *, struct IShellItem2 **); // rsi
  int v18; // eax
  char v19; // bl
  struct IShellItem2Vtbl *lpVtbl; // rax
  CTaskbandPin *v21; // rcx
  struct IShellItem **v22; // r8
  const ITEMIDLIST *v23; // rcx
  struct IShellItem2 *v24; // rcx
  ITEMIDLIST *v25; // rsi
  void *v26; // rdi
  __int64 (__fastcall *v27)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **); // rbx
  int v28; // eax
  struct IShellLinkW v29; // rax
  bool v30; // bl
  void *v31; // rcx
  CPinnedList *v32; // rcx
  int v33; // edi
  unsigned __int16 *v34; // rcx
  struct IShellLinkW *v35; // rcx
  struct IShellItem2 *v36; // rcx
  void *v37; // rcx
  struct IShellItem2Vtbl *v39; // rax
  int v40; // eax
  unsigned int v41; // r9d
  void **v42; // rbx
  int v43; // eax
  CPinnedList *v44; // rcx
  CTaskbandPin *v45; // rcx
  const WCHAR *v46; // rcx
  unsigned __int16 *v47; // rax
  struct IShellItem *v48; // rax
  char v49; // [rsp+40h] [rbp-C0h]
  char v50; // [rsp+41h] [rbp-BFh]
  int v51; // [rsp+44h] [rbp-BCh]
  unsigned int v52; // [rsp+48h] [rbp-B8h] BYREF
  int v53; // [rsp+4Ch] [rbp-B4h]
  int v54; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v55; // [rsp+58h] [rbp-A8h]
  void **v56; // [rsp+60h] [rbp-A0h]
  unsigned __int16 **v57; // [rsp+68h] [rbp-98h]
  LPCITEMIDLIST ppidlLast; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v60; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  struct IShellLinkW *v62; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[3]; // [rsp+98h] [rbp-68h] BYREF
  void *v64; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+B8h] [rbp-48h] BYREF
  void *v66; // [rsp+C0h] [rbp-40h] BYREF
  ITEMIDLIST *v67; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v68[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v69[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = a4;
  v53 = a4;
  v10 = a2;
  v55 = a1;
  v57 = a7;
  v56 = a8;
  v11 = 0;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = a4 & 4;
  v51 = v12;
  v13 = 0x40000000;
  if ( (a4 & 4) != 0 )
    v13 = 1614807040;
  v52 = v13;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v69, 0x104u, &v52) >= 0 )
  {
    v54 = v8 & 2;
    if ( (v8 & 2) == 0 || v12 || CPinnedList::_IsLocalHardDisk(v14, v69) || (v52 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_76;
      v60 = 0LL;
      v16 = ppv;
      v17 = **(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      v18 = v17(v16, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v60);
      v19 = 0;
      if ( v18 < 0 )
        goto LABEL_25;
      memset(pv, 0, sizeof(pv));
      lpVtbl = v60->lpVtbl;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      if ( ((int (__fastcall *)(struct IShellItem2 *, void *, LPVOID *))lpVtbl->GetString)(
             v60,
             &PKEY_AppUserModel_ParentID,
             pv) >= 0
        && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(pv) )
      {
        Instance = -2147467259;
      }
      if ( (v53 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v21, v60) )
        Instance = -2147467259;
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( Instance >= 0 )
      {
LABEL_25:
        pidl = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(
                    (__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, __int64 *))ppv,
                    (struct IShellItem *)&pidl,
                    v22) >= 0 )
        {
          v23 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pidl);
      }
      v24 = v60;
      if ( v60 )
      {
        v60 = 0LL;
        ((void (__fastcall *)(struct IShellItem2 *))v24->lpVtbl->Release)(v24);
      }
      if ( Instance < 0 )
        goto LABEL_76;
      v60 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v60);
      if ( Instance < 0 )
      {
LABEL_74:
        v36 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          ((void (__fastcall *)(struct IShellItem2 *))v36->lpVtbl->Release)(v36);
        }
LABEL_76:
        v11 = Instance >= 0;
        v37 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
        }
        return v11;
      }
      v50 = 0;
      v49 = 0;
      memset_0(v68, 0, 0x208uLL);
      v62 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v62;
      }
      v25 = 0LL;
      v67 = 0LL;
      if ( !a3 )
      {
        v26 = ppv;
        v27 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
        v28 = v27(v26, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, &v62);
        v19 = 0;
        if ( v28 < 0 )
        {
          v33 = v51;
          goto LABEL_63;
        }
        a3 = v62;
      }
      pidl = 0LL;
      v29.lpVtbl = a3->lpVtbl;
      pv[0] = &pidl;
      pv[1] = 0LL;
      LOBYTE(pv[2]) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))v29.lpVtbl->GetIDList)(a3, &pv[1]);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)pv);
      if ( Instance < 0 )
      {
        v33 = v51;
      }
      else
      {
        v66 = 0LL;
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
        if ( SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &v66, &ppidlLast) >= 0 )
        {
          pidl1 = 0LL;
          pv[0] = &pidl1;
          pv[1] = 0LL;
          LOBYTE(pv[2]) = 1;
          v30 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pv[1]) >= 0;
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)pv);
          if ( v30 )
          {
            v19 = 0;
            if ( ILIsParent(pidl1, pidl, 1) )
            {
              v64 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
              if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v64) >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
                v31 = ppv;
                ppv = v64;
                v64 = v31;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
            }
          }
          else
          {
            v19 = 0;
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&pidl1,
            0LL);
        }
        if ( v62 && (v50 = 1, GetAppPathFromShortcut(v62, (struct IShellItem *)ppv, 0x8000u, v68, 260) >= 0) && v54 )
        {
          if ( v68[0] == 58 && v68[1] == 58 && v68[2] == 123 && v68[3] )
            v19 = 1;
          v49 = v19;
          v33 = v51;
          if ( v51 || CPinnedList::_IsLocalHardDisk(v32, v68) || v19 )
          {
            wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap();
            v25 = v67;
          }
        }
        else
        {
          v33 = v51;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl,
        0LL);
LABEL_63:
      if ( Instance < 0 )
      {
LABEL_70:
        if ( v25 )
          CoTaskMemFree(v25);
        v35 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          ((void (__fastcall *)(struct IShellLinkW *))v35->lpVtbl->Release)(v35);
        }
        goto LABEL_74;
      }
      if ( !v50 || GetAppPathFromShortcut(v62, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        *(_OWORD *)pv = *(_OWORD *)L"search-ms:";
        *(LPVOID *)((char *)&pv[1] + 6) = *(LPVOID *)L"ms:";
        v34 = v69;
        if ( v50 )
          v34 = pszStr1;
        if ( !StrCmpNICW(v34, (LPCWSTR)pv, 10) )
        {
          Instance = -2147467259;
          goto LABEL_70;
        }
      }
      v39 = v60->lpVtbl;
      if ( v62 )
        v40 = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))v39->GetPropertyDescriptionList)(
                v60,
                v62,
                ppv);
      else
        v40 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *))v39->GetPropertyStoreForKeys)(v60, ppv);
      Instance = v40;
      if ( !v33 && (v53 & 8) == 0 )
        goto LABEL_70;
      if ( v40 < 0 )
      {
        if ( (v53 & 8) != 0 )
          goto LABEL_70;
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          if ( v25 )
            v10 = v25;
          if ( !v50 || v68[0] )
          {
            v42 = v56;
            if ( v56 )
            {
              if ( (v52 & 0x20000000) == 0 || (v52 & 0x400000) != 0 )
                v43 = CTaskbandPin::_ProcessDestinationFile(
                        v55,
                        (struct IApplicationResolver *)v60,
                        (const struct _ITEMIDLIST_ABSOLUTE *)v10,
                        v52,
                        a5,
                        a6,
                        v57);
              else
                v43 = CTaskbandPin::_ProcessDestinationFolder(
                        v55,
                        (struct IApplicationResolver *)v60,
                        (const struct _ITEMIDLIST_ABSOLUTE *)v10,
                        v41,
                        a5,
                        a6);
              Instance = v43;
              if ( v43 >= 0 )
                Instance = SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v42);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_70;
        }
LABEL_87:
        Instance = -2147024891;
        goto LABEL_70;
      }
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
        goto LABEL_87;
      if ( v50 )
      {
        if ( a5 || a6 )
        {
          if ( ((v52 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v44, v69))
            && (CPinnedList::_IsLocalHardDisk(v44, v68) || v49) )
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
                Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v60->lpVtbl->GetParent)(
                             v60,
                             v62,
                             ppv,
                             a6);
                if ( Instance < 0 )
                {
                  if ( a5 )
                    SafeRelease<IUpdatableItemSet>((__int64 *)a5);
                }
              }
            }
          }
          else
          {
            Instance = -2147467259;
          }
        }
        goto LABEL_70;
      }
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)pv);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(v45, (struct IApplicationResolver *)v60, v69, a5, a6, 0LL);
        if ( Instance >= 0 )
        {
LABEL_126:
          if ( a5 )
          {
            v48 = (struct IShellItem *)ppv;
            ppv = 0LL;
            *a5 = v48;
          }
        }
      }
      else
      {
        if ( CompareStringOrdinal((LPCWCH)pv[0], -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
          goto LABEL_117;
        v46 = &pszStart;
        if ( pv[0] )
          v46 = (const WCHAR *)pv[0];
        if ( CompareStringOrdinal(v46, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
          && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
        {
LABEL_117:
          Instance = -2147467259;
        }
        else
        {
          if ( !a6 )
            goto LABEL_126;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Instance = SHCreateItemInKnownFolder(
                       &FOLDERID_AppsFolder,
                       0x4000u,
                       (PCWSTR)pv[0],
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( Instance >= 0 )
          {
            v47 = (unsigned __int16 *)pv[0];
            memset(pv, 0, sizeof(pv));
            *a6 = v47;
            goto LABEL_126;
          }
        }
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_70;
    }
  }
  return v11;
}
