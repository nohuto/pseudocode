/*
 * XREFs of CreateSearchOnAnyFolder @ 0x1804F6458
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180280134 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     AppendFolderFiltersToIDList @ 0x1804F6358 (AppendFolderFiltersToIDList.c)
 *     FolderMustForceFullText @ 0x1804F67A4 (FolderMustForceFullText.c)
 *     GetScopeForSearch @ 0x1804F6AE0 (GetScopeForSearch.c)
 *     GetSearchFolderName @ 0x1804F6FD4 (GetSearchFolderName.c)
 *     IsAdvancedQuerySyntaxLocation @ 0x1804F70E4 (IsAdvancedQuerySyntaxLocation.c)
 *     SHCreateSingleKindList @ 0x1804F7504 (SHCreateSingleKindList.c)
 *     CloneChildFilters @ 0x1804F80CC (CloneChildFilters.c)
 *     GetNonFilteredRoot @ 0x1804F869C (GetNonFilteredRoot.c)
 *     AdjustFolderType @ 0x1804FE4D0 (AdjustFolderType.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1805564FC (-GetSearchOptionValue@@YAHK@Z.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        struct _ITEMIDLIST_RELATIVE *Src,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        ITEMIDLIST *a7)
{
  HINSTANCE v8; // r13
  HRESULT NonFilteredRoot; // esi
  int SearchOptionValue; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  HRESULT appended; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v26; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+9Ch] [rbp-64h]
  int v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+C4h] [rbp-3Ch]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v34[6]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = g_hinst;
  v19 = a2;
  LODWORD(pv) = a4;
  *(_QWORD *)&a7->mkid.cb = 0LL;
  NonFilteredRoot = GetNonFilteredRoot(Src, 1LL, pidl);
  if ( NonFilteredRoot >= 0 )
  {
    NonFilteredRoot = SHCreateItemFromIDList(pidl[0], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      NonFilteredRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFObject,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          v20);
      if ( NonFilteredRoot >= 0 )
      {
        (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))v20)(
          *(_QWORD *)v20,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v21);
        v25 = 0LL;
        memset_0(&v26, 0, 0xA8uLL);
        v28 = (unsigned int)FolderMustForceFullText(v21) != 0 ? 2 : 0;
        if ( !(unsigned int)IsAdvancedQuerySyntaxLocation(*(_QWORD *)v20) )
          v28 |= 0x20u;
        v29 = -1;
        v30 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        NonFilteredRoot = GetScopeForSearch(ppv, (unsigned int)pv, (SearchOptionValue != 0) | 0x20u, v34);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(v8, (__int64)&v26);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(v19, v12, v13, v27);
            if ( !(unsigned int)operator==(a3, (__int64)&PKEY_Null) )
            {
              v31 = 1;
              v32 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v15, v14, &v33);
            if ( NonFilteredRoot >= 0 )
            {
              NonFilteredRoot = CoCreateInstance(
                                  &CLSID_SearchIDListFactory,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  (LPVOID *)v22);
              if ( NonFilteredRoot >= 0 )
              {
                NonFilteredRoot = (*(__int64 (__fastcall **)(_QWORD, __int64 *, GUID *, __int64 *))(**(_QWORD **)v22
                                                                                                  + 24LL))(
                                    *(_QWORD *)v22,
                                    &v25,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v19);
                if ( NonFilteredRoot >= 0 )
                {
                  NonFilteredRoot = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)v22
                                                                                                 + 40LL))(
                                      *(_QWORD *)v22,
                                      v19,
                                      0LL,
                                      &pv);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v21 )
                      appended = CloneChildFilters(Src, (struct _ITEMIDLIST_RELATIVE *)pv);
                    else
                      appended = AppendFolderFiltersToIDList((const ITEMIDLIST *)Src, (const ITEMIDLIST *)pv, a7);
                    NonFilteredRoot = appended;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 16LL))(*(_QWORD *)v22);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            CoTaskMemFree(v26);
          }
          SafeRelease<IUpdatableItemSet>(v34);
        }
        SafeRelease<IShellFolder3>(&v21);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  return (unsigned int)NonFilteredRoot;
}
