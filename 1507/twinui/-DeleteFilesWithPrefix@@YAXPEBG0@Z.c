/*
 * XREFs of ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18052E1E0
 * Callers:
 *     ?RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z @ 0x1804E8D3C (-RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18052E248 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 */

void __fastcall DeleteFilesWithPrefix(const unsigned __int16 *a1, const WCHAR *a2)
{
  bool v3; // r8
  bool v4; // r9
  int (*v5)(void *, const unsigned __int16 *, unsigned int); // [rsp+20h] [rbp-238h]
  void *v6; // [rsp+28h] [rbp-230h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)StringCchPrintfW(Buffer, 260LL, L"%s*", a1) >= 0 )
    FileEnumerator(a2, (PCWSTR)Buffer, v3, v4, v5, v6);
}
