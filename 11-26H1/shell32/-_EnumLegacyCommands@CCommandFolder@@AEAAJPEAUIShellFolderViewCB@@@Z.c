/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x1803DF6FC
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803DF560 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18013A41C (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      appended = CCommandFolder::_AppendLegacyCommands(this, v6[1]);
    if ( v6[0] )
      appended = CCommandFolder::_AppendLegacyCommands(this, v6[0]);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v6[1]);
    SafeRelease<IUpdatableItemSet>((__int64 *)v6);
  }
  return (unsigned int)appended;
}
