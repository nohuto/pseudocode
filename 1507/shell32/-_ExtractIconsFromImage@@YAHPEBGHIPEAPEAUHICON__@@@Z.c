/*
 * XREFs of ?_ExtractIconsFromImage@@YAHPEBGHIPEAPEAUHICON__@@@Z @ 0x1800EDC34
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800EDB5C (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_ExtactIconFromImage@@YAJPEBGHPEAPEAUHICON__@@@Z @ 0x1800EDCCC (-_ExtactIconFromImage@@YAJPEBGHPEAPEAUHICON__@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _ExtractIconsFromImage(const unsigned __int16 *a1, unsigned int a2, unsigned int a3, HICON *a4)
{
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // rcx
  __int64 i; // rbx

  v8 = 0;
  memset_0(a4, 0, 8LL * a3);
  v9 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= a3 )
      break;
    if ( v10 )
      v11 = (unsigned __int64)a2 >> 16;
    else
      LOWORD(v11) = a2;
    v9 = _ExtactIconFromImage(a1, (unsigned __int16)v11, &a4[v10]);
    if ( v9 >= 0 )
      ++v8;
    ++v10;
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
  {
    for ( i = 0LL; i < (int)v8; a4[i++] = 0LL )
      DestroyIcon(a4[i]);
    return 0;
  }
  return v8;
}
