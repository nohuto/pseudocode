/*
 * XREFs of ?InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ @ 0x180105F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801063B0 (-Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x1801385A8 (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180138624 (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerTask::InternalResumeRT(CRegistryPackageChangeListenerBase **this)
{
  struct CAppResolverCacheManager *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  if ( AcquireExistingAppResolverCache(&v3) >= 0 )
    CRegistryPackageChangeListenerBase::Rescan(this[9]);
  ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(&v3);
  return 0LL;
}
