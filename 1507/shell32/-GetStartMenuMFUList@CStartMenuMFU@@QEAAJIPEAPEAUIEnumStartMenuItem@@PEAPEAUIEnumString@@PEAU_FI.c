/*
 * XREFs of ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FA320
 * Callers:
 *     ?GetStartMenuMFUList@CAppResolver@@UEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800F9110 (-GetStartMenuMFUList@CAppResolver@@UEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ @ 0x1800FA204 (-_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ.c)
 *     ?Release@CAppEnumerator@@UEAAKXZ @ 0x1800FAC90 (-Release@CAppEnumerator@@UEAAKXZ.c)
 *     ?GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FAF24 (-GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1800FB55C (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 *     ??0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z @ 0x1800FB688 (--0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CStartMenuMFU::GetStartMenuMFUList(
        LPVOID *ppv,
        unsigned int a2,
        struct IEnumStartMenuItem **a3,
        struct IEnumString **a4,
        struct _FILETIME *a5)
{
  struct CCacheInstance *v9; // rbx
  HRESULT Instance; // edi
  CAppEnumerator *v11; // rax
  CAppEnumerator *v12; // rsi
  unsigned int (__fastcall *v13)(CAppEnumerator *__hidden); // rbx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-58h] BYREF
  CCacheInstance *CacheInstance; // [rsp+38h] [rbp-50h] BYREF

  CacheInstance = CAppResolverCacheManager::GetCacheInstance((CAppResolverCacheManager *)ppv[2]);
  v9 = CacheInstance;
  if ( CacheInstance )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_AppItemsState,
                 0LL,
                 3u,
                 &GUID_65088add_98dd_14c7_ca72_41d30620c9b1,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v11 = (CAppEnumerator *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
        v12 = CAppEnumerator::CAppEnumerator(v11, v9, *(struct IAppItemsState **)SecuritySet, a2);
      else
        v12 = 0LL;
      if ( v12 )
      {
        (*(void (__fastcall **)(CAppEnumerator *))(*(_QWORD *)v12 + 8LL))(v12);
        Instance = CStartMenuMFU::_EnsurePinnedLists(ppv);
        if ( Instance >= 0 )
        {
          Instance = CAppEnumerator::Enumerate(v12, (struct IPinnedList *)*ppv, (struct IPinnedList *)ppv[1]);
          if ( Instance >= 0 )
            Instance = CAppEnumerator::GetStartMenuMFUList(v12, a3, a4, a5);
        }
        v13 = *(unsigned int (__fastcall **)(CAppEnumerator *__hidden))(*(_QWORD *)v12 + 16LL);
        if ( v13 == CAppEnumerator::Release )
          CAppEnumerator::Release(v12);
        else
          v13(v12);
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    Instance = -2147024882;
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&CacheInstance);
  return (unsigned int)Instance;
}
