/*
 * XREFs of SHCleanupSeparators @ 0x1800B1304
 * Callers:
 *     SHPrettyMenuForDefcm @ 0x1800B12C4 (SHPrettyMenuForDefcm.c)
 * Callees:
 *     _SHIsMenuSeparator2 @ 0x1800B1410 (_SHIsMenuSeparator2.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall SHCleanupSeparators(HMENU hmenu, int a2)
{
  int v3; // r14d
  int v4; // r15d
  signed int v6; // ebx
  UINT v7; // ebp
  __int64 result; // rax
  BOOL v9; // esi
  HMENU v10; // rcx
  UINT v11; // edx
  UINT MenuItemID; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-78h] BYREF

  v3 = 1;
  v4 = 1;
  v6 = GetMenuItemCount(hmenu) - 1;
  if ( v6 > 0 )
  {
    v7 = v6 + 1;
    do
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hmenu, v6, 1, &mii) && (mii.fType & 0x800) != 0 )
      {
        v9 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
        if ( v3 )
        {
          v10 = hmenu;
          if ( !v9 )
            goto LABEL_16;
          if ( !v4 )
          {
            DeleteMenu(hmenu, v7, 0x400u);
            v4 = v9;
            goto LABEL_6;
          }
          MenuItemID = GetMenuItemID(hmenu, v7);
          v10 = hmenu;
          if ( MenuItemID == a2 - 3 )
            v11 = v7;
          else
LABEL_16:
            v11 = v6;
          DeleteMenu(v10, v11, 0x400u);
        }
        else
        {
          v4 = v9;
          v3 = 1;
        }
      }
      else
      {
        v3 = 0;
      }
LABEL_6:
      --v6;
      --v7;
    }
    while ( v6 > 0 );
  }
  while ( 1 )
  {
    result = SHIsMenuSeparator2(hmenu, 0);
    if ( !(_DWORD)result )
      break;
    DeleteMenu(hmenu, 0, 0x400u);
  }
  return result;
}
