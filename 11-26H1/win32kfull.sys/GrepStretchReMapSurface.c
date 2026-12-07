/*
 * XREFs of ?GrepStretchReMapSurface@@YAXAEAVXDCOBJ@@PEAVSURFACE@@@Z
 * Callers:
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     <none>
 */

void __fastcall GrepStretchReMapSurface(struct XDCOBJ *a1, struct SURFACE *a2)
{
  if ( a2 )
  {
    if ( (unsigned int)SURFACE::Map((__int64)a2) == 2 )
    {
      *(_DWORD *)(*(_QWORD *)a1 + 44LL) |= 1u;
    }
  }
}
