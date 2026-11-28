/*
 * XREFs of ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1801D6D88
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801D6EB8 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

char __fastcall FontHelpers::LoadFontIndirectFromResource(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // eax
  WCHAR Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+22h] [rbp-26h]
  __int16 v9; // [rsp+32h] [rbp-16h]

  *(_BYTE *)(a1 + 26) = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Du, (LPWSTR)(a1 + 28), 32) <= 0 )
    return 0;
  Buffer = 0;
  v9 = 0;
  v8 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Fu, &Buffer, 10) <= 0 )
    return 0;
  v4 = wcstol((const wchar_t *)&Buffer, 0LL, 10);
  if ( !v4 )
    return 0;
  *(_DWORD *)a1 = -(int)(float)((float)(v4 * a2) / 100.0);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Eu, &Buffer, 10) <= 0 )
    return 0;
  v5 = wcstol((const wchar_t *)&Buffer, 0LL, 10);
  if ( !v5 )
    return 0;
  *(_DWORD *)(a1 + 16) = v5;
  return 1;
}
