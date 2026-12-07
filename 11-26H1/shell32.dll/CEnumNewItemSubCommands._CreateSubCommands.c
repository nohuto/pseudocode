/*
 * XREFs of ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ
 * Callees:
 *     ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumNewItemSubCommands::_CreateSubCommands(IUnknown **this, struct _GUID *a2)
{
  int SubCommandsFromHMENU; // ebx
  HMENU PopupMenu; // rdi
  CEnumNewItemSubCommands *v6; // rcx
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+2Fh] BYREF

  punk = 0LL;
  SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
                           (CEnumNewItemSubCommands *)this,
                           a2,
                           (void **)&punk);
  if ( SubCommandsFromHMENU >= 0 )
  {
    IUnknown_SetSite(punk, this[1]);
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu || (SubCommandsFromHMENU = ResultFromKnownLastError(), SubCommandsFromHMENU >= 0) )
    {
      SubCommandsFromHMENU = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))punk->lpVtbl[1].QueryInterface)(
                               punk,
                               PopupMenu,
                               0LL,
                               1LL,
                               0x7FFF,
                               0);
      if ( SubCommandsFromHMENU >= 0 )
      {
        mii.cbSize = 80;
        mii.fMask = 4;
        memset_0(&mii.fType, 0, 0x48uLL);
        if ( GetMenuItemInfoW(PopupMenu, 0, 1024, &mii)
          || (SubCommandsFromHMENU = ResultFromKnownLastError(), SubCommandsFromHMENU >= 0) )
        {
          v10 = 0LL;
          SubCommandsFromHMENU = ((__int64 (__fastcall *)(IUnknown *, __int64, HMENU, _QWORD, __int64 *))punk->lpVtbl[2].AddRef)(
                                   punk,
                                   279LL,
                                   mii.hSubMenu,
                                   0LL,
                                   &v10);
          if ( SubCommandsFromHMENU >= 0 )
          {
            SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
                                     v6,
                                     (struct IObjectCollection *)a2,
                                     (struct IContextMenu3 *)punk,
                                     mii.hSubMenu);
          }
        }
      }
    }
    IUnknown_SetSite(punk, 0LL);
    if ( PopupMenu )
    {
      DestroyMenu(PopupMenu);
    }
  }
  if ( punk )
  {
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)SubCommandsFromHMENU;
}
