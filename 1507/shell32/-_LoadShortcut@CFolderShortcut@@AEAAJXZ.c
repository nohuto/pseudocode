/*
 * XREFs of ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x180350334
 * Callers:
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18034E780 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x18034EAF0 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x18034FF14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180350054 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180350250 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderShortcut::_LoadShortcut(WCHAR *this)
{
  int TargetPath; // ebx
  WCHAR psz1[264]; // [rsp+20h] [rbp-228h] BYREF

  TargetPath = 0;
  if ( !*((_QWORD *)this + 22) )
  {
    TargetPath = CFolderShortcut::_GetTargetPath((CFolderShortcut *)this, psz1);
    if ( TargetPath >= 0 && !StrCmpIW(psz1, this + 118) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 16LL))(*((_QWORD *)this + 22));
      *((_QWORD *)this + 22) = 0LL;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)TargetPath;
}
