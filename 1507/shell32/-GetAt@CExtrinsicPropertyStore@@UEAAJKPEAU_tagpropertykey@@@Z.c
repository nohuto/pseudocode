/*
 * XREFs of ?GetAt@CExtrinsicPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1800D9940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetAt(
        CExtrinsicPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebx
  GUID *v7; // rax
  __int64 v9; // rsi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  *a3 = PKEY_Null;
  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 80, &SRWLock);
  if ( (_DWORD)v3 )
  {
    v9 = *((_QWORD *)this + 18);
    if ( v9 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v9 + 32LL))(
             v9,
             (unsigned int)(v3 - 1),
             a3);
    else
      v6 = -2147418113;
  }
  else
  {
    _mm_lfence();
    v7 = (GUID *)*((_QWORD *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers + 3 * v3);
    a3->fmtid = *v7;
    a3->pid = v7[1].Data1;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
