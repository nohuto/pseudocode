/*
 * XREFs of ?TileTemplateNameFromWin8TemplateName@@YAJPEBGPEAPEBG@Z @ 0x18034B04C
 * Callers:
 *     ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588 (-_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileTemplateNameFromWin8TemplateName(LPCWCH lpString2, const unsigned __int16 **a2)
{
  unsigned __int64 v2; // rbx
  int v5; // edi
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx

  v2 = 0LL;
  v5 = -2147024809;
  do
  {
    if ( v5 >= 0 )
      break;
    v6 = (const WCHAR *)off_1806933D0[v2];
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v8 = -1LL;
    do
      ++v8;
    while ( lpString2[v8] );
    if ( (_DWORD)v7 == (_DWORD)v8 && CompareStringOrdinal(v6, v7, lpString2, v8, 1) == 2 )
    {
      v5 = 0;
      *a2 = off_1806933D0[v2 + 1];
    }
    v2 += 2LL;
  }
  while ( v2 < 94 );
  return (unsigned int)v5;
}
