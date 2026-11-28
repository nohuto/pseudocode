/*
 * XREFs of ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803DE430
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1803DF930 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CCommandFolder::CallBack(
        CCommandFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  if ( a5 == 1 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 0x188u, 0, a7);
    return 0LL;
  }
  else if ( a5 == 2 )
  {
    if ( a6 == 16 )
      CCommandFolder::_InvokeItem((CCommandFolder *)((char *)this - 16), a4);
    return 1LL;
  }
  else
  {
    return 2147500033LL;
  }
}
