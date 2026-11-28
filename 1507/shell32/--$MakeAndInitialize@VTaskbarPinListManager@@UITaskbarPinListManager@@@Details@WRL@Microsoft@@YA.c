/*
 * XREFs of ??$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskbarPinListManager@@@Z @ 0x180155310
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TaskbarPinListManager@@QEAA@XZ @ 0x180155418 (--0TaskbarPinListManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TaskbarPinListManager,ITaskbarPinListManager>(_QWORD *a1)
{
  TaskbarPinListManager *v2; // rax
  TaskbarPinListManager *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (TaskbarPinListManager *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TaskbarPinListManager::TaskbarPinListManager(v2);
    v4 = (**(__int64 (__fastcall ***)(TaskbarPinListManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_ab00548b_4e12_40b2_b790_88496e482f3b,
           a1);
    (*(void (__fastcall **)(TaskbarPinListManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
