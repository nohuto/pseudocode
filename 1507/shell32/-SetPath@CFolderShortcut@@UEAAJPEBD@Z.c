/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x18034F6B0
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x18034FF58 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const char *a2)
{
  int LinkA; // ebx

  LinkA = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( LinkA >= 0 && PathIsDirectoryA(a2) )
  {
    LinkA = (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 160LL))(
              *((_QWORD *)this + 21),
              a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)LinkA;
}
