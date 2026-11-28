/*
 * XREFs of ?_s_ReleaseOverlay@CFSIconOverlayManager@@CAHPEAUFSIconOverlay@@PEAX@Z @ 0x18014E4E0
 * Callers:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_ReleaseOverlay(__int64 *p, void *pData)
{
  __int64 v2; // rdi

  if ( p )
  {
    v2 = *p;
    *p = 0LL;
    if ( v2 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v2 + 16LL))(v2, pData);
  }
  return 1LL;
}
