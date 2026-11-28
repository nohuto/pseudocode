/*
 * XREFs of CreateSearchOnAnyFolder @ 0x180266A84
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180347E28 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180028FF4 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801F9E48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180266E30 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1802EF030 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802EFB60 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802F10A0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x18031C078 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18044F0D4 (-GetSearchOptionValue@@YAHK@Z.c)
 *     AppendFolderFiltersToIDList @ 0x180534710 (AppendFolderFiltersToIDList.c)
 *     FolderMustForceFullText @ 0x180534804 (FolderMustForceFullText.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        const ITEMIDLIST *a1,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        HINSTANCE hInstance,
        int a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  int NonFilteredRoot; // ebx
  BOOL v11; // ebx
  int SearchOptionValue; // edi
  unsigned int v13; // ebx
  unsigned int v14; // edx
  const unsigned __int16 *v15; // rdx
  int v16; // r8d
  const struct _GUID *v17; // rdx
  const unsigned __int16 *v18; // rcx
  int appended; // eax
  LPVOID v21; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v22; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[8]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+9Ch] [rbp-64h]
  int v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+C4h] [rbp-3Ch]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  void *v36; // [rsp+E8h] [rbp-18h] BYREF
  struct IScope *v37[6]; // [rsp+F0h] [rbp-10h] BYREF

  v23 = a2;
  pidl = 0LL;
  *a7 = 0LL;
  NonFilteredRoot = GetNonFilteredRoot(a1, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( NonFilteredRoot >= 0 )
  {
    ppv = 0LL;
    NonFilteredRoot = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      v25 = 0LL;
      NonFilteredRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFObject,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v25);
      if ( NonFilteredRoot >= 0 )
      {
        v24 = 0LL;
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v25)(
          v25,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v24);
        memset_0(v28, 0, 0xB0uLL);
        v21 = 0LL;
        v31 = (unsigned int)FolderMustForceFullText(v24) != 0 ? 2 : 0;
        if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v25)(
               v25,
               &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
               &v21) >= 0 )
        {
          LODWORD(v22) = 0;
          v11 = 1;
          if ( (*(int (__fastcall **)(LPVOID, LPITEMIDLIST *))(*(_QWORD *)v21 + 40LL))(v21, &v22) >= 0 )
            v11 = ((unsigned __int8)v22 & 1) == 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !v11 )
            v31 |= 0x20u;
        }
        v32 = -1;
        v33 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        v13 = (SearchOptionValue != 0) + 32;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
          v13 = (SearchOptionValue != 0) + 2080;
        NonFilteredRoot = GetScopeForSearch(ppv, a4, v13, v37);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(hInstance, v14, v37[0], 0LL, (unsigned __int16 **)&pv);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(v23, v15, v16, &v30);
            if ( !operator==(a3, (__int64)&PKEY_Null) )
            {
              v34 = 1;
              v35 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v18, v17, &v36);
            if ( NonFilteredRoot >= 0 )
            {
              v21 = 0LL;
              NonFilteredRoot = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v21);
              if ( NonFilteredRoot >= 0 )
              {
                v23 = 0LL;
                NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, struct _GUID **))(*(_QWORD *)v21 + 24LL))(
                                    v21,
                                    v28,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v23);
                if ( NonFilteredRoot >= 0 )
                {
                  v22 = 0LL;
                  NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, struct _GUID *, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v21 + 40LL))(
                                      v21,
                                      v23,
                                      0LL,
                                      &v22);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v24 )
                      appended = CloneChildFilters(
                                   (const struct _ITEMIDLIST_ABSOLUTE *)a1,
                                   (const struct _ITEMIDLIST_ABSOLUTE *)v22,
                                   a7);
                    else
                      appended = AppendFolderFiltersToIDList(a1, v22, a7);
                    NonFilteredRoot = appended;
                    ILFree(v22);
                  }
                  (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v23->Data1 + 16LL))(v23);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
            }
            CoTaskMemFree(pv);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)v37);
        }
        SafeRelease<IUpdatableItemSet>(&v24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)NonFilteredRoot;
}
