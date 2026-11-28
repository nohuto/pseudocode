/*
 * XREFs of ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x18034E220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetPath(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        unsigned int a3,
        struct _WIN32_FIND_DATAW *a4,
        unsigned int a5)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, struct _WIN32_FIND_DATAW *, unsigned int))(**((_QWORD **)this + 19) + 24LL))(
             *((_QWORD *)this + 19),
             a2,
             a3,
             a4,
             a5);
  return result;
}
