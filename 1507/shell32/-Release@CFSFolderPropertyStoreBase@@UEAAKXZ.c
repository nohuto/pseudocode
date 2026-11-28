/*
 * XREFs of ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x18047A090
 * Callers:
 *     ?Release@CFSFolderPropertyStoreBase@@W7EAAKXZ @ 0x180172780 (-Release@CFSFolderPropertyStoreBase@@W7EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolderPropertyStoreBase::Release(CFSFolderPropertyStoreBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CFSFolderPropertyStoreBase *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
