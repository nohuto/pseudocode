/*
 * XREFs of ?KillEnumeration@CShellFolderSet@@UEAAJXZ @ 0x18005CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShellFolderSet::KillEnumeration(CShellFolderSet *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 9);
  result = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 12) = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v1 + 32LL))(
             v1,
             &unk_1805FC6C8,
             -1LL,
             0LL);
  return result;
}
