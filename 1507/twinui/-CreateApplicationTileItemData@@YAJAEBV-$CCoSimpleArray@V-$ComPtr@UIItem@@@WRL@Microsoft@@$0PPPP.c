/*
 * XREFs of ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210
 * Callers:
 *     ?CreateTileItemData@CApplicationTileItemDataFactory@@UEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x180133A60 (-CreateTileItemData@CApplicationTileItemDataFactory@@UEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1800FC020 (-ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 *     ?Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z @ 0x1800FC440 (-Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1800FCD4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?GetItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAI@Z @ 0x1800FCE3C (-GetItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAGPEAPEAG@Z @ 0x1800FD124 (-_AddUpdateItem@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefa.c)
 *     ??$_Add@$$QEAUTILE_ITEM_DATA@@@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAJ$$QEAUTILE_ITEM_DATA@@PEA_K@Z @ 0x180127884 (--$_Add@$$QEAUTILE_ITEM_DATA@@@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127C74 (-s_LookupEntry@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefau.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?CCommandingTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayoutData@@@Z @ 0x1802B65E8 (-CCommandingTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayo.c)
 *     ?CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z @ 0x1802B68AC (-CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z.c)
 *     ?ReadTileItemProperties_SearchMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1802B6A80 (-ReadTileItemProperties_SearchMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z @ 0x18057BC80 (-VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CreateApplicationTileItemData(
        __int64 *a1,
        __int64 a2,
        CLauncherTilePropertyCache *a3,
        int a4,
        __int64 a5)
{
  __int64 *v6; // r14
  int v7; // esi
  __int64 v8; // r12
  __int64 v9; // rax
  void *v10; // rdi
  char v11; // r15
  __int64 v12; // rsi
  int Item; // esi
  struct IShellItem2 *v14; // r14
  struct IShellItem2Vtbl *lpVtbl; // rax
  void *v16; // rbx
  __int64 (__fastcall *v17)(CAppIDMap *, const WCHAR *, unsigned int *); // rbx
  void **v18; // rbx
  const WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(CLauncherTilePropertyCache *, int, struct IPropertyStore *); // rbx
  struct IPropertyStore *v23; // r14
  void *v24; // r14
  struct IShellItem2 *v25; // r14
  const struct _GUID *v27; // rdx
  int v28; // eax
  wchar_t *v29; // rbx
  _DWORD *v30; // rax
  void *v31; // [rsp+38h] [rbp-D0h] BYREF
  struct IPropertyStore *v32; // [rsp+40h] [rbp-C8h] BYREF
  struct IPropertyStore *v33; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszOut; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem2 *v36; // [rsp+60h] [rbp-A8h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-A0h] BYREF
  __m256i ppwsz_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v41; // [rsp+A8h] [rbp-60h]
  PROPVARIANT propvar; // [rsp+B0h] [rbp-58h] BYREF
  __m256i v43; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F8h] [rbp-10h]
  void *v46; // [rsp+100h] [rbp-8h]
  __int64 v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]

  v41 = a1[1];
  v6 = a1;
  v7 = 0;
  v8 = 0LL;
  if ( v41 )
  {
    while ( 1 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*v6 + 8 * v8) + 64LL))(
             *(_QWORD *)(*v6 + 8 * v8),
             0LL,
             0LL);
      if ( v7 >= 0 )
        break;
LABEL_41:
      if ( ++v8 >= v41 )
        return (unsigned int)v7;
    }
    v9 = *v6;
    v10 = 0LL;
    ppwsz_8.m256i_i32[0] = 0;
    *(_OWORD *)&ppwsz_8.m256i_u64[1] = 0uLL;
    ppwsz_8.m256i_i64[3] = 0x100000000LL;
    *((_QWORD *)&v39 + 1) = 0x100000000LL;
    v40 = 0LL;
    v11 = 0;
    *(_QWORD *)&v39 = -1LL;
    v12 = *(_QWORD *)(v9 + 8 * v8);
    v36 = 0LL;
    Item = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)v12 + 72LL))(
             v12,
             &IHID_ShellItem,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v36);
    if ( Item < 0 )
    {
LABEL_30:
      v25 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        ((void (__fastcall *)(struct IShellItem2 *))v25->lpVtbl->Release)(v25);
      }
      if ( Item < 0 )
        goto LABEL_64;
      v46 = v10;
      v43 = ppwsz_8;
      v45 = v40;
      v44 = v39;
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      LOBYTE(v48) = v11;
      v47 = 0LL;
      v7 = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
             a5,
             &v43);
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v7 < 0 )
      {
LABEL_64:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Model_Item_Create_Failed);
        v7 = 0;
      }
      if ( v10 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      v6 = a1;
      goto LABEL_41;
    }
    v14 = v36;
    v10 = 0LL;
    v31 = 0LL;
    if ( a4 == 1 )
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
      if ( ((int (__fastcall *)(struct IShellItem2 *, void *, __int64))v14->lpVtbl->GetPropertyStoreForKeys)(
             v14,
             &unk_1805FA7C0,
             3LL) < 0
        || (int)VerifyAppsFolderItem(v33) < 0 )
      {
        Item = CCommandingTileLayoutData_CreateFromShellItem(
                 v14,
                 (struct IAppIDMap *)a2,
                 (struct CTileLayoutData *)&ppwsz_8);
        if ( Item >= 0 )
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&v31, v14);
      }
      else
      {
        psz = 0LL;
        CoTaskMemFree(0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v28 = CreateShellItemInAppsFolder(v33, v27, &v31, (unsigned __int16 **)&psz);
        v29 = (wchar_t *)psz;
        Item = v28;
        if ( v28 >= 0 )
        {
          Item = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __m256i *))(*(_QWORD *)a2 + 24LL))(a2, psz, &ppwsz_8);
          if ( Item >= 0 )
          {
            ReadTileItemProperties_SearchMode(v33, v29, (struct CTileLayoutData *)&ppwsz_8);
            v11 = 1;
          }
        }
        CoTaskMemFree(v29);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
LABEL_27:
      v24 = v31;
      if ( Item >= 0 )
      {
        if ( v31 )
        {
          v10 = v31;
          v31 = 0LL;
          goto LABEL_30;
        }
        Item = -2147467259;
      }
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_30;
    }
    lpVtbl = v36->lpVtbl;
    v32 = 0LL;
    Item = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, __int64, __int64, GUID *, struct IPropertyStore **))lpVtbl->GetPropertyStoreForKeys)(
             v36,
             &unk_1805C2C90,
             11LL,
             1LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v32);
    if ( Item < 0 )
    {
LABEL_25:
      v23 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        ((void (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Release)(v23);
      }
      goto LABEL_27;
    }
    ppszOut = 0LL;
    CoTaskMemFree(0LL);
    ppszOut = 0LL;
    Item = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v32->lpVtbl->GetValue)(
             v32,
             &PKEY_AppUserModel_ID,
             &propvar);
    if ( Item >= 0 )
    {
      if ( propvar.vt )
        Item = PropVariantToStringAlloc(&propvar, &ppszOut);
      else
        Item = -2147023728;
      PropVariantClear_0(&propvar);
    }
    if ( Item < 0 )
    {
LABEL_24:
      CoTaskMemFree(ppszOut);
      goto LABEL_25;
    }
    if ( v31 != v14 )
    {
      ((void (__fastcall *)(struct IShellItem2 *))v14->lpVtbl->AddRef)(v14);
      v16 = v31;
      v31 = v14;
      if ( v16 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = *(__int64 (__fastcall **)(CAppIDMap *, const WCHAR *, unsigned int *))(*(_QWORD *)a2 + 24LL);
    if ( v17 != CAppIDMap::EnsureID )
    {
      Item = v17((CAppIDMap *)a2, ppszOut, (unsigned int *)&ppwsz_8);
      goto LABEL_20;
    }
    v18 = (void **)(a2 + 16);
    psz = ppszOut;
    ppwsz_8.m256i_i32[0] = 0;
    Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             a2 + 40,
             (__int64)&psz,
             &ppwsz_8);
    if ( Item < 0 )
    {
      ppwsz_8.m256i_i32[0] = *(_DWORD *)(a2 + 64);
      v19 = psz;
      *(_DWORD *)(a2 + 64) = ppwsz_8.m256i_i32[0] + 1;
      Item = SHStrDupW(v19, &ppwsz);
      if ( Item >= 0 )
      {
        Item = CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                 v18,
                 v20,
                 &ppwsz_8,
                 &ppwsz);
        if ( Item >= 0 )
        {
          Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                   (void **)(a2 + 40),
                   v21,
                   &ppwsz,
                   &ppwsz_8);
          if ( Item >= 0 )
            goto LABEL_20;
          if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(v18) >= 0 )
          {
            v30 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                              *(_QWORD *)(a2 + 32),
                              *(unsigned int *)(a2 + 20),
                              &ppwsz_8);
            if ( *v30 == 1 )
            {
              *v30 = 2;
              ++*(_DWORD *)(a2 + 24);
              --*(_DWORD *)v18;
            }
          }
        }
        CoTaskMemFree(ppwsz);
      }
    }
LABEL_20:
    if ( Item >= 0 )
    {
      ReadTileItemProperties_ApplicationMode(v32, (const unsigned __int16 *)ppszOut, (struct CTileLayoutData *)&ppwsz_8);
      v11 = 1;
      if ( a3 )
      {
        v22 = *(__int64 (__fastcall **)(CLauncherTilePropertyCache *, int, struct IPropertyStore *))(*(_QWORD *)a3 + 24LL);
        if ( v22 == CLauncherTilePropertyCache::Update )
          CLauncherTilePropertyCache::Update(a3, ppwsz_8.m256i_i32[0], v32);
        else
          v22(a3, ppwsz_8.m256i_u32[0], v32);
      }
    }
    goto LABEL_24;
  }
  return 0LL;
}
