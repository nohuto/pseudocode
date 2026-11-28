/*
 * XREFs of ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001512C
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180014270 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001684C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180062D3C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180004294 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001502C (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     sub_1800150FC @ 0x1800150FC (sub_1800150FC.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001570C (-IsDrive@@YAHPEBG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001672C (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 */

__int64 __fastcall BuildDosPath(struct _UrlParts *a1, unsigned __int16 **a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rcx
  _WORD *v7; // rax
  unsigned int v8; // edx
  int v9; // edi
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rax

  v4 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
  if ( v4 && (unsigned int)IsDrive(v4) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( v7 && !*v7 )
    *((_QWORD *)a1 + 3) = 0LL;
  *((_DWORD *)a1 + 4) = 0;
  v9 = BuildServer(a1, a3, (struct ShStrW *)a2);
  if ( v9 >= 0 )
  {
    if ( !*((_DWORD *)a1 + 10) || (v9 = BuildPath(a1, v8, (struct ShStrW *)a2), v9 >= 0) )
    {
      v10 = a2[17];
      if ( (a3 & 0x10000) != 0 )
        WininetFixFileSlashes(v10);
      else
        sub_1800150FC(v10, 47, 92, 1);
      if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (a3 & 0x20000) == 0 )
        v9 = SHUrlUnescapeW(a2[17], a3);
      if ( v9 >= 0 )
      {
        v11 = a2[17];
        if ( *v11 )
        {
          if ( v11[1] == 124 )
            v11[1] = 58;
        }
      }
    }
  }
  return (unsigned int)v9;
}
