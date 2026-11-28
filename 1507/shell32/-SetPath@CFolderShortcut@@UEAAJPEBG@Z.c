/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x18034F740
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const unsigned __int16 *a2)
{
  int Link; // ebx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( Link >= 0 && PathIsDirectoryW(a2) )
  {
    Link = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 160LL))(
             *((_QWORD *)this + 19),
             a2);
    Pidl_Set((volatile __int64 *)this + 15, 0LL);
  }
  return (unsigned int)Link;
}
