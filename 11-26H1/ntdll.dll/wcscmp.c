/*
 * XREFs of wcscmp
 * Callers:
 *     LdrpFusionManifestCodePages
 * Callees:
 *     <none>
 */

int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  int v2; // r8d

  while ( 1 )
  {
    v2 = *String1 - *String2;
    if ( v2 || !*String2 )
    {
      break;
    }
    ++String1;
    ++String2;
  }
  return (v2 > 0) - ((unsigned int)v2 >> 31);
}
