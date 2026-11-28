/*
 * XREFs of ?GetCount@CExtrinsicPropertyStore@@UEAAJPEAK@Z @ 0x1800D99E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetCount(CExtrinsicPropertyStore *this, unsigned int *a2)
{
  int v4; // esi
  __int64 v5; // r14
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 80, &SRWLock);
  v5 = *((_QWORD *)this + 18);
  if ( v5 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, a2);
    if ( v4 >= 0 )
      ++*a2;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v4;
}
