/*
 * XREFs of OffStrokePath
 * Callers:
 *     ?MulStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callees:
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 *     _guard_dispatch_icall
 *     EngStrokePath
 */

__int64 __fastcall OffStrokePath(
        __int64 (__fastcall *a1)(SURFOBJ *, struct _PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX),
        struct _POINTL *a2,
        SURFOBJ *a3,
        struct _PATHOBJ *a4,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *a8,
        LINEATTRS *a9,
        MIX a10)
{
  LONG y; // edi
  LONG x; // ebx
  POINTL *pptlBrushOrg; // rsi
  MIX mix; // r13d
  LINEATTRS *plineattrs; // r15
  unsigned int v17; // r12d
  int v18; // edi
  int v19; // ebx
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF
  SURFOBJ *pso; // [rsp+A0h] [rbp+18h]

  pso = a3;
  y = a2->y;
  x = a2->x;
  PATHOBJ_vOffset(a4, a2->x, y);
  CLIPOBJ_vOffset(pco, x, y);
  pptlBrushOrg = a8;
  v22 = 0LL;
  if ( a8 )
  {
    LODWORD(v22) = x + a8->x;
    pptlBrushOrg = (POINTL *)&v22;
    HIDWORD(v22) = y + a8->y;
  }
  mix = a10;
  plineattrs = a9;
  v17 = a1(a3, a4, pco, pxo, pbo, pptlBrushOrg, a9, a10);
  if ( !v17 && ((plineattrs->fl & 1) != 0 || (a4->fl & 1) != 0) )
  {
    v17 = EngStrokePath(pso, a4, pco, pxo, pbo, pptlBrushOrg, plineattrs, mix);
  }
  v18 = -y;
  v19 = -x;
  PATHOBJ_vOffset(a4, v19, v18);
  CLIPOBJ_vOffset(pco, v19, v18);
  return v17;
}
