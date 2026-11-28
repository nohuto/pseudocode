/*
 * XREFs of ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174
 * Callers:
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Add@$$QEAUTILE_ITEM_DATA@@@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAJ$$QEAUTILE_ITEM_DATA@@PEA_K@Z @ 0x180127884 (--$_Add@$$QEAUTILE_ITEM_DATA@@@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?RemoveAll@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAXXZ @ 0x180127960 (-RemoveAll@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_082aa92c81a94e039b4a1631d72f892e_@@AEBQEBGAEA_N@Z @ 0x1802B177C (--$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@-$CSimpleHashTable@PEBG_NVCStringH.c)
 *     ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC (-RemoveAll@-$CSimpleHashTable@_K_NV-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K@@VCDefaultR.c)
 *     ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C (-AddPathToFileHashTable@@YAJAEAV-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBG.c)
 */

__int64 __fastcall CTileItemDataSource::_RemoveDuplicatedCommandingSuggestion(__int64 a1, __int64 a2, IMalloc *a3)
{
  unsigned int v3; // edi
  int As; // ebx
  bool v7; // al
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // rdx
  void *v13; // rdi
  int v14; // eax
  unsigned __int64 v15; // r15
  _QWORD *v16; // r14
  __int64 v17; // rdi
  int v18; // eax
  IMalloc *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r8d
  int v23; // eax
  char v25[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-C8h] BYREF
  void *v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+5Ch] [rbp-A4h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  LPVOID v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  _QWORD *v37; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  PROPERTYKEY v41; // [rsp+B0h] [rbp-50h] BYREF
  struct _tagpropertykey v42; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR Buffer[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszPathOut[264]; // [rsp+300h] [rbp+200h] BYREF

  *(_DWORD *)(a1 + 92) = -1;
  v3 = 0;
  As = 0;
  v7 = 0;
  v8 = 0LL;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v9 = 0LL;
    while ( !v7 )
    {
      v7 = *(_BYTE *)(v9 + *(_QWORD *)a2 + 72) == 0;
      ++v8;
      v9 += 80LL;
      if ( v8 >= *(_QWORD *)(a2 + 8) )
      {
        if ( !v7 )
          return (unsigned int)As;
        break;
      }
    }
    v30 = 0;
    v10 = 0LL;
    v31 = 31LL;
    v11 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    do
    {
      if ( As < 0 )
        break;
      v12 = v11 + *(_QWORD *)a2;
      if ( *(_BYTE *)(v12 + 72) )
      {
        As = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
               &v33,
               v12,
               a3);
        if ( As >= 0 )
        {
          if ( (dword_18073237C & 1) == 0 )
          {
            dword_18073237C |= 1u;
            *(PROPERTYKEY *)byte_180731638 = PKEY_AppUserModel_ID;
            *(struct _tagpropertykey *)byte_18073164C = PKEY_AppUserModel_BestShortcut;
          }
          CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v28, 0LL);
          As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (__int64)&v28,
                 *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v11 + *(_QWORD *)a2 + 56),
                 8u,
                 (__int64)byte_180731638,
                 2u);
          if ( As >= 0 )
          {
            lpString1 = 0LL;
            v41 = PKEY_AppUserModel_ID;
            CoTaskMemFree(0LL);
            As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                   &v28,
                   (__int128 *)&v41,
                   (PWSTR *)&lpString1);
            if ( As >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
              {
                if ( GetWindowsDirectoryW(Buffer, 0x104u) )
                  As = 0;
                else
                  As = ResultFromKnownLastError();
                if ( As >= 0 )
                {
                  As = PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
                  if ( As >= 0 )
                    As = AddPathToFileHashTable(&v30, pszPathOut, 0LL);
                }
              }
              else
              {
                v27 = 0LL;
                v42 = PKEY_AppUserModel_BestShortcut;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                As = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                       (__int64)&v28,
                       (__int64)&v42,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v27);
                if ( As >= 0 )
                {
                  pv = 0LL;
                  v13 = v27;
                  CoTaskMemFree(0LL);
                  v14 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                          v13,
                          2147844096LL,
                          &pv);
                  v3 = 0;
                  As = v14;
                  if ( v14 >= 0 )
                    As = AddPathToFileHashTable(&v30, pv, 0LL);
                  CoTaskMemFree(pv);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
              }
            }
            CoTaskMemFree((LPVOID)lpString1);
          }
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v28);
        }
      }
      else
      {
        As = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
               &v37,
               v12,
               a3);
      }
      ++v10;
      v11 += 80LL;
    }
    while ( v10 < *(_QWORD *)(a2 + 8) );
    v15 = 0LL;
    if ( v38 )
    {
      v16 = v37;
      while ( As >= 0 )
      {
        lpString1 = 0LL;
        v25[0] = 0;
        v17 = v16[7];
        CoTaskMemFree(0LL);
        v18 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v17 + 40LL))(
                v17,
                2147844096LL,
                &lpString1);
        v3 = 0;
        As = v18;
        if ( v18 >= 0 )
        {
          As = AddPathToFileHashTable(&v30, lpString1, v25);
          if ( As >= 0 && !v25[0] )
            As = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
                   &v33,
                   (__int64)v16,
                   v19);
        }
        CoTaskMemFree((LPVOID)lpString1);
        ++v15;
        v16 += 10;
        if ( v15 >= v38 )
          goto LABEL_38;
      }
    }
    else
    {
LABEL_38:
      if ( As >= 0 )
      {
        CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll((LPVOID *)a2);
        v20 = v34;
        *(_QWORD *)a2 = v33;
        *(_QWORD *)(a2 + 16) = v35;
        *(_QWORD *)(a2 + 24) = v36;
        *(_QWORD *)(a2 + 8) = v20;
        *(_DWORD *)(a1 + 92) = v20;
        v33 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        v36 = 0LL;
      }
    }
    CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll((LPVOID *)&v37);
    CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll(&v33);
    v21 = v32;
    lpString1 = (LPCWCH)v25;
    v22 = 1;
    if ( v32 )
    {
      do
      {
        if ( v3 >= (unsigned int)v31 )
          break;
        if ( *(_DWORD *)(v21 + 24LL * v3) == 1 )
        {
          v23 = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_082aa92c81a94e039b4a1631d72f892e_>(
                  (__int64)&lpString1,
                  (LPVOID *)(v21 + 8 + 24LL * v3));
          v21 = v32;
          v22 = v23;
        }
        ++v3;
      }
      while ( v22 );
    }
    CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v30);
    CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v30);
  }
  return (unsigned int)As;
}
