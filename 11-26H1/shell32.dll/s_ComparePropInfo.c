/*
 * XREFs of s_ComparePropInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall s_ComparePropInfo(char *a1, char *a2)
{
  const WCHAR *v2; // rdi
  const WCHAR *v3; // rbx

  v2 = (const WCHAR *)(a1 + 32);
  v3 = (const WCHAR *)(a2 + 32);
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
  {
    return StrCmpIW(v2, v3);
  }
  else
  {
    return StrCmpLogicalW(v2, v3);
  }
}
