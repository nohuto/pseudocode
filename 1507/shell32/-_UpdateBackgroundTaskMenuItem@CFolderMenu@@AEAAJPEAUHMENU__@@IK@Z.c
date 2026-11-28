/*
 * XREFs of ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18034C8E0
 * Callers:
 *     ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z @ 0x18034B020 (-OnTaskComplete@CFolderMenu@@UEAAJIK@Z.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18034C8E0 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18034C8E0 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804ECA44 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CFolderMenu::_UpdateBackgroundTaskMenuItem(HMENU *this, HMENU a2, unsigned int a3, unsigned int a4)
{
  int MenuItemCount; // eax
  unsigned int Error; // esi
  int v6; // edi
  signed int v7; // ebx
  int v8; // eax
  UINT fState; // ecx
  int v11; // [rsp+20h] [rbp-99h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-79h] BYREF
  MENUITEMINFOW v17; // [rsp+90h] [rbp-29h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  v11 = MenuItemCount;
  if ( MenuItemCount >= 0 )
  {
    Error = -2147467259;
  }
  else
  {
    Error = ResultFromKnownLastError();
    MenuItemCount = v11;
  }
  v6 = 1;
  v7 = 0;
  do
  {
    if ( v7 >= MenuItemCount )
      break;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, v7, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        v17.cbSize = 80;
        memset_0(&v17.fMask, 0, 0x4CuLL);
        v8 = 0;
        v17.fMask = 1;
        if ( (a4 & 3) != 0 )
        {
          fState = v17.fState;
        }
        else
        {
          fState = 0;
          v8 = 1;
          v17.fState = 0;
        }
        if ( (a4 & 4) != 0 )
        {
          v17.fState = a4 & 8 | fState;
          SHEnableMenuCheckMarkOrBmp(this[11], a4);
          v8 = 1;
        }
        if ( v8 )
          SetMenuItemInfoW(a2, v7, 1, &v17);
        v6 = 0;
      }
      else if ( mii.hSubMenu )
      {
        Error = CFolderMenu::_UpdateBackgroundTaskMenuItem((CFolderMenu *)this, mii.hSubMenu, a3, a4);
        if ( !Error )
          v6 = 0;
      }
    }
    MenuItemCount = v11;
    ++v7;
  }
  while ( v6 );
  return Error;
}
