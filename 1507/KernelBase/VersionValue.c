/*
 * XREFs of VersionValue @ 0x180017C9C
 * Callers:
 *     SortGetToken @ 0x1800066B8 (SortGetToken.c)
 *     StrCmpNIW @ 0x180017BB0 (StrCmpNIW.c)
 *     SortGetHashCode @ 0x1800A8014 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800A80E0 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(_DWORD **a1, __int64 a2)
{
  _DWORD *v2; // rax

  if ( a1 )
  {
    v2 = *a1;
    if ( !*a1 )
    {
      *a1 = (_DWORD *)DefaultSortVersion(a1, a2);
      return 0LL;
    }
    if ( *v2 == 12 || *v2 == 32 )
      return 0LL;
  }
  return 122LL;
}
