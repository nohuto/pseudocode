/*
 * XREFs of ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z @ 0x18034D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x18034FE30 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

int __fastcall CFolderShortcut::GetDefaultColumnState(CFolderShortcut *this, unsigned int a2, unsigned int *a3)
{
  int result; // eax

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 21) + 128LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
