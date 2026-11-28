/*
 * XREFs of ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802DC4A8
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ @ 0x1802DC764 (-_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x1802DC260 (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1802DC5F8 (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 */

signed int __fastcall CEnumExplorerCommandOverIContextMenu::_CreateSubCommands(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2)
{
  HMENU *v4; // rsi
  HMENU PopupMenu; // rbx
  signed int result; // eax
  CEnumExplorerCommandOverIContextMenu *v7; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v9[8]; // [rsp+80h] [rbp-28h] BYREF

  v4 = (HMENU *)((char *)this + 56);
  PopupMenu = CreatePopupMenu();
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(v4);
  *v4 = PopupMenu;
  if ( PopupMenu || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               *v4,
               0LL,
               1LL,
               0x7FFF,
               256);
    if ( result >= 0 )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(*v4, 0, 1024, &mii) || (result = ResultFromKnownLastError(), result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, HMENU, _QWORD, _BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                   *((_QWORD *)this + 6),
                   279LL,
                   mii.hSubMenu,
                   0LL,
                   v9);
        if ( result >= 0 )
          return CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
                   v7,
                   a2,
                   *((struct IContextMenu3 **)this + 6),
                   mii.hSubMenu);
      }
    }
  }
  return result;
}
