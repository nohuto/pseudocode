/*
 * XREFs of ?IsCacheFileInOrder@CTileCache@@UEAAHXZ @ 0x18031BC60
 * Callers:
 *     ?IsCacheFileInOrder@CTileCacheLogo@@UEAAHXZ @ 0x18031BFC0 (-IsCacheFileInOrder@CTileCacheLogo@@UEAAHXZ.c)
 *     ?IsCacheFileInOrder@CTileCacheLogoRWBase@@UEAAHXZ @ 0x180322C90 (-IsCacheFileInOrder@CTileCacheLogoRWBase@@UEAAHXZ.c)
 *     ?IsCacheFileInOrder@CTileCacheTickleRWBase@@UEAAHXZ @ 0x180322CE0 (-IsCacheFileInOrder@CTileCacheTickleRWBase@@UEAAHXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z @ 0x180101354 (-_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::IsCacheFileInOrder(CTileCache *this)
{
  __int64 v1; // rdi
  unsigned int v3; // r15d
  volatile int *v4; // rdx
  __int64 v5; // r12
  __int64 v6; // r14
  int SortedAppsFolder; // ebx
  IShellFolder *v8; // rdi
  void *v9; // r8
  int v10; // eax
  unsigned int *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  volatile int *v15; // rdx
  IShellFolder *psfParent; // [rsp+30h] [rbp-69h] BYREF
  __int64 v18; // [rsp+38h] [rbp-61h] BYREF
  PWSTR v19; // [rsp+40h] [rbp-59h] BYREF
  __int64 v20; // [rsp+48h] [rbp-51h]
  __int64 v21; // [rsp+50h] [rbp-49h]
  __int64 v22; // [rsp+58h] [rbp-41h]
  __int64 v23; // [rsp+60h] [rbp-39h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-31h] BYREF
  __int64 v25; // [rsp+70h] [rbp-29h] BYREF
  __int64 v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h]
  __int64 v28; // [rsp+88h] [rbp-11h]
  PROPERTYKEY v29; // [rsp+90h] [rbp-9h] BYREF
  unsigned int v30; // [rsp+100h] [rbp+67h] BYREF
  int v31; // [rsp+108h] [rbp+6Fh] BYREF
  void *ppvItem; // [rsp+110h] [rbp+77h] BYREF
  __int64 v33; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = 1;
  v23 = *((_QWORD *)this + 14);
  v1 = v23;
  if ( *(_DWORD *)(v23 + 36) != SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE) )
  {
    v3 = 0;
    v25 = 0LL;
    v5 = 0LL;
    v26 = 0LL;
    v6 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    psfParent = 0LL;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v4);
    SortedAppsFolder = CTileCache::_GetSortedAppsFolder(this, &psfParent);
    if ( SortedAppsFolder >= 0 )
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
      v8 = psfParent;
      SortedAppsFolder = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
                           psfParent,
                           0LL,
                           64LL,
                           &v33);
      if ( SortedAppsFolder >= 0 )
      {
        do
        {
          SortedAppsFolder = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v33 + 24LL))(
                               v33,
                               1LL,
                               &pidl,
                               0LL);
          if ( SortedAppsFolder )
            break;
          ppvItem = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
          SortedAppsFolder = SHCreateItemWithParent(0LL, v8, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
          if ( SortedAppsFolder >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v18, 0LL);
            SortedAppsFolder = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                 (__int64)&v18,
                                 (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                                 1u,
                                 (__int64)&PKEY_AppUserModel_ID,
                                 1u);
            if ( SortedAppsFolder >= 0 )
            {
              v19 = 0LL;
              v29 = PKEY_AppUserModel_ID;
              v20 = 0LL;
              v21 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              v20 = -1LL;
              v21 = -1LL;
              SortedAppsFolder = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                                   &v18,
                                   (__int128 *)&v29,
                                   &v19);
              if ( SortedAppsFolder >= 0 )
              {
                SortedAppsFolder = (*(__int64 (__fastcall **)(CTileCache *, PWSTR, unsigned int *))(*(_QWORD *)this
                                                                                                  + 72LL))(
                                     this,
                                     v19,
                                     &v30);
                if ( SortedAppsFolder >= 0 )
                {
                  SortedAppsFolder = 0;
                  if ( v6 != v28
                    || (v10 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                                (__int64)&v25,
                                v6 + 1,
                                v9),
                        v6 = v26,
                        SortedAppsFolder = v10,
                        v5 = v25,
                        v10 >= 0) )
                  {
                    v26 = ++v6;
                    v11 = (unsigned int *)(v5 + 4 * (v6 - 1));
                    if ( v11 )
                      *v11 = v30;
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            }
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v18);
          }
          ILFree((LPITEMIDLIST)pidl);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
        }
        while ( !SortedAppsFolder );
        v3 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
      v1 = v23;
    }
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( SortedAppsFolder < 0 )
    {
      if ( v6 )
      {
LABEL_33:
        CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v19);
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&psfParent, v15);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v25);
        return v3;
      }
    }
    else if ( v6 )
    {
      v12 = (unsigned int)(v6 - 1);
      do
      {
        if ( !(_DWORD)v12 )
          break;
        v13 = *(_QWORD *)this;
        ppvItem = 0LL;
        v31 = 0;
        SortedAppsFolder = (*(__int64 (__fastcall **)(CTileCache *, _QWORD, void **, int *))(v13 + 88))(
                             this,
                             *(unsigned int *)(v5 + 4 * v12),
                             &ppvItem,
                             &v31);
        if ( SortedAppsFolder >= 0 && ppvItem )
        {
          v14 = *(_QWORD *)this;
          v33 = 0LL;
          v30 = 0;
          SortedAppsFolder = (*(__int64 (__fastcall **)(CTileCache *, _QWORD, __int64 *, unsigned int *))(v14 + 88))(
                               this,
                               *(unsigned int *)(v5 + 4LL * (unsigned int)(v12 - 1)),
                               &v33,
                               &v30);
          if ( (void *)(v33 + v30) != ppvItem )
            break;
          if ( (_DWORD)v12 == 1 )
            v3 = 1;
        }
        v12 = (unsigned int)(v12 - 1);
      }
      while ( SortedAppsFolder >= 0 );
      if ( SortedAppsFolder >= 0 && v3 )
        *(_DWORD *)(v23 + 36) = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE);
      goto LABEL_33;
    }
    *(_DWORD *)(v1 + 36) = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE);
    v3 = 1;
    goto LABEL_33;
  }
  return v3;
}
