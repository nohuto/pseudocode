/*
 * XREFs of ?get_ShowCommand@CShortcut@@UEAAJPEAH@Z @ 0x18052FFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShortcut::get_ShowCommand(CShortcut *this, int *a2)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 112LL))(*((_QWORD *)this + 10), a2);
}
