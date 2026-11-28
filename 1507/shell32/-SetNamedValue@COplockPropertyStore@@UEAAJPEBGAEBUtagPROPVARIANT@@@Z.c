/*
 * XREFs of ?SetNamedValue@COplockPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x18047A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COplockPropertyStore::SetNamedValue(
        COplockPropertyStore *this,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
