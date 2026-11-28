/*
 * XREFs of ?GetWininetError@@YAHKHPEAGK@Z @ 0x1804CE9DC
 * Callers:
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804CEE8C (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetWininetError(DWORD dwMessageId, int a2, unsigned __int16 *a3)
{
  HMODULE ModuleHandleW; // rax
  WCHAR Buffer[264]; // [rsp+40h] [rbp-638h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-428h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, a2 != 0 ? 5972 : 5975, Buffer, 260);
  if ( dwMessageId - 12000 > 0xC0 )
    goto LABEL_8;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003
    || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL)
    || (int)StringCchCatW(Buffer, 260LL, L"%s") < 0
    || (int)StringCchPrintfW(a3, 0x104uLL, Buffer, lpBuffer) < 0 )
  {
LABEL_8:
    StringCchCopyW(a3, 0x104uLL, Buffer);
  }
  return 1LL;
}
