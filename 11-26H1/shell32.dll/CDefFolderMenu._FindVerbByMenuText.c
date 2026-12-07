/*
 * XREFs of ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z
 * Callers:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 * Callees:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDefFolderMenu::_FindVerbByMenuText(
        CDefFolderMenu *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        HMENU a4,
        unsigned int *a5)
{
  signed int v9; // ebx
  int VerbByMenuText; // ebx
  struct IContextMenuVtbl *lpVtbl; // rax
  signed int v12; // edi
  HMENU hSubMenu; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[80]; // [rsp+A0h] [rbp-60h] BYREF

  v9 = 0;
  *a5 = -1;
  while ( v9 < GetMenuItemCount(a4) )
  {
    if ( GetMenuStringW(a4, v9, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        {
          VerbByMenuText = (mii.fState & 3) != 0;
          *a5 = mii.wID;
          return (unsigned int)VerbByMenuText;
        }
      }
    }
    ++v9;
  }
  lpVtbl = a2->lpVtbl;
  v16 = 0LL;
  ((void (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))lpVtbl->QueryInterface)(
    a2,
    &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
    &v16);
  v12 = 0;
  VerbByMenuText = -2147467259;
  do
  {
    if ( v12 >= GetMenuItemCount(a4) )
    {
      break;
    }
    mii.cbSize = 80;
    mii.fMask = 4;
    memset_0(&mii.fType, 0, 0x48uLL);
    if ( GetMenuItemInfoW(a4, v12, 1024, &mii) )
    {
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        if ( v16 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64, __int64, HMENU, _QWORD, __int64 *))(*(_QWORD *)v16 + 56LL))(
            v16,
            279LL,
            mii.hSubMenu,
            v12,
            &v18);
          hSubMenu = mii.hSubMenu;
        }
        VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(this, a2, a3, hSubMenu, a5);
      }
    }
    ++v12;
  }
  while ( VerbByMenuText < 0 );
  v14 = v16;
  v16 = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)VerbByMenuText;
}
