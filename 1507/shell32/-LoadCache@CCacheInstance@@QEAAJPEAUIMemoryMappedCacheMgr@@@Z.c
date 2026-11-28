/*
 * XREFs of ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800A6ADC
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 * Callees:
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800A69F8 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::LoadCache(CCacheInstance *this, struct IMemoryMappedCacheMgr *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v7; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(struct IMemoryMappedCacheMgr *, GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &GUID_AppResolverCache,
         1LL);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x58B,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v3,
      0);
  if ( v4 >= 0 )
  {
    v5 = CCacheInstance::_VerifyCacheAndSetHeader(this);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x58E,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5,
        v7);
  }
  return (unsigned int)v4;
}
