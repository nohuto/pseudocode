/*
 * XREFs of ?GetValue@CFontPropertySetStg@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180115230
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::GetValue(
        CFontPropertySetStg *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v3 + 40LL))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  else
    return 2147549183LL;
}
