/*
 * XREFs of LoadPackagedLibrary @ 0x180004CE0
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  WCHAR v3; // ax
  LPCWSTR i; // rcx

  if ( Reserved || RtlDetermineDosPathNameType_U(lpwLibFileName) != RtlPathTypeRelative )
  {
LABEL_12:
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  else
  {
    v3 = *lpwLibFileName;
    for ( i = lpwLibFileName; v3; v3 = *i )
    {
      if ( v3 == 46 && i[1] == 46 && (i[2] == 92 || i[2] == 47) )
        goto LABEL_12;
      do
      {
        if ( v3 == 92 )
          break;
        if ( v3 == 47 )
          break;
        v3 = *++i;
      }
      while ( *i );
      if ( !*i )
        break;
      ++i;
    }
    return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  }
}
