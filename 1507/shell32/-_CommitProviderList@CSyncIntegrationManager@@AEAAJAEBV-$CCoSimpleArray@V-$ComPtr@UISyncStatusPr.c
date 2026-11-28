/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180010480
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800107EC (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000FF2C (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180010FC8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x180010FE4 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180011020 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x180011078 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800110A4 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     sub_1800121D8 @ 0x1800121D8 (sub_1800121D8.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001CAD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18021BA7C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // r14
  int v6; // r12d
  int v7; // eax
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 i; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rbx
  int LastError; // eax
  __int64 *v17; // r15
  __int64 *v18; // r14
  __int64 v19; // rbx
  unsigned __int64 v20; // r14
  char IsLocked; // di
  unsigned __int64 j; // rbx
  signed int v23; // eax
  int v24; // edx
  unsigned int v25; // r8d
  _BYTE v27[8]; // [rsp+20h] [rbp-58h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-50h]
  __int64 *v29; // [rsp+30h] [rbp-48h] BYREF
  __int64 v30; // [rsp+38h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-38h]
  __int64 v32; // [rsp+48h] [rbp-30h]
  __int64 v33; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-20h]
  __int64 v35; // [rsp+60h] [rbp-18h]
  __int64 v36; // [rsp+68h] [rbp-10h]
  __int64 v37; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+50h]
  int v39; // [rsp+D0h] [rbp+58h]
  __int64 v40; // [rsp+D8h] [rbp+60h] BYREF

  v38 = a2;
  v2 = 0LL;
  v3 = a2;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v5 = 0LL;
  v6 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v27, 500LL);
  LOBYTE(v37) = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v27);
  if ( (_BYTE)v37 )
  {
    v6 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (char *)this + 56,
           *(_QWORD *)(v3 + 8));
    if ( v6 >= 0 )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             &v29,
             *((_QWORD *)this + 8));
      v5 = v30;
      v6 = v7;
      v39 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0LL;
        if ( *((_QWORD *)this + 8) )
        {
          do
          {
            v40 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        (char *)this + 56,
                        v8,
                        &v40) >= 0 )
            {
              if ( v5 != v32
                || (v9 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                           &v29,
                           v5 + 1),
                    v5 = v30,
                    v9 >= 0) )
              {
                v30 = ++v5;
                v10 = &v29[v5 - 1];
                if ( v10 )
                {
                  v11 = v40;
                  *v10 = v40;
                  if ( v11 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
                }
              }
            }
            Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v40);
            ++v8;
          }
          while ( v8 < *((_QWORD *)this + 8) );
          v3 = v38;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 56);
        for ( i = 0LL; i < *(_QWORD *)(v3 + 8); ++i )
        {
          v40 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      v3,
                      i,
                      &v40) >= 0 )
          {
            v13 = *((_QWORD *)this + 8);
            if ( v13 != *((_QWORD *)this + 10)
              || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                        (char *)this + 56,
                        v13 + 1) >= 0 )
            {
              v14 = (_QWORD *)(*((_QWORD *)this + 7) + 8 * (*((_QWORD *)this + 8))++);
              if ( v14 )
              {
                v15 = v40;
                *v14 = v40;
                if ( v15 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
                  v3 = v38;
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v40);
        }
        v6 = v39;
      }
    }
  }
  if ( (_BYTE)v37 && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    __debugbreak();
  }
  if ( v6 >= 0 )
  {
    v17 = v29;
    v18 = &v29[v5];
    while ( v17 != v18 )
    {
      v19 = *v17;
      v37 = v19;
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 72LL))(v19);
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v37);
      ++v17;
    }
    CSyncIntegrationManager::_CleanupCache(this);
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v20 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v27, 500LL);
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v27);
    if ( IsLocked )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                  &v33,
                  *((_QWORD *)this + 12)) >= 0 )
      {
        for ( j = 0LL; j < *((_QWORD *)this + 12); ++j )
        {
          v37 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * j);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v37);
          sub_1800121D8(&v33, &v37);
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v37);
        }
      }
      v20 = v34;
    }
    if ( IsLocked && !ReleaseMutex(hMutex) )
    {
      v23 = GetLastError();
      if ( v23 > 0 )
        v23 = (unsigned __int16)v23 | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23, v24, v25);
      JUMPOUT(0x1800107E3LL);
    }
    if ( v20 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v33 + 8 * v2) + 104LL))(*(_QWORD *)(v33 + 8 * v2));
        ++v2;
      }
      while ( v2 < v20 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v33);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v29);
  return (unsigned int)v6;
}
