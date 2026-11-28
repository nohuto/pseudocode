/*
 * XREFs of ??$SharedMemAllocObject@UAR_CACHE_HEADER@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@UAR_CACHE_HEADER@@@@PEAPEAUAR_CACHE_HEADER@@@Z @ 0x18014CBE0
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SharedMemAllocObject<AR_CACHE_HEADER>(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v8) < 0
    || (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, 92LL, a2) < 0
    || *a2 == -1
    || (v6 = v8 + (unsigned int)*a2) == 0 )
  {
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)(v6 + 24) = -1;
    *(_QWORD *)(v6 + 36) = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 44) = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 52) = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 60) = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 68) = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 76) = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 84) = 0xFFFFFFFFLL;
    *(_DWORD *)(v6 + 8) = 26;
    *(_DWORD *)v6 = 11316224;
  }
  if ( a3 )
    *a3 = v6;
  return v6 == 0 ? 0x8007000E : 0;
}
