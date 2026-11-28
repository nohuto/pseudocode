/*
 * XREFs of ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18006E0D4
 * Callers:
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x18006E040 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 * Callees:
 *     ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x18006E228 (-_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IContextMenu_SetInvokeVerbs @ 0x1804E98B0 (IContextMenu_SetInvokeVerbs.c)
 */

__int64 __fastcall CShellExecute::_InvokeInProcExec(CShellExecute *this, IUnknown *punk)
{
  int inited; // ebx
  HMENU PopupMenu; // rbp
  int v6; // r14d
  int v7; // r12d
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-B8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v11; // [rsp+40h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CShellExecute::_InitICIX(this, &v11, &hMem);
    if ( inited >= 0 )
    {
      if ( v11.lpVerb && *v11.lpVerb )
      {
        v6 = 0;
        v7 = 2048;
        IContextMenu_SetInvokeVerbs(punk, (char *)this + 96, 1LL);
      }
      else
      {
        v6 = 1;
        v7 = 1;
      }
      IUnknown_SetSite(punk, (IUnknown *)this);
      inited = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 PopupMenu,
                 0LL,
                 1LL,
                 0x7FFF,
                 v7);
      if ( inited >= 0 )
      {
        if ( v6 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem == -1 )
            v11.lpVerb = 0LL;
          else
            v11.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        }
        inited = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                   punk,
                   &v11);
      }
      IUnknown_SetSite(punk, 0LL);
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
