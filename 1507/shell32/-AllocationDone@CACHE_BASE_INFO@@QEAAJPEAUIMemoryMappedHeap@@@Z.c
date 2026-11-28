/*
 * XREFs of ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x18014CDCC
 * Callers:
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x18014CCD8 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@IPEBG@Z @ 0x1805A3BF4 (-_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV-$CSimpleArray@U-$OFFSET@VCCacheCategory@@@@@AT.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACHE_BASE_INFO::AllocationDone(CACHE_BASE_INFO *this, struct IMemoryMappedHeap *a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v4);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 1) = v4;
  return result;
}
