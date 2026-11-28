/*
 * XREFs of ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18046F410
 * Callers:
 *     ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z @ 0x18046E240 (-OnTaskComplete@CFolderMenu@@UEAAJIK@Z.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18046F410 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1801BEEF4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18046F410 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 */

__int64 __fastcall CFolderMenu::_UpdateBackgroundTaskMenuItem(CFolderMenu *this, HMENU a2, UINT a3, unsigned int a4)
{
  signed int v7; // ecx
  signed int Error; // eax
  unsigned int updated; // edi
  signed int v10; // esi
  int v11; // r14d
  int v12; // r15d
  int v13; // ebx
  HMENU v14; // rcx
  int MenuItemCount; // [rsp+20h] [rbp-B9h]
  int v17; // [rsp+24h] [rbp-B5h]
  int v18; // [rsp+28h] [rbp-B1h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-99h] BYREF
  MENUITEMINFOW v21; // [rsp+90h] [rbp-49h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  v7 = MenuItemCount;
  if ( MenuItemCount >= 0 )
  {
    updated = -2147467259;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = MenuItemCount;
    updated = Error;
  }
  v10 = 0;
  v17 = a4 & 1;
  v11 = a4 & 2;
  v18 = a4 & 4;
  v12 = a4 & 8;
  while ( v10 < v7 )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, v10, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        v21.cbSize = 80;
        memset_0(&v21.fMask, 0, 0x4CuLL);
        v13 = 0;
        v21.fMask = 1;
        if ( !v17 && !v11 )
        {
          v21.fState = 0;
          v13 = 1;
        }
        if ( v18 )
        {
          v14 = (HMENU)*((_QWORD *)this + 11);
          v21.fState = v12 != 0 ? 8 : 0;
          SHEnableMenuCheckMarkOrBmp(v14);
          v13 = 1;
        }
        if ( v11 )
          DeleteMenu(*((HMENU *)this + 11), a3, 0);
        if ( v13 )
          SetMenuItemInfoW(a2, v10, 1, &v21);
        return updated;
      }
      if ( mii.hSubMenu )
      {
        updated = CFolderMenu::_UpdateBackgroundTaskMenuItem(this, mii.hSubMenu, a3, a4);
        if ( !updated )
          return updated;
      }
    }
    v7 = MenuItemCount;
    ++v10;
  }
  return updated;
}
