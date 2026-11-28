/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1802244B0
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800650DC (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18006693C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _AddEntryToArray @ 0x1800679B8 (_AddEntryToArray.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180143818 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18017085C (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180191A4C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x180193464 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, _QWORD *a2)
{
  unsigned __int64 v2; // rsi
  char *v3; // r12
  __int64 v6; // rbx
  int v7; // r15d
  int v8; // eax
  __int64 *v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 i; // rsi
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  signed int LastError; // eax
  int v16; // edx
  unsigned int v17; // r8d
  __int64 *v18; // rsi
  __int64 *v19; // r14
  __int64 v20; // rbx
  __int64 v21; // r14
  unsigned __int64 v22; // rsi
  unsigned __int64 j; // rbx
  signed int v24; // eax
  int v25; // edx
  unsigned int v26; // r8d
  unsigned __int64 k; // rbx
  char v29[8]; // [rsp+20h] [rbp-58h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-50h]
  __int64 *v31; // [rsp+30h] [rbp-48h] BYREF
  __int64 v32; // [rsp+38h] [rbp-40h]
  __int64 v33; // [rsp+40h] [rbp-38h]
  __int64 v34; // [rsp+48h] [rbp-30h]
  __int64 v35; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-20h]
  __int64 v37; // [rsp+60h] [rbp-18h]
  __int64 v38; // [rsp+68h] [rbp-10h]
  __int64 v39; // [rsp+C0h] [rbp+48h] BYREF

  v2 = 0LL;
  v3 = (char *)this + 168;
  v31 = 0LL;
  v33 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  v7 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock((__int64)this + 168, (__int64)v29, 0x1F4u);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)v29) )
  {
    v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (__int64 *)this + 8,
           a2[1]);
    if ( v7 >= 0 )
    {
      v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64 *)&v31,
             *((_QWORD *)this + 9));
      if ( v7 < 0 )
      {
        v6 = v32;
      }
      else
      {
        v6 = v32;
        if ( *((_QWORD *)this + 9) )
        {
          do
          {
            v39 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        (_QWORD *)this + 8,
                        v2,
                        &v39) >= 0 )
            {
              if ( v6 != v34
                || (v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                           (__int64 *)&v31,
                           v6 + 1),
                    v6 = v32,
                    v8 >= 0) )
              {
                v32 = ++v6;
                v9 = &v31[v6 - 1];
                if ( v9 )
                {
                  v10 = v39;
                  *v9 = v39;
                  if ( v10 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v39);
            ++v2;
          }
          while ( v2 < *((_QWORD *)this + 9) );
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)this + 64);
        for ( i = 0LL; i < a2[1]; ++i )
        {
          v39 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a2,
                      i,
                      &v39) >= 0 )
          {
            v12 = *((_QWORD *)this + 9);
            if ( v12 != *((_QWORD *)this + 11)
              || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64 *)this + 8,
                        v12 + 1) >= 0 )
            {
              v13 = (_QWORD *)(*((_QWORD *)this + 8) + 8 * (*((_QWORD *)this + 9))++);
              if ( v13 )
              {
                v14 = v39;
                *v13 = v39;
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v39);
        }
      }
    }
    if ( !ReleaseMutex(hMutex) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v16, v17);
      __debugbreak();
    }
    if ( v7 >= 0 )
    {
      v18 = v31;
      v19 = &v31[v6];
      if ( 8 * v6 )
      {
        do
        {
          v20 = *v18;
          v39 = v20;
          if ( v20 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 72LL))(v20);
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v39);
          ++v18;
        }
        while ( v18 != v19 );
      }
      CSyncIntegrationManager::_CleanupCache(this);
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v21 = 0LL;
      v38 = 0LL;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock((__int64)v3, (__int64)v29, 0x1F4u);
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)v29) )
      {
        if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    &v35,
                    *((_QWORD *)this + 13)) >= 0 )
        {
          for ( j = 0LL; j < *((_QWORD *)this + 13); ++j )
          {
            v39 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * j);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(&v39);
            AddEntryToArray(&v35, &v39);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v39);
          }
        }
        if ( !ReleaseMutex(hMutex) )
        {
          v24 = GetLastError();
          if ( v24 > 0 )
            v24 = (unsigned __int16)v24 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24, v25, v26);
          __debugbreak();
        }
        v22 = v36;
        v21 = v35;
      }
      for ( k = 0LL; k < v22; ++k )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 8 * k) + 104LL))(*(_QWORD *)(v21 + 8 * k));
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v35);
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v31);
  return (unsigned int)v7;
}
