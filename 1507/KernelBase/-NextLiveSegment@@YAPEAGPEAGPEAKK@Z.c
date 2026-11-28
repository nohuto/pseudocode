/*
 * XREFs of ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800152E8
 * Callers:
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x1800019A4 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180001C24 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180014D28 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180016CF0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18001718C (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x1800630C8 (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 */

unsigned __int16 *__fastcall NextLiveSegment(LPCWSTR lpString, unsigned int *a2, unsigned int a3)
{
  LPCWSTR v5; // rbx
  int v6; // edi

  v5 = lpString;
  if ( lpString )
  {
    do
    {
      v6 = 0;
      if ( *v5 != 8 )
        goto LABEL_3;
      do
      {
        ++v5;
        ++v6;
      }
      while ( *v5 == 8 );
      if ( !v6 )
LABEL_3:
        v6 = 1;
      if ( v6 + *a2 >= a3 )
      {
        v5 = 0LL;
      }
      else
      {
        v5 += lstrlenW(v5) + 1;
        *a2 += v6;
      }
    }
    while ( v5 && *v5 == 8 );
  }
  return (unsigned __int16 *)v5;
}
