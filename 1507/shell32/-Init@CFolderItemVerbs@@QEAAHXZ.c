/*
 * XREFs of ?Init@CFolderItemVerbs@@QEAAHXZ @ 0x18052A53C
 * Callers:
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180529D34 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderItemVerbs::Init(CFolderItemVerbs *this)
{
  HMENU PopupMenu; // rax
  __int64 v3; // rdi
  signed int i; // ebx
  HMENU v5; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-108h] BYREF
  char v8; // [rsp+80h] [rbp-B8h] BYREF

  if ( !*((_QWORD *)this + 12) )
    return 0LL;
  PopupMenu = CreatePopupMenu();
  v3 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 11) = PopupMenu;
  if ( (*(int (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)v3 + 24LL))(
         v3,
         PopupMenu,
         0LL,
         1LL,
         0x7FFF,
         16) < 0 )
    return 0LL;
  for ( i = GetMenuItemCount(*((HMENU *)this + 11)) - 1; i >= 0; --i )
  {
    v5 = (HMENU)*((_QWORD *)this + 11);
    mii.dwItemData = 0LL;
    mii.dwTypeData = (LPWSTR)&v8;
    mii.cbSize = 80;
    mii.fMask = 18;
    mii.cch = 80;
    mii.fType = 2048;
    GetMenuItemInfoW(v5, i, 1, &mii);
    if ( (mii.fType & 0x800) != 0 )
      DeleteMenu(*((HMENU *)this + 11), i, 0x400u);
  }
  return 1LL;
}
