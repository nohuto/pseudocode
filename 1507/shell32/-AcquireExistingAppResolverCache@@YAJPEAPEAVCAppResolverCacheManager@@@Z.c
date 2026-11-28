/*
 * XREFs of ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x1801385A8
 * Callers:
 *     ?InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ @ 0x180105F20 (-InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ.c)
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18013A050 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x18059CC60 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805A2090 (-Run@-$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall AcquireExistingAppResolverCache(struct CAppResolverCacheManager **a1)
{
  unsigned int v2; // ebx

  *a1 = 0LL;
  v2 = -2147467260;
  AcquireSRWLockShared(&SRWLock);
  if ( !byte_180717DE9 && qword_1807173F0 )
  {
    *a1 = (struct CAppResolverCacheManager *)qword_1807173F0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1807173F0 + 8LL))(qword_1807173F0);
    v2 = 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
