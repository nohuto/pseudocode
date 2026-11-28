/*
 * XREFs of ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180144664
 * Callers:
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1800F7C74 (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18013D8B8 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x1801441C0 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SharedMemAllocObject<CCacheDir>(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v8) < 0
    || (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, 16LL, a2) < 0
    || *a2 == -1
    || (v6 = (_DWORD *)(v8 + (unsigned int)*a2)) == 0LL )
  {
    v6 = 0LL;
  }
  else
  {
    v6[2] = -1;
    v6[3] = -1;
    *v6 = 11316237;
  }
  if ( a3 )
    *a3 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
