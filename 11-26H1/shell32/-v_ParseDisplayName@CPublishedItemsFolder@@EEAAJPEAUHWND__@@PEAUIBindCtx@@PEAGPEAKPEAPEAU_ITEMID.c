/*
 * XREFs of ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180473F80
 * Callers:
 *     <none>
 * Callees:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007F198 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180083DE8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18013F1E0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180176CA4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x18046FB84 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18046FE54 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804709FC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471068 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180472194 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1ACC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1805A20EC (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_ParseDisplayName(
        CPublishedItemsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int ObjectFromBindCtx; // ebx
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  __int64 v14; // rax
  unsigned int v15; // r15d
  unsigned __int64 v16; // r8
  WCHAR *v17; // r15
  unsigned int v18; // esi
  const struct _GUID *v19; // rdx
  int v20; // r12d
  enum FOLDER_ENUM_MODE v21; // eax
  unsigned int *v22; // r12
  unsigned __int16 *v23; // rsi
  unsigned __int16 *v25; // [rsp+40h] [rbp-51h] BYREF
  unsigned int *v26; // [rsp+50h] [rbp-41h]
  HWND v27; // [rsp+58h] [rbp-39h]
  struct IPropertyStore *v28; // [rsp+60h] [rbp-31h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp-29h] BYREF
  LPCWSTR pszStr2; // [rsp+70h] [rbp-21h] BYREF
  LPCWSTR pszStr1; // [rsp+78h] [rbp-19h] BYREF
  LPITEMIDLIST v32; // [rsp+80h] [rbp-11h] BYREF

  v27 = a2;
  v26 = a7;
  if ( a6 )
  {
    *a6 = 0LL;
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"ParseOriginalItem") )
    {
      pidl = 0LL;
      v28 = 0LL;
      ObjectFromBindCtx = GetObjectFromBindCtx(
                            a3,
                            L"ParseOriginalItem",
                            &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                            (void **)&v28);
      if ( ObjectFromBindCtx >= 0 )
      {
        ObjectFromBindCtx = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, _QWORD, LPITEMIDLIST *))v28->lpVtbl->GetAt)(
                              v28,
                              0LL,
                              0LL,
                              &pidl);
        ((void (__fastcall *)(struct IPropertyStore *))v28->lpVtbl->Release)(v28);
        if ( ObjectFromBindCtx >= 0 )
        {
          v28 = 0LL;
          ObjectFromBindCtx = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                (__int64)pidl,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v28);
          if ( ObjectFromBindCtx >= 0 )
          {
            pszStr2 = 0LL;
            FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
            ObjectFromBindCtx = CPublishedItemsFolder::_CreateItemId(
                                  (CPublishedItemsFolder *)((char *)this - 48),
                                  v28,
                                  FolderEnumMode,
                                  (struct _ITEMID_CHILD **)&pszStr2);
            if ( ObjectFromBindCtx >= 0 )
              *a6 = (struct _ITEMIDLIST_RELATIVE *)pszStr2;
            ((void (__fastcall *)(struct IPropertyStore *))v28->lpVtbl->Release)(v28);
          }
          ILFree(pidl);
        }
      }
    }
    else
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a4[v14] );
      pszStr2 = 0LL;
      v15 = v14 + 1;
      ObjectFromBindCtx = _AllocStringWorker<CTLocalAllocPolicy>(v11, v10, 0LL, (unsigned int)(v14 + 1), 1LL, &pszStr2);
      if ( ObjectFromBindCtx >= 0 )
      {
        v16 = v15;
        v25 = a4;
        v17 = (WCHAR *)pszStr2;
        v18 = 0;
        ObjectFromBindCtx = NextSegment((const unsigned __int16 **)&v25, (unsigned __int16 *)pszStr2, v16, 0);
        if ( ObjectFromBindCtx >= 0 )
        {
          pszStr2 = 0LL;
          ObjectFromBindCtx = CPublishedItemsFolder::GetUserFilesDescription(
                                (CPublishedItemsFolder *)((char *)this - 48),
                                v19,
                                (void **)&pszStr2);
          if ( ObjectFromBindCtx >= 0 )
          {
            ObjectFromBindCtx = -2147467259;
            pidl = 0LL;
            v20 = 0;
            v28 = 0LL;
            do
            {
              if ( (*(int (__fastcall **)(LPCWSTR, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)pszStr2 + 80LL))(
                     pszStr2,
                     v18,
                     &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                     &v28) < 0 )
                break;
              v32 = 0LL;
              if ( ((int (__fastcall *)(struct IPropertyStore *, GUID *, LPITEMIDLIST *))v28->lpVtbl->GetValue)(
                     v28,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v32) >= 0 )
              {
                pszStr1 = 0LL;
                if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64, LPCWSTR *))(*(_QWORD *)&v32->mkid.cb + 40LL))(
                       v32,
                       2147581953LL,
                       &pszStr1) >= 0 )
                {
                  if ( !StrCmpICW(pszStr1, v17) )
                  {
                    v20 = 1;
                    v21 = (unsigned int)BindCtx_GetFolderEnumMode(a3);
                    ObjectFromBindCtx = CPublishedItemsFolder::CreateItemFromData(
                                          (CPublishedItemsFolder *)((char *)this - 48),
                                          (struct IPublishedItemDescription *)v28,
                                          v21,
                                          (struct _ITEMID_CHILD **)&pidl);
                  }
                  CoTaskMemFree((LPVOID)pszStr1);
                }
                (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v32->mkid.cb + 16LL))(v32);
              }
              ((void (__fastcall *)(struct IPropertyStore *))v28->lpVtbl->Release)(v28);
              ++v18;
            }
            while ( !v20 );
            v22 = v26;
            if ( ObjectFromBindCtx >= 0 )
            {
              v23 = v25;
              if ( v25 )
              {
                pszStr1 = 0LL;
                ObjectFromBindCtx = CLibrariesFolderBase::_OnBindToObject(
                                      this,
                                      0LL,
                                      (const struct _ITEMIDLIST_RELATIVE *)pidl,
                                      0LL,
                                      &GUID_000214e6_0000_0000_c000_000000000046,
                                      (void **)&pszStr1);
                if ( ObjectFromBindCtx >= 0 )
                {
                  v32 = 0LL;
                  ObjectFromBindCtx = (*(__int64 (__fastcall **)(LPCWSTR, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)pszStr1 + 24LL))(
                                        pszStr1,
                                        v27,
                                        a3,
                                        v23,
                                        0LL,
                                        &v32,
                                        v22);
                  if ( ObjectFromBindCtx >= 0 )
                  {
                    ObjectFromBindCtx = SHILCombine(pidl, v32, a6);
                    ILFree(v32);
                  }
                  (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr1 + 16LL))(pszStr1);
                }
              }
              else
              {
                if ( v26 )
                  CLibrariesFolderBase::_OnGetAttributesOf(
                    this,
                    0LL,
                    1u,
                    (const struct _ITEMID_CHILD *const *)&pidl,
                    v26);
                *a6 = (struct _ITEMIDLIST_RELATIVE *)pidl;
                pidl = 0LL;
              }
              ILFree(pidl);
            }
            (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2 + 16LL))(pszStr2);
          }
        }
        LocalFree(v17);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ObjectFromBindCtx;
}
