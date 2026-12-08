/*
 * XREFs of ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall FontHelpers::LoadFontIndirectFromResource(LOGFONTW *a1, int a2)
{
  int v4; // eax
  LONG v5; // eax
  WCHAR Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+22h] [rbp-26h]
  __int16 v9; // [rsp+32h] [rbp-16h]

  a1->lfQuality = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Du, a1->lfFaceName, 32) <= 0 )
  {
    return 0;
  }
  Buffer = 0;
  v9 = 0;
  v8 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Fu, &Buffer, 10) <= 0 )
  {
    return 0;
  }
  v4 = wcstol(&Buffer, 0LL, 10);
  if ( !v4 )
  {
    return 0;
  }
  a1->lfHeight = -(int)(float)((float)(v4 * a2) / 100.0);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Eu, &Buffer, 10) <= 0 )
  {
    return 0;
  }
  v5 = wcstol(&Buffer, 0LL, 10);
  if ( !v5 )
  {
    return 0;
  }
  a1->lfWeight = v5;
  return 1;
}
