/*
 * XREFs of ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x18003C2A4
 * Callers:
 *     SHPrettyMenuForDefcm @ 0x18003ABCC (SHPrettyMenuForDefcm.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x18003CDEC (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall SHCleanupSeparators(HMENU hmenu, int a2)
{
  signed int v4; // ebx
  int v5; // r14d
  int v6; // r12d
  int v7; // r15d
  BOOL v8; // esi
  HMENU v9; // rcx
  UINT v10; // edx
  UINT MenuItemID; // eax
  UINT v12; // edx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-A8h] BYREF

  v4 = GetMenuItemCount(hmenu) - 1;
  if ( v4 > 0 )
  {
    v5 = 1;
    v6 = a2 - 3;
    v7 = 1;
    do
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hmenu, v4, 1, &mii) && (mii.fType & 0x800) != 0 )
      {
        v8 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
        if ( v5 )
        {
          v9 = hmenu;
          if ( !v8 )
            goto LABEL_19;
          v10 = v4 + 1;
          if ( !v7 )
          {
            DeleteMenu(hmenu, v10, 0x400u);
            v7 = v8;
            goto LABEL_6;
          }
          MenuItemID = GetMenuItemID(hmenu, v10);
          v9 = hmenu;
          if ( MenuItemID == v6 )
            v12 = v4 + 1;
          else
LABEL_19:
            v12 = v4;
          DeleteMenu(v9, v12, 0x400u);
        }
        else
        {
          v7 = v8;
          v5 = 1;
        }
      }
      else
      {
        v5 = 0;
      }
LABEL_6:
      --v4;
    }
    while ( v4 > 0 );
  }
  while ( (unsigned int)_SHIsMenuSeparator2(hmenu, 0, 0LL) )
    DeleteMenu(hmenu, 0, 0x400u);
}
