/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x18034F970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetWorkingDirectory(CFolderShortcut *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 72LL))(
             *((_QWORD *)this + 19),
             a2);
  return result;
}
