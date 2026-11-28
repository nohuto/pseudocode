/*
 * XREFs of ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18014B3E0
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803DF560 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18013A4C0 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014B57C (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18014B958 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CCommandFolder::_AppendFolderTypeCommands(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  HRESULT View; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  struct IEnumExplorerCommand *v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v12; // [rsp+58h] [rbp-18h] BYREF

  punk = 0LL;
  View = CCommandFolder::_GetView(this, a2, a3, (void **)&punk);
  if ( View >= 0 )
  {
    ppidl = 0LL;
    View = SHGetIDListFromObject(punk, &ppidl);
    if ( View >= 0 )
    {
      v12 = 0LL;
      View = GetShellFolderType((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, &v12);
      if ( View >= 0 )
      {
        v10 = 0LL;
        View = SHGetFolderTypeDescription(&v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10);
        if ( View >= 0 )
        {
          v9 = 0LL;
          View = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &v9);
          if ( View >= 0 )
          {
            v8 = 0LL;
            View = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     a2,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     &v8);
            if ( View >= 0 )
              View = CCommandFolder::_AppendCommands(this, v8);
            if ( v8 )
              ((void (__fastcall *)(struct IEnumExplorerCommand *))v8->lpVtbl->Release)(v8);
          }
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      ILFree(ppidl);
    }
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)View;
}
