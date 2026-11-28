/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180026D78
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18002600C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800260D8 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800261A8 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800265AC (-InternalRelease@-$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1800270F8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1800271A0 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180027274 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18002777C (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1800277AC (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800277D8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExtensionList::_Initialize(
        struct _FILETIME *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  struct _FILETIME *v3; // r15
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // rsi
  struct Windows::Foundation::IExtensionRegistration **v12; // r14
  __int64 v13; // rax
  __int64 *v14; // rdi
  void *v15; // r8
  int v16; // eax
  void **v17; // rcx
  int v18; // ebx
  const unsigned __int16 *v19; // rcx
  const struct _GUID *v20; // r8
  unsigned __int64 i; // rdi
  const struct _GUID *v22; // r8
  void *v23; // r8
  struct _FILETIME v24; // rdx
  void **v25; // rcx
  struct Windows::Foundation::IExtensionRegistration **v26; // rdi
  __int64 v28; // rdi
  char v29[8]; // [rsp+30h] [rbp-99h] BYREF
  void *v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-89h] BYREF
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  struct IExtensionStateManager *v33; // [rsp+50h] [rbp-79h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v35; // [rsp+60h] [rbp-69h] BYREF
  __int64 v36; // [rsp+68h] [rbp-61h]
  __int64 v37; // [rsp+70h] [rbp-59h]
  __int64 v38; // [rsp+78h] [rbp-51h]
  HSTRING v39[4]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v42[4]; // [rsp+C0h] [rbp-9h] BYREF

  v3 = this + 4;
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)&this[4]);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[9],
         a2,
         -1LL);
  if ( v7 >= 0 )
  {
    v7 = CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)this, this + 12);
    if ( v7 >= 0 )
    {
      v7 = _GetRegKeyLastWriteTime(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *(_QWORD *)&this[9],
             1LL,
             &this[13]);
      if ( v7 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime((CExtensionList *)this);
        v32 = 0LL;
        if ( WindowsCreateStringReference(L"Windows.Foundation.ExtensionCatalog", 0x23u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               string,
               &v32);
        if ( v7 >= 0 )
        {
          v31 = 0LL;
          if ( a3 )
          {
            v8 = v32;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v42, a3);
            v9 = v42[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v39, a2);
            v10 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 **))(*(_QWORD *)v8 + 56LL))(
                    v8,
                    v39[0],
                    v9,
                    &v31);
          }
          else
          {
            v28 = v32;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v35, a2);
            v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IExtensionRegistration **, __int64 **))(*(_QWORD *)v28 + 48LL))(
                    v28,
                    v35,
                    &v31);
          }
          v7 = v10;
          if ( v10 >= 0 )
          {
            v11 = 0LL;
            v37 = 0LL;
            v12 = 0LL;
            v38 = 0LL;
            v29[0] = 0;
            v13 = *v31;
            v35 = 0LL;
            v36 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v13 + 56))(v31, v29) >= 0 )
            {
              do
              {
                if ( !v29[0] )
                  break;
                v30 = 0LL;
                v14 = v31;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                if ( (*(int (__fastcall **)(__int64 *, void **))(*v14 + 48))(v14, &v30) >= 0 )
                {
                  if ( v11 != v38
                    || (v16 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                (__int64)&v35,
                                v11 + 1,
                                v15),
                        v11 = v36,
                        v12 = v35,
                        v16 >= 0) )
                  {
                    v36 = ++v11;
                    v17 = (void **)&v12[v11 - 1];
                    if ( v17 )
                    {
                      *v17 = v30;
                      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v17);
                    }
                  }
                }
                v18 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v31 + 64))(v31, v29);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              }
              while ( v18 >= 0 );
            }
            v33 = 0LL;
            Microsoft::WRL::ComPtr<IExtensionStateManager>::InternalRelease(&v33);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v39, a2);
            v7 = CExtensionStateManager::CreateInstance(v19, v39[0], v20, &v33);
            if ( v7 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v11; ++i )
                {
                  v30 = 0LL;
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)&v30);
                  if ( (int)CExtensionListItem::CreateInstance(v12[i], v33, v22, &v30) >= 0 )
                  {
                    v24 = v3[1];
                    if ( v24 != *(_QWORD *)&v3[3]
                      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                (__int64)v3,
                                *(_QWORD *)&v24 + 1LL,
                                v23) >= 0 )
                    {
                      v25 = (void **)(*(_QWORD *)v3 + 8 * (*(_QWORD *)&v3[1])++);
                      if ( v25 )
                      {
                        *v25 = v30;
                        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v25);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)&v30);
                }
              }
              CExtensionStateLock::~CExtensionStateLock((CExtensionStateLock *)&MutexW);
            }
            Microsoft::WRL::ComPtr<IExtensionStateManager>::InternalRelease(&v33);
            if ( v12 )
            {
              if ( v11 )
              {
                v26 = v12;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26++);
                  --v11;
                }
                while ( v11 );
              }
              CoTaskMemFree(v12);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      }
    }
  }
  return (unsigned int)v7;
}
