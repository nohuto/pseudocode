/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18002EFA0 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18025FC00 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803D0684 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x1803D0808 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1803D0A68 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ??$FindEx@VCBrowserRegistryCacheEntryFinder@@@?$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEBAJAEBVCBrowserRegistryCacheEntryFinder@@AEBQEAUBrowserRegistryCacheEntry@@PEA_K_K@Z @ 0x18002E5B8 (--$FindEx@VCBrowserRegistryCacheEntryFinder@@@-$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E790 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18002F350 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18002F56C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AreNewHandlersFound @ 0x180582108 (AreNewHandlersFound.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureCache(_RTL_RUN_ONCE *lpCriticalSection, char a2)
{
  LPCRITICAL_SECTION v3; // r15
  unsigned __int64 v4; // r13
  char v5; // r12
  unsigned __int16 *v6; // rsi
  int Error; // edi
  int Value; // eax
  ULONG_PTR SpinCount; // rbx
  HANDLE *p_LockSemaphore; // r14
  void *v11; // rcx
  __int64 v12; // r15
  ULONG_PTR v13; // r12
  char *v14; // rbx
  int BrowserProgIdsFromRegistry; // eax
  HANDLE v16; // rdx
  _QWORD *v17; // rdx
  void *v18; // rcx
  char v19; // r14
  void *v21; // rcx
  int v22; // eax
  const unsigned __int16 *v23; // rbx
  _BYTE *v24; // rbx
  LPVOID pv; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-39h] BYREF
  void *pData; // [rsp+50h] [rbp-31h] BYREF
  int v29; // [rsp+58h] [rbp-29h]
  ULONG_PTR v30; // [rsp+60h] [rbp-21h]
  __int64 v31; // [rsp+68h] [rbp-19h] BYREF
  __int64 v32; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-9h]
  __int64 v34; // [rsp+80h] [rbp-1h]
  __int64 v35; // [rsp+88h] [rbp+7h]
  _QWORD v36[4]; // [rsp+90h] [rbp+Fh] BYREF

  v3 = (LPCRITICAL_SECTION)lpCriticalSection;
  pData = lpCriticalSection;
  CCritSecDelayInitBase::Enter(lpCriticalSection);
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v27 = 0LL;
  Error = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v29 = Value;
  if ( a2 || LODWORD(v3[1].OwningThread) != Value )
  {
    SpinCount = v3[1].SpinCount;
    p_LockSemaphore = &v3[1].LockSemaphore;
    v36[0] = v3[1].LockSemaphore;
    v36[2] = v3[2].DebugInfo;
    v36[1] = v3[1].SpinCount;
    v36[3] = *(_QWORD *)&v3[2].LockCount;
    v30 = SpinCount;
    v3[1].LockSemaphore = 0LL;
    v3[2].DebugInfo = 0LL;
    v3[1].SpinCount = 0LL;
    *(_QWORD *)&v3[2].LockCount = 0LL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&v3[1].LockSemaphore);
    Error = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
              (__int64)&v3[1].LockSemaphore,
              2uLL);
    if ( Error >= 0 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Error = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v32);
      if ( Error >= 0 )
      {
        v12 = v32;
        v13 = SpinCount;
        do
        {
          if ( v4 >= v33 )
            break;
          Error = CTCoAllocPolicy::Alloc(v11, 1u, 0x2A4uLL, &pv);
          if ( Error >= 0 )
          {
            v14 = (char *)pv;
            Error = StringCchCopyW((unsigned __int16 *)pv, 0x104uLL, *(const unsigned __int16 **)(v12 + 8 * v4));
            if ( Error >= 0 )
            {
              BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                             (const unsigned __int16 *)v14,
                                             (unsigned __int16 (*)[2][39])(v14 + 520));
              Error = BrowserProgIdsFromRegistry;
              if ( BrowserProgIdsFromRegistry < 0 )
              {
                if ( BrowserProgIdsFromRegistry == -2147024894 )
                  Error = 0;
              }
              else
              {
                v16 = p_LockSemaphore[1];
                Error = 0;
                if ( v16 != p_LockSemaphore[3]
                  || (Error = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                (__int64)p_LockSemaphore,
                                (unsigned __int64)v16 + 1),
                      Error >= 0) )
                {
                  p_LockSemaphore[1] = (char *)p_LockSemaphore[1] + 1;
                  v17 = (char *)*p_LockSemaphore + 8 * ((__int64)p_LockSemaphore[1] - 1);
                  if ( v17 )
                    *v17 = v14;
                }
                if ( Error >= 0 )
                {
                  if ( v13 )
                  {
                    if ( !v6
                      && CTSimpleFixedArray<BrowserRegistryCacheEntry *,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::FindEx<CBrowserRegistryCacheEntryFinder>(
                           (CBrowserRegistryCacheEntryFinder *)v36,
                           (__int64)v17,
                           (const struct BrowserRegistryCacheEntry **)&pv,
                           &v31) < 0 )
                    {
                      v22 = CTCoAllocPolicy::Alloc(v21, 1u, 0x2A4uLL, (void **)&v27);
                      v6 = v27;
                      if ( v22 >= 0 )
                      {
                        v23 = (const unsigned __int16 *)pv;
                        StringCchCopyW(v27, 0x104uLL, (const unsigned __int16 *)pv);
                        StringCchCopyW(v6 + 260, 0x27uLL, v23 + 260);
                        StringCchCopyW(v6 + 299, 0x27uLL, v23 + 299);
                      }
                    }
                  }
                  v14 = 0LL;
                  pv = 0LL;
                }
              }
            }
            CoTaskMemFree(v14);
          }
          ++v4;
        }
        while ( Error >= 0 );
        v3 = (LPCRITICAL_SECTION)pData;
        v5 = 0;
        SpinCount = v30;
      }
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v32);
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v32);
      if ( Error >= 0 )
      {
        LODWORD(v3[1].OwningThread) = v29;
        if ( !a2 )
        {
          if ( !SpinCount || (v5 = 1, v3[1].SpinCount <= SpinCount) )
            v5 = 0;
        }
      }
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v36);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v36);
  }
  LeaveCriticalSection(v3);
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    v19 = 0;
    if ( v5 )
      v19 = AreNewHandlersFound();
    if ( v6 || v19 )
    {
      Error = CTCoAllocPolicy::Alloc(v18, 1u, 0x20AuLL, &pData);
      if ( Error >= 0 )
      {
        v24 = pData;
        if ( v6 )
          StringCchCopyW((unsigned __int16 *)pData, 0x104uLL, v6);
        v24[520] = v19;
        if ( SHCreateThread(CBrowserRegistryCache::_s_LaunchNewBrowserToastThreadProc, v24, 8u, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
LABEL_49:
            CoTaskMemFree(v24);
            goto LABEL_29;
          }
        }
        v24 = 0LL;
        goto LABEL_49;
      }
    }
  }
LABEL_29:
  CoTaskMemFree(v6);
  return (unsigned int)Error;
}
