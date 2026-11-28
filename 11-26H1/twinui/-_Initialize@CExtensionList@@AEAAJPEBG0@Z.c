/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18005BF28
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800B6A30 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001EEE4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18005D5D4 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A708 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1800B832C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F8264 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801050D0 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180387924 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180389660 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180389A60 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::_Initialize(
        struct _FILETIME *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  struct _FILETIME *v3; // r15
  int v7; // edi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 **); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD *, HSTRING, __int64, __int64 **); // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  struct Windows::Foundation::IExtensionRegistration **v15; // r14
  __int64 v16; // rax
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, struct IExtensionStateManager **); // rdi
  void *v19; // r8
  int v20; // eax
  __int64 *v21; // rcx
  int v22; // ebx
  const unsigned __int16 *v23; // rcx
  const struct _GUID *v24; // r8
  int Instance; // eax
  struct IExtensionStateManager *v26; // rbx
  unsigned __int64 i; // r12
  const struct _GUID *v28; // r8
  void *v29; // r8
  struct _FILETIME v30; // rdx
  __int64 *v31; // rcx
  __int64 *v32; // rbx
  char v34[8]; // [rsp+30h] [rbp-89h] BYREF
  struct IExtensionStateManager *v35; // [rsp+38h] [rbp-81h] BYREF
  __int64 *v36; // [rsp+40h] [rbp-79h] BYREF
  _QWORD *v37; // [rsp+48h] [rbp-71h] BYREF
  HANDLE MutexW; // [rsp+50h] [rbp-69h] BYREF
  struct Windows::Foundation::IExtensionRegistration **v39; // [rsp+58h] [rbp-61h] BYREF
  __int64 v40; // [rsp+60h] [rbp-59h]
  __int64 v41; // [rsp+68h] [rbp-51h]
  __int64 v42; // [rsp+70h] [rbp-49h]
  HSTRING v43[4]; // [rsp+78h] [rbp-41h] BYREF
  HSTRING string; // [rsp+98h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v46[4]; // [rsp+B8h] [rbp-1h] BYREF

  v3 = this + 4;
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)&this[4]);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&this[9],
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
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
        v37 = 0LL;
        if ( WindowsCreateStringReference(L"Windows.Foundation.ExtensionCatalog", 0x23u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               string,
               &v37);
        if ( v7 >= 0 )
        {
          v8 = v37;
          v36 = 0LL;
          v9 = *v37;
          if ( a3 )
          {
            v12 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, __int64 **))(v9 + 56);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v46, a3);
            v13 = v46[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v43, a2);
            v11 = v12(v8, v43[0], v13, &v36);
          }
          else
          {
            v10 = *(__int64 (__fastcall **)(_QWORD *, struct Windows::Foundation::IExtensionRegistration **, __int64 **))(v9 + 48);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v39, a2);
            v11 = v10(v8, v39, &v36);
          }
          v7 = v11;
          if ( v11 >= 0 )
          {
            v14 = 0LL;
            v15 = 0LL;
            v34[0] = 0;
            v39 = 0LL;
            v16 = *v36;
            v40 = 0LL;
            v41 = 0LL;
            v42 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v16 + 56))(v36, v34) >= 0 )
            {
              do
              {
                if ( !v34[0] )
                  break;
                v17 = (__int64)v36;
                v35 = 0LL;
                v18 = *(int (__fastcall **)(__int64, struct IExtensionStateManager **))(*v36 + 48);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                if ( v18(v17, &v35) >= 0 )
                {
                  if ( v14 != v42
                    || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)&v39,
                                v14 + 1,
                                v19),
                        v14 = v40,
                        v15 = v39,
                        v20 >= 0) )
                  {
                    v40 = ++v14;
                    v21 = (__int64 *)&v15[v14 - 1];
                    if ( v21 )
                    {
                      *v21 = (__int64)v35;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
                    }
                  }
                }
                v22 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v36 + 64))(v36, v34);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
              }
              while ( v22 >= 0 );
            }
            v35 = 0LL;
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v43, a2);
            Instance = CExtensionStateManager::CreateInstance(v23, v43[0], v24, (void **)&v35);
            v26 = v35;
            v7 = Instance;
            if ( Instance >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v14; ++i )
                {
                  v35 = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
                  if ( (int)CExtensionListItem::CreateInstance(v15[i], v26, v28, (void **)&v35) >= 0 )
                  {
                    v30 = v3[1];
                    if ( v30 != *(_QWORD *)&v3[3]
                      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (__int64)v3,
                                *(_QWORD *)&v30 + 1LL,
                                v29) >= 0 )
                    {
                      v31 = (__int64 *)(*(_QWORD *)v3 + 8 * (*(_QWORD *)&v3[1])++);
                      if ( v31 )
                      {
                        *v31 = (__int64)v35;
                        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
                }
              }
              CExtensionStateLock::~CExtensionStateLock((CExtensionStateLock *)&MutexW);
            }
            if ( v26 )
              (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( v15 )
            {
              if ( v14 )
              {
                v32 = (__int64 *)v15;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v32++);
                  --v14;
                }
                while ( v14 );
              }
              CoTaskMemFree(v15);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      }
    }
  }
  return (unsigned int)v7;
}
