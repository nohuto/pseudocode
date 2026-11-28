/*
 * XREFs of ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z @ 0x18034D630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x18034FE30 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

int __fastcall CFolderShortcut::GetDefaultColumn(
        CFolderShortcut *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int result; // eax

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *))(**((_QWORD **)this + 21) + 120LL))(
             *((_QWORD *)this + 21),
             a2,
             a3,
             a4);
  return result;
}
