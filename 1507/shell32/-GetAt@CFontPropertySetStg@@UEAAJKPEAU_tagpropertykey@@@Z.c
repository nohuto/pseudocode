/*
 * XREFs of ?GetAt@CFontPropertySetStg@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1801151D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::GetAt(CFontPropertySetStg *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v3 + 32LL))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  else
    return 2147549183LL;
}
