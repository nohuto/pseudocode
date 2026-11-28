/*
 * XREFs of ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1802612D8
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180261160 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

__int64 __fastcall _StartMenuClientSet(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v3; // ebx
  unsigned __int16 lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchPrintfW(lParam, 260LL, L"SOFTWARE\\Clients\\%s", a1);
  if ( v3 >= 0 )
  {
    v3 = SHRegSetStringW(-2147483647LL, lParam, 0LL, a2);
    if ( v3 >= 0 )
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)lParam);
  }
  return (unsigned int)v3;
}
