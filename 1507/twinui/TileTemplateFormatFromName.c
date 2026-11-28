/*
 * XREFs of TileTemplateFormatFromName @ 0x18034B0F4
 * Callers:
 *     ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588 (-_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileTemplateFormatFromName(LPCWCH lpString2, _DWORD *a2, _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  int v7; // edi
  const WCHAR *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax

  *a2 = 7;
  v3 = 0LL;
  *a3 = 5;
  v7 = -2147024809;
  do
  {
    if ( v7 >= 0 )
      break;
    v8 = (const WCHAR *)(&off_180693340)[v3];
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = -1LL;
    do
      ++v10;
    while ( lpString2[v10] );
    if ( (int)v10 >= (int)v9 )
    {
      LODWORD(v11) = v9;
    }
    else
    {
      v11 = -1LL;
      do
        ++v11;
      while ( lpString2[v11] );
    }
    if ( CompareStringOrdinal(v8, v9, lpString2, v11, 1) == 2 )
    {
      v7 = 0;
      *a2 = *((_DWORD *)&off_180693340 + 2 * v3 + 2);
      *a3 = *((_DWORD *)&off_180693340 + 2 * v3 + 3);
    }
    v3 += 2LL;
  }
  while ( v3 < 18 );
  return (unsigned int)v7;
}
