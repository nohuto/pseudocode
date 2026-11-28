/*
 * XREFs of ?GetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800D91C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetValue(
        CExtrinsicPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int v5; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v13; // rax
  __int64 (__fastcall *v14)(CExtrinsicPropertyStore *, struct tagPROPVARIANT *, __int64, __int64); // rdi
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  v5 = 0;
  a3->bstrblobVal.pData = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 80, &SRWLock);
  LOBYTE(v8) = 1;
  v9 = 0LL;
  while ( v9 < 0x18 )
  {
    v10 = *(__int64 *)((char *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers + v9);
    if ( a2->pid == *(_DWORD *)(v10 + 16) )
    {
      v13 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v10;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v10 )
        v13 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v10 + 8);
      if ( !v13 )
      {
        v14 = *(__int64 (__fastcall **)(CExtrinsicPropertyStore *, struct tagPROPVARIANT *, __int64, __int64))((char *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers + v9 + 8);
        if ( v14 )
          v5 = v14(this, a3, v7, v8);
        else
          v5 = -2147287035;
        LOBYTE(v8) = 0;
      }
    }
    v9 += 24LL;
    if ( !(_BYTE)v8 )
      goto LABEL_9;
  }
  if ( v5 >= 0 )
  {
    v11 = *((_QWORD *)this + 18);
    if ( v11 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
             *((_QWORD *)this + 18),
             a2,
             a3);
    else
      v5 = -2147418113;
  }
LABEL_9:
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v5;
}
