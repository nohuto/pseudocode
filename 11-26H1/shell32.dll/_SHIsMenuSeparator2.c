/*
 * XREFs of ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z
 * Callers:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall _SHIsMenuSeparator2(HMENU hmenu, UINT item, int *a3)
{
  int *v4; // rsi
  BOOL v7; // eax
  char v8; // [rsp+20h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  mii.cbSize = 80;
  v4 = (int *)&v8;
  if ( a3 )
  {
    v4 = a3;
  }
  *v4 = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hmenu, item, 1, &mii) || (mii.fType & 0x800) == 0 )
  {
    return 0LL;
  }
  v7 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
  *v4 = v7;
  return 1LL;
}
