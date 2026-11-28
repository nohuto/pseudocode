/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800155E4
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180014270 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001563C (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakPath(unsigned __int16 **a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // r8

  v2 = *a1;
  if ( **a1 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v2;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      if ( !*((_QWORD *)a2 + 3) && (*v2 == 47 || *v2 == 92) )
      {
        *(_DWORD *)a2 |= 0x100u;
        ++*a1;
      }
      DefaultBreakPath(a1, a2);
    }
  }
}
