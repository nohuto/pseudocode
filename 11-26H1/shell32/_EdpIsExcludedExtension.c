/*
 * XREFs of _EdpIsExcludedExtension @ 0x1804CFDAC
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1804CFD7C (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     <none>
 */

char __fastcall EdpIsExcludedExtension(const WCHAR *a1)
{
  const WCHAR *ExtensionW; // rbp
  int v2; // ebx
  int v3; // edi
  __int64 v4; // rsi
  int v5; // eax

  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    v2 = 0;
    v3 = 79;
    while ( v3 >= v2 )
    {
      v4 = (v3 + v2) / 2;
      v5 = CompareStringOrdinal(ExtensionW, -1, off_180625E80[v4], -1, 1);
      switch ( v5 )
      {
        case 2:
          return 1;
        case 1:
          v3 = v4 - 1;
          break;
        case 3:
          v2 = v4 + 1;
          break;
      }
    }
  }
  return 0;
}
