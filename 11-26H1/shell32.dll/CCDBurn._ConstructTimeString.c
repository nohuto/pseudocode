/*
 * XREFs of ?_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z
 * Callers:
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_ConstructTimeString(CCDBurn *this, unsigned int a2, unsigned __int16 *a3)
{
  HINSTANCE v3; // rcx
  unsigned int v6; // edx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  v3 = g_hinst;
  *a3 = 0;
  if ( a2 < 0x3C )
  {
    LoadStringW(v3, 0x3131u, Buffer, 100);
    v6 = 30 * (a2 / 0x1E) + 30;
  }
  else
  {
    LoadStringW(v3, 0x3130u, Buffer, 100);
    v6 = a2 / 0x3C + 1;
  }
  StringCchPrintfW(a3, 0x80uLL, Buffer, v6);
}
