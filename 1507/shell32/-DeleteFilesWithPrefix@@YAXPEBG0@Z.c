/*
 * XREFs of ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18002B248
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803D2DC0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 * Callees:
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18002A3F0 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall DeleteFilesWithPrefix(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  __int64 v3; // r8
  WCHAR pszMore[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)StringCchPrintfW(pszMore, 0x104uLL, L"%s*", a1) >= 0 )
    FileEnumerator(a2, pszMore, v3, 1, _DeleteTileFile, 0LL);
}
