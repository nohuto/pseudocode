/*
 * XREFs of ?Unadvise@CScopeDialog@@UEAAJXZ @ 0x180381BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CScopeDialog::Unadvise(CScopeDialog *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return 0LL;
}
