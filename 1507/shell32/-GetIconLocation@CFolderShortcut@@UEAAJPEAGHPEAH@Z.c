/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x18034DDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetIconLocation(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, int *))(**((_QWORD **)this + 19) + 128LL))(
             *((_QWORD *)this + 19),
             a2,
             a3,
             a4);
  return result;
}
