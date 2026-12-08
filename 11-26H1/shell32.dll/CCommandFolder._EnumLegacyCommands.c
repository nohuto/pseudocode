/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommandFolder::_EnumLegacyCommands(CCommandFolder *this, struct IShellFolderViewCB *a2)
{
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  int appended; // ebx
  struct IEnumUICommand *v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = 0LL;
  lpVtbl = a2->lpVtbl;
  *(_OWORD *)v6 = 0LL;
  appended = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, __int64, _QWORD, struct IEnumUICommand **))lpVtbl[3].MessageSFVCB)(
               a2,
               84LL,
               0LL,
               v6);
  if ( appended >= 0 )
  {
    if ( v6[1] )
    {
      appended = CCommandFolder::_AppendLegacyCommands(this, v6[1]);
    }
    if ( v6[0] )
    {
      appended = CCommandFolder::_AppendLegacyCommands(this, v6[0]);
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v6[1]);
    SafeRelease<IUpdatableItemSet>((IUnknown *)v6);
  }
  return (unsigned int)appended;
}
