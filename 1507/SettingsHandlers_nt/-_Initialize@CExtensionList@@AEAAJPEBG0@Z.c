/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801FC9B4
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801FA3E4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B3FAC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1801B87F4 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x1801F8260 (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1801F9634 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FA4A0 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FA560 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1801FC028 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801FC5A8 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801FC7A0 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801FD998 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, size_t *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // r15
  int Instance; // ebx
  HSTRING v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  HSTRING v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdi
  void *v13; // r8
  int v14; // eax
  void **v15; // rcx
  int v16; // ebx
  const unsigned __int16 *v17; // rcx
  const struct _GUID *v18; // r8
  unsigned __int64 i; // rdi
  const struct _GUID *v20; // r8
  void *v21; // r8
  __int64 v22; // rdx
  void **v23; // rcx
  __int64 *v24; // rdi
  _BYTE v26[8]; // [rsp+30h] [rbp-49h] BYREF
  void *v27; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v28; // [rsp+40h] [rbp-39h] BYREF
  struct IExtensionStateManager *v29; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-11h]
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)this + 32);
  Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 72,
               a2,
               0xFFFFFFFFFFFFFFFFuLL);
  if ( Instance >= 0 )
  {
    Instance = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( Instance >= 0 )
    {
      Instance = _GetRegKeyLastWriteTime(
                   HKEY_CURRENT_USER,
                   (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                   *((_QWORD *)this + 9),
                   1,
                   (PFILETIME)this + 13);
      if ( Instance >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v30 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = string;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        Instance = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>((__int64)v7, &v30);
        if ( Instance >= 0 )
        {
          v28 = 0LL;
          v8 = v30;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&v32,
            (const WCHAR *)a2);
          Instance = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 **))(*(_QWORD *)v8 + 48LL))(v8, v32, &v28);
          if ( Instance >= 0 )
          {
            v9 = 0LL;
            v34 = 0LL;
            v10 = 0LL;
            v35 = 0LL;
            v26[0] = 0;
            v11 = *v28;
            v32 = 0LL;
            v33 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(v11 + 56))(v28, v26) >= 0 )
            {
              do
              {
                if ( !v26[0] )
                  break;
                v27 = 0LL;
                v12 = (__int64)v28;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v12 + 48LL))(v12, &v27) >= 0 )
                {
                  if ( v9 != v35
                    || (v14 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &v32,
                                v9 + 1,
                                v13),
                        v9 = v33,
                        v10 = v32,
                        v14 >= 0) )
                  {
                    v33 = ++v9;
                    v15 = (void **)(v10 + 2 * v9 - 2);
                    if ( v15 )
                    {
                      *v15 = v27;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
                    }
                  }
                }
                v16 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v28 + 64))(v28, v26);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
              }
              while ( v16 >= 0 );
            }
            v29 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v32,
              (const WCHAR *)a2);
            Instance = CExtensionStateManager::CreateInstance(v17, v32, v18, (void **)&v29);
            if ( Instance >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              Instance = CExtensionStateLock::TryLock(&MutexW);
              if ( Instance >= 0 )
              {
                for ( i = 0LL; i < v9; ++i )
                {
                  v27 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *((struct Windows::Foundation::IExtensionRegistration **)v10 + i),
                              v29,
                              v20,
                              &v27) >= 0 )
                  {
                    v22 = v3[1];
                    if ( v22 != v3[3]
                      || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                v3,
                                v22 + 1,
                                v21) >= 0 )
                    {
                      v23 = (void **)(*v3 + 8 * v3[1]++);
                      if ( v23 )
                      {
                        *v23 = v27;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( v10 )
            {
              if ( v9 )
              {
                v24 = (__int64 *)v10;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24++);
                  --v9;
                }
                while ( v9 );
              }
              CoTaskMemFree(v10);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
    }
  }
  return (unsigned int)Instance;
}
