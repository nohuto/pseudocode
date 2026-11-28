/*
 * XREFs of ?QueryContextMenu@CCopyAsPathMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801C6900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyAsPathMenu::QueryContextMenu(
        CCopyAsPathMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  UINT_PTR v7; // rsi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-C8h] BYREF

  v7 = a4;
  if ( (a6 & 3) != 0 )
    return 0LL;
  LoadStringW(g_hinst, 0x7678u, Buffer, 80);
  InsertMenuW(a2, a3, 0x400u, v7, Buffer);
  return 1LL;
}
