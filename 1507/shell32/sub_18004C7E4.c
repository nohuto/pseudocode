/*
 * XREFs of sub_18004C7E4 @ 0x18004C7E4
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x18004C72C (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x18004CE8C (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A7220 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ??$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_77a4100a0df053c2fc472774dbdf7592_@@AEBQEBGAEAU_GUID@@@Z @ 0x1800ABCC4 (--$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@-$CSimpleHashTable@PEBGU_GUID@@VCC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??0?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18059D768 (--0-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18059D8BC (--1-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAX$$QEAPEBGAEAU_GUID@@1@Z @ 0x1805B659C (--$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@.c)
 */

__int64 __fastcall sub_18004C7E4(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdx
  int AppUserModelId; // eax
  HRESULT updated; // edi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  const WCHAR *v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rax
  _DWORD *v21; // rbx
  __int64 v22; // r14
  int v23; // edx
  unsigned int v24; // esi
  int v25; // r12d
  _DWORD *v26; // rsi
  __int64 v27; // r15
  HLOCAL v28; // rsi
  _DWORD *v29; // rbx
  __int64 v30; // r14
  int v32; // [rsp+20h] [rbp-99h]
  int v33; // [rsp+30h] [rbp-89h] BYREF
  __int64 v34; // [rsp+34h] [rbp-85h]
  HLOCAL v35; // [rsp+40h] [rbp-79h]
  int v36; // [rsp+48h] [rbp-71h]
  __int64 v37; // [rsp+4Ch] [rbp-6Dh]
  HLOCAL hMem; // [rsp+58h] [rbp-61h]
  _BYTE v39[24]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v40; // [rsp+78h] [rbp-41h]
  __int128 v41; // [rsp+80h] [rbp-39h] BYREF
  LPCWSTR psz; // [rsp+90h] [rbp-29h] BYREF
  char v43; // [rsp+98h] [rbp-21h] BYREF
  LPWSTR ppwsz; // [rsp+A0h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-9h]
  __int64 v47; // [rsp+B8h] [rbp-1h]
  __int128 v48; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v34 = 31LL;
  v35 = 0LL;
  hMem = 0LL;
  v37 = 31LL;
  CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>(
    v39,
    a2);
  v40 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)v4 + 8LL))(a2);
  ppwsz = (LPWSTR)&v43;
  v36 = 0;
  v33 = 0;
  v46 = -1LL;
  v47 = -1LL;
  pv = 0LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)&v33,
                     (unsigned __int16 **)&pv);
  updated = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v7 = (unsigned int)AppUserModelId;
    v8 = 98LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)v7,
      v32);
    goto LABEL_27;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*a2 + 32))(a2, &v48);
  updated = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 101LL;
    goto LABEL_24;
  }
  ppwsz = (LPWSTR)pv;
  v10 = *(_QWORD *)(*a1 + 88LL);
  if ( v10 )
  {
    v11 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            v10,
            *(unsigned int *)(*a1 + 76LL),
            &ppwsz);
    if ( *(_DWORD *)v11 == 1 )
    {
      v12 = &pvParam;
      v41 = *(_OWORD *)(v11 + 16);
      if ( pv )
        v12 = (const WCHAR *)pv;
      v13 = (WCHAR *)CensorAppID(v12);
      v14 = a1[1];
      ppwsz = v13;
      AppResolverTelemetry::TDLLookup_InitializeWithView::DuplicateAppIdInView<unsigned short const *,_GUID &,_GUID &>(
        v14,
        &ppwsz,
        &v41,
        &v48);
    }
  }
  v15 = *a1;
  v16 = (const WCHAR *)pv;
  v41 = v48;
  psz = (LPCWSTR)pv;
  if ( !*(_QWORD *)(v15 + 88) )
  {
LABEL_17:
    ppwsz = 0LL;
    updated = SHStrDupW(v16, &ppwsz);
    if ( updated >= 0 )
    {
      updated = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  v15 + 72,
                  1LL,
                  &ppwsz,
                  &v41);
      if ( updated >= 0 )
        goto LABEL_25;
      CoTaskMemFree(ppwsz);
    }
    v18 = (unsigned int)updated;
    v19 = 225LL;
    goto LABEL_21;
  }
  if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    *(_QWORD *)(v15 + 88),
                    *(unsigned int *)(v15 + 76),
                    &psz) != 1 )
  {
    v16 = psz;
    goto LABEL_17;
  }
  v17 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
          v15 + 72,
          0LL,
          &psz,
          &v41);
  updated = v17;
  if ( v17 < 0 )
  {
    v18 = (unsigned int)v17;
    v19 = 229LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)v18,
      v32);
    goto LABEL_22;
  }
LABEL_25:
  updated = 0;
LABEL_22:
  if ( updated < 0 )
  {
    v7 = (unsigned int)updated;
    v8 = 109LL;
    goto LABEL_24;
  }
  updated = 0;
LABEL_27:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v46 = 0LL;
  v47 = 0LL;
  if ( a2 )
  {
    v20 = *a2;
    v40 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v20 + 16))(a2);
  }
  CStringHashTable<int,CStringHashPolicy,CStringCompare>::~CStringHashTable<int,CStringHashPolicy,CStringCompare>(v39);
  v21 = hMem;
  v22 = (unsigned int)v37;
  v23 = 1;
  ppwsz = (LPWSTR)&v43;
  if ( hMem )
  {
    v24 = 0;
    do
    {
      if ( v24 >= (unsigned int)v22 )
        break;
      if ( v21[6 * v24] == 1 )
        v23 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_77a4100a0df053c2fc472774dbdf7592_>(
                &ppwsz,
                &v21[6 * v24 + 2],
                &v21[6 * v24 + 4]);
      ++v24;
    }
    while ( v23 );
    if ( (_DWORD)v22 )
    {
      v25 = HIDWORD(v37);
      v26 = v21;
      v27 = v22;
      do
      {
        if ( *v26 == 1 )
        {
          *v26 = 2;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v26 + 4);
          ++v25;
        }
        v26 += 6;
        --v27;
      }
      while ( v27 );
    }
    LocalFree(v21);
  }
  v28 = v35;
  if ( v35 )
  {
    if ( (_DWORD)v34 )
    {
      v29 = v35;
      v30 = (unsigned int)v34;
      do
      {
        if ( *v29 == 1 )
        {
          *v29 = 2;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v29 + 2);
        }
        v29 += 4;
        --v30;
      }
      while ( v30 );
    }
    LocalFree(v28);
  }
  return (unsigned int)updated;
}
