/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x18046F144
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x18046DE80 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, __int64 *a4)
{
  int v7; // r13d
  int v8; // esi
  signed int v9; // edi
  int MenuItemCount; // ebp
  __int64 v11; // rbx
  int i; // edi
  __int64 v13; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  if ( !a4 )
    return 1LL;
  v7 = -1;
  v8 = -1;
  v9 = 0;
  MenuItemCount = GetMenuItemCount(a2);
  v11 = 1LL;
  while ( v9 < MenuItemCount )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 1;
    if ( GetMenuItemInfoW(a2, v9, 1024, &mii) && SLOBYTE(mii.fState) < 0 )
    {
      v7 = v9;
      break;
    }
    ++v9;
  }
  for ( i = 0; i < MenuItemCount; ++i )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 32;
    if ( GetMenuItemInfoW(a2, (i + v7 + 1) % MenuItemCount, 1024, &mii) )
    {
      if ( mii.dwItemData )
      {
        v13 = *(_QWORD *)(mii.dwItemData + 40);
        if ( v13 )
        {
          if ( (unsigned int)MenuCharMatch(v13, a3, 0LL) )
          {
            if ( v8 != -1 )
              goto LABEL_19;
            v8 = (i + v7 + 1) % MenuItemCount;
          }
        }
      }
    }
  }
  v11 = 0LL;
  if ( v8 == -1 )
    goto LABEL_20;
LABEL_19:
  v11 = (unsigned __int16)v8 | ((v11 | 2) << 16);
LABEL_20:
  *a4 = v11;
  return 0LL;
}
