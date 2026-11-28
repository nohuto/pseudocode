/*
 * XREFs of ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x1802B69E4
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B61B0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1802B68B8 (-_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExeDropTarget::_InvokeContextMenu(
        CExeDropTarget *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int inited; // ebx
  CExeDropTarget *v8; // rcx
  HMENU PopupMenu; // rdi
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-B8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v13; // [rsp+40h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CExeDropTarget::_InitICIX(v8, a3, a4, &v13, &hMem);
    if ( inited >= 0 )
    {
      inited = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, int))a2->lpVtbl->QueryContextMenu)(
                 a2,
                 PopupMenu,
                 0LL,
                 1LL,
                 0x7FFF,
                 1);
      if ( inited >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
          v13.lpVerb = (LPCSTR)1;
        else
          v13.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        inited = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
                   a2,
                   &v13);
      }
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
