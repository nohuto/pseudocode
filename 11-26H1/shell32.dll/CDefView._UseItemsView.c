/*
 * XREFs of ?_UseItemsView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __
 *     __security_check_cookie
 *     memcmp_0
 */

__int64 __fastcall CDefView::_UseItemsView(struct IViewSettings **this)
{
  int FolderFlags; // ebx
  char FolderViewOptions; // al
  __int64 v4; // rcx
  char v5; // di
  __int64 result; // rax
  __int128 Buf1; // [rsp+20h] [rbp-28h] BYREF

  FolderFlags = IViewSettings_GetFolderFlags(this[173]);
  FolderViewOptions = CDefView::_GetFolderViewOptions((CDefView *)this);
  v4 = (__int64)this[78];
  v5 = FolderViewOptions;
  Buf1 = 0LL;
  if ( (int)IUnknown_GetClassID(v4, (__int64)&Buf1) < 0 )
  {
    return 0LL;
  }
  if ( !memcmp_0(&Buf1, &unk_18064EDD8, 0x10uLL) )
  {
    return 0LL;
  }
  if ( !memcmp_0(&Buf1, &CLSID_AddNewAppFolder, 0x10uLL) )
  {
    return 0LL;
  }
  if ( _(&Buf1, &CLSID_AppUpdateFolder) )
  {
    return 0LL;
  }
  if ( _(&Buf1, &CLSID_ChgRemoveAppFolder) )
  {
    return 0LL;
  }
  if ( (CDefView::_GetViewFlags((__int64)this) & 0x100) != 0 )
  {
    return 0LL;
  }
  result = 1LL;
  if ( (v5 & 1) != 0
    || (v5 & 2) != 0
    || (v5 & 4) != 0
    || (v5 & 8) != 0
    || (FolderFlags & 0x40000) != 0
    || (FolderFlags & 0x2000000) != 0
    || (FolderFlags & 0x4000000) != 0
    || (FolderFlags & 0x800) != 0 )
  {
    return 0LL;
  }
  return result;
}
