/*
 * XREFs of _EdpIsExcludedPath @ 0x1804CFE3C
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1804CFD7C (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  unsigned int i; // ebx
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  ppszRootEnd = 0LL;
  if ( PathCchSkipRoot(a1, &ppszRootEnd) >= 0 )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      if ( !FindStringOrdinal(0x100000u, ppszRootEnd, -1, off_180626100[i], -1, 1) )
        return 1;
    }
  }
  return 0;
}
