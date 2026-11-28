/*
 * XREFs of GetUnaliasedItem @ 0x180047F50
 * Callers:
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800116D4 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     GetUnaliasedIDList @ 0x180011DFC (GetUnaliasedIDList.c)
 *     sub_180011E9C @ 0x180011E9C (sub_180011E9C.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800488B0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288D0C (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18032BE98 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateOriginalItemBindCtx @ 0x1800466B4 (SHCreateOriginalItemBindCtx.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180048710 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048770 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048820 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800AAD40 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x180171CA0 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 */

__int64 __fastcall GetUnaliasedItem(
        __int64 (__fastcall ***a1)(__int64, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  CParseAndCreateItem *v5; // r14
  __int64 *v6; // r15
  __int64 (__fastcall **v7)(__int64, GUID *, __int64 *); // rax
  int v8; // edi
  IShellFolder *v9; // rdi
  const ITEMIDLIST *v10; // rsi
  __int64 v11; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, struct IBindCtx **); // rsi
  IBindCtx *v13; // rsi
  const WCHAR *v14; // r12
  __int64 (__fastcall ***v15)(_QWORD, GUID *, int *); // rbx
  _DWORD *v16; // rax
  __int64 (__fastcall *v17)(_QWORD, GUID *, int *); // rdi
  int v18; // eax
  void (__fastcall *v19)(__int64 (__fastcall ***)(_QWORD, GUID *, int *)); // r15
  IShellFolder *v20; // r15
  LPBC v21; // rdi
  CDummyUnknown *v22; // r12
  void *v23; // r15
  LPVOID v24; // rbx
  __int64 v25; // r12
  int v26; // edi
  __int64 (__fastcall *v27)(_QWORD, GUID *, LPVOID *); // rdi
  int v28; // eax
  void (__fastcall *v29)(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *)); // rsi
  int (*v30)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rbx
  int v31; // eax
  void (__fastcall *v32)(LPVOID); // rsi
  void (__fastcall *v33)(_QWORD); // rsi
  __int64 v35; // rcx
  __int64 v36; // r9
  int v37; // esi
  char *v38; // rax
  int v39; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IBindCtx *v41; // [rsp+48h] [rbp-B8h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v43[2]; // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v47; // [rsp+88h] [rbp-78h]
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR psz; // [rsp+98h] [rbp-68h] BYREF
  int v50[2]; // [rsp+A0h] [rbp-60h] BYREF
  LPBC ppbc; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, GUID *, LPVOID *); // [rsp+B0h] [rbp-50h] BYREF
  LPWSTR ppwsz; // [rsp+B8h] [rbp-48h] BYREF
  struct IBindCtx *v54; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-38h] BYREF
  struct _WIN32_FIND_DATAW v56; // [rsp+D0h] [rbp-30h] BYREF

  v47 = a4;
  v5 = 0LL;
  v6 = a4;
  *a4 = 0LL;
  if ( ((int (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, const GUID *, GUID *, BOOL *))(*a1)[3])(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         v43) < 0 )
    goto LABEL_2;
  v37 = (*(__int64 (__fastcall **)(_QWORD, IBindCtx **))(**(_QWORD **)v43 + 32LL))(*(_QWORD *)v43, &v41);
  if ( v37 >= 0 )
  {
    v37 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v41->lpVtbl->QueryInterface)(
            v41,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            v6);
    ((void (__fastcall *)(IBindCtx *))v41->lpVtbl->Release)(v41);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v43 + 16LL))(*(_QWORD *)v43);
  if ( v37 < 0 )
  {
LABEL_2:
    if ( (int)(*a1)[5]((__int64)a1, (GUID *)2147844096LL, (__int64 *)&v46) < 0 )
      return (**a1)((__int64)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
    v7 = *a1;
    v41 = 0LL;
    pv = 0LL;
    *(_QWORD *)v50 = 0LL;
    v8 = (*v7)((__int64)a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v55);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *, LPVOID *))(*(_QWORD *)v55 + 32LL))(
             v55,
             0LL,
             &psz,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, int *))psz)(
               psz,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               v50);
        if ( v8 < 0 )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)psz + 16LL))(psz);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    if ( v8 < 0 )
      goto LABEL_74;
    v9 = *(IShellFolder **)v50;
    v10 = (const ITEMIDLIST *)pv;
    v11 = **(_QWORD **)v50;
    v54 = 0LL;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (*(int (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, VARIANTARG *))(v11 + 136))(
           *(_QWORD *)v50,
           pv,
           &PKEY_ParsingBindContext,
           &pvarg) < 0 )
    {
      if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v9->lpVtbl[1].EnumObjects)(
             v9,
             v10,
             &PKEY_FindData,
             &pvarg) < 0 )
      {
        v8 = SHCreateOriginalItemBindCtx(v35, v9, v10, v36, 0, &v54);
LABEL_15:
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, IBindCtx **))v54->lpVtbl->QueryInterface)(
                 v54,
                 &GUID_0000000e_0000_0000_c000_000000000046,
                 &v41);
          ((void (__fastcall *)(struct IBindCtx *))v54->lpVtbl->Release)(v54);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL))(*(_QWORD *)v50);
        CoTaskMemFree(pv);
        if ( v8 >= 0 )
        {
          v13 = v41;
          v14 = (const WCHAR *)v46;
          v15 = 0LL;
          psz = (LPCWSTR)v46;
          v8 = -2147024882;
          ppv = 0LL;
          *(_QWORD *)v50 = 0LL;
          v16 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v16 )
          {
            v16[2] = 0;
            *(_QWORD *)v16 = &CParseAndCreateItem::`vftable';
            v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, int *))v16;
            *((_QWORD *)v16 + 2) = 0LL;
            CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)v16);
            v8 = 0;
          }
          if ( v8 < 0 )
            goto LABEL_69;
          v17 = **v15;
          v18 = (char *)v17 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
              ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                  v15,
                  &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                  v50)
              : v17(v15, &GUID_67efed0e_e827_4408_b493_78f3982b685c, v50);
          v8 = v18;
          v19 = (void (__fastcall *)(_QWORD))(*v15)[2];
          if ( (char *)v19 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v15);
          else
            v19(v15);
          if ( v8 < 0 )
            goto LABEL_69;
          v20 = *(IShellFolder **)v50;
          ppbc = v13;
          if ( v13 )
          {
            ((void (__fastcall *)(IBindCtx *))v13->lpVtbl->AddRef)(v13);
          }
          else
          {
            v8 = CreateBindCtx(0, &ppbc);
            if ( v8 < 0 )
            {
LABEL_34:
              if ( v8 >= 0 )
              {
                if ( !v13 )
                  v8 = BindCtx_AddObjectParam((CThreadBindCtx *)ppbc, L"Parse Translate Aliases", 0LL);
                if ( v8 >= 0 )
                {
                  v23 = ppbc;
                  psz = 0LL;
                  v8 = SHStrDupW(v14, &ppwsz);
                  if ( v8 >= 0 )
                  {
                    v55 = 0LL;
                    v8 = STORAGE_SHGetDesktopFolderWorker(&v55);
                    if ( v8 >= 0 )
                    {
                      v24 = 0LL;
                      pv = 0LL;
                      if ( !v23 )
                      {
                        v39 = BindCtx_CreateWithObjectParam(L"Parse Translate Aliases", 0LL);
                        v24 = pv;
                        v8 = v39;
                        v23 = pv;
                      }
                      if ( v8 >= 0 )
                      {
                        v25 = v55;
                        LODWORD(v54) = 0;
                        phwnd = 0LL;
                        if ( v23
                          && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v23 + 80LL))(
                               v23,
                               L"UI During Binding",
                               &punk) >= 0 )
                        {
                          IUnknown_GetWindow(punk, &phwnd);
                          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                        }
                        v8 = (*(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPCWSTR *, _QWORD))(*(_QWORD *)v25 + 24LL))(
                               v25,
                               phwnd,
                               v23,
                               ppwsz,
                               0LL,
                               &psz,
                               0LL);
                      }
                      if ( v24 )
                        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
                    }
                    CoTaskMemFree(ppwsz);
                    if ( v55 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
                  }
                  if ( v8 >= 0 )
                  {
                    v26 = -2147467262;
                    ppv = 0LL;
                    pv = 0LL;
                    if ( ppbc )
                    {
                      if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, _QWORD))ppbc->lpVtbl->GetObjectParam)(
                             ppbc,
                             L"ParseAndCreateItem",
                             &v52) < 0 )
                      {
                        v5 = (CParseAndCreateItem *)pv;
                      }
                      else
                      {
                        v27 = **v52;
                        if ( (char *)v27 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                          v28 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                                  v52,
                                  &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                  &pv);
                        else
                          v28 = v27(v52, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &pv);
                        v26 = v28;
                        v29 = (void (__fastcall *)(_QWORD))(*v52)[2];
                        if ( (char *)v29 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                          CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v52);
                        else
                          v29(v52);
                        v5 = (CParseAndCreateItem *)pv;
                      }
                    }
                    if ( v26 < 0 )
                      goto LABEL_103;
                    v30 = *(int (**)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
                    v31 = v30 == CParseAndCreateItem::GetItem
                        ? CParseAndCreateItem::GetItem(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv)
                        : ((__int64 (__fastcall *)(CParseAndCreateItem *, GUID *, void **))v30)(
                            v5,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &ppv);
                    v8 = v31;
                    v32 = *(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL);
                    if ( (char *)v32 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(pv);
                    else
                      v32(pv);
                    if ( v8 < 0 )
LABEL_103:
                      v8 = SHCreateItemFromIDList((LPCITEMIDLIST)psz, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                    CoTaskMemFree((LPVOID)psz);
                  }
                }
                ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              }
              v33 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL);
              if ( (char *)v33 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(*(_QWORD *)v50);
              else
                v33(*(_QWORD *)v50);
LABEL_69:
              if ( v8 >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(void *, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64, struct IBindCtx **))(*(_QWORD *)ppv + 56LL))(
                       ppv,
                       a1,
                       0x10000000LL,
                       &v54) )
                {
                  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                         ppv,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         v47);
                }
                else
                {
                  v8 = -2147467259;
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IBindCtx *))v41->lpVtbl->Release)(v41);
              v6 = v47;
              goto LABEL_74;
            }
          }
          v21 = ppbc;
          v22 = 0LL;
          if ( !v20 )
          {
            v38 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
            v20 = (IShellFolder *)v38;
            if ( !v38 )
            {
              v8 = -2147024882;
LABEL_31:
              if ( v8 < 0 )
                SafeRelease<IBindCtx>(&ppbc);
              v14 = psz;
              goto LABEL_34;
            }
            *((_DWORD *)v38 + 6) = 1;
            *(_QWORD *)v38 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            v22 = (CDummyUnknown *)v38;
            *((_QWORD *)v38 + 4) = 0LL;
            *((_QWORD *)v38 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_QWORD *)v38 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v38 + 14) = 0;
            *(GUID *)(v38 + 40) = GUID_NULL;
          }
          v8 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, IShellFolder *))v21->lpVtbl->RegisterObjectParam)(
                 v21,
                 L"ParseAndCreateItem",
                 v20);
          if ( v22 )
            CDummyUnknown::Release(v22);
          goto LABEL_31;
        }
LABEL_74:
        CoTaskMemFree(v46);
        if ( v8 >= 0 )
          return (unsigned int)v8;
        return (**a1)((__int64)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
      }
      v8 = VariantToBuffer(&pvarg, &v56, 0x250u);
      if ( v8 >= 0 )
        v8 = _CreateFileSysBindCtx(0LL, &v56, &v54);
    }
    else
    {
      v54 = 0LL;
      v8 = -2147467262;
      if ( pvarg.vt != 13 )
      {
        if ( pvarg.vt != 9 )
          goto LABEL_14;
        llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IBindCtx **))pvarg.llVal;
        if ( !pvarg.llVal )
          goto LABEL_14;
        goto LABEL_13;
      }
      llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IBindCtx **))pvarg.llVal;
      if ( pvarg.llVal )
LABEL_13:
        v8 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &v54);
    }
LABEL_14:
    VariantClear(&pvarg);
    goto LABEL_15;
  }
  return (unsigned int)v37;
}
