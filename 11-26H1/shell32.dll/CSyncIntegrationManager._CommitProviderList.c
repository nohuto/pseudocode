/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ
 * Callees:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _AddEntryToArray
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, _QWORD *a2)
{
  unsigned __int64 v2; // rsi
  char *v3; // r12
  __int64 v6; // rbx
  int v7; // r15d
  int v8; // eax
  _QWORD *v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  unsigned __int64 i; // rsi
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  signed int LastError; // eax
  __int64 (__fastcall ****v16)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall ****v17)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v19; // r14
  unsigned __int64 v20; // rsi
  unsigned __int64 j; // rbx
  signed int v22; // eax
  unsigned __int64 k; // rbx
  _BYTE v25[8]; // [rsp+20h] [rbp-58h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-50h]
  __int64 (__fastcall ****v27)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+38h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-38h]
  __int64 v30; // [rsp+48h] [rbp-30h]
  __int64 v31; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-20h]
  __int64 v33; // [rsp+60h] [rbp-18h]
  __int64 v34; // [rsp+68h] [rbp-10h]
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+48h] BYREF

  v2 = 0LL;
  v3 = (char *)this + 168;
  v27 = 0LL;
  v29 = 0LL;
  v6 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v7 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock((__int64)this + 168, (__int64)v25, 0x1F4u);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)v25) )
  {
    v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (__int64)this + 64,
           a2[1]);
    if ( v7 >= 0 )
    {
      v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)&v27,
             *((_QWORD *)this + 9));
      if ( v7 < 0 )
      {
        v6 = v28;
      }
      else
      {
        v6 = v28;
        if ( *((_QWORD *)this + 9) )
        {
          do
          {
            v35 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        (_QWORD *)this + 8,
                        v2,
                        (__int64 *)&v35) >= 0 )
            {
              if ( v6 != v30
                || (v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                           (__int64)&v27,
                           v6 + 1),
                    v6 = v28,
                    v8 >= 0) )
              {
                v28 = ++v6;
                v9 = &v27[v6 - 1];
                if ( v9 )
                {
                  v10 = v35;
                  *v9 = v35;
                  if ( v10 )
                  {
                    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[1])(v10);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
            ++v2;
          }
          while ( v2 < *((_QWORD *)this + 9) );
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)this + 64);
        for ( i = 0LL; i < a2[1]; ++i )
        {
          v35 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a2,
                      i,
                      (__int64 *)&v35) >= 0 )
          {
            v12 = *((_QWORD *)this + 9);
            if ( v12 != *((_QWORD *)this + 11)
              || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64)this + 64,
                        v12 + 1) >= 0 )
            {
              v13 = (_QWORD *)(*((_QWORD *)this + 8) + 8 * (*((_QWORD *)this + 9))++);
              if ( v13 )
              {
                v14 = v35;
                *v13 = v35;
                if ( v14 )
                {
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[1])(v14);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
        }
      }
    }
    if ( !ReleaseMutex(hMutex) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
    if ( v7 >= 0 )
    {
      v16 = v27;
      v17 = &v27[v6];
      if ( 8 * v6 )
      {
        do
        {
          v18 = *v16;
          v35 = v18;
          if ( v18 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v18)[1])(v18);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v18)[9])(v18);
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
          ++v16;
        }
        while ( v16 != v17 );
      }
      CSyncIntegrationManager::_CleanupCache(this);
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v19 = 0LL;
      v34 = 0LL;
      v20 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock((__int64)v3, (__int64)v25, 0x1F4u);
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)v25) )
      {
        if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64)&v31,
                    *((_QWORD *)this + 13)) >= 0 )
        {
          for ( j = 0LL; j < *((_QWORD *)this + 13); ++j )
          {
            v35 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 12) + 8 * j);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v35);
            AddEntryToArray(&v31, &v35);
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v35);
          }
        }
        if ( !ReleaseMutex(hMutex) )
        {
          v22 = GetLastError();
          if ( v22 > 0 )
          {
            v22 = (unsigned __int16)v22 | 0x80070000;
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
          __debugbreak();
        }
        v20 = v32;
        v19 = v31;
      }
      for ( k = 0LL; k < v20; ++k )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 8 * k) + 104LL))(*(_QWORD *)(v19 + 8 * k));
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v31);
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v27);
  return (unsigned int)v7;
}
