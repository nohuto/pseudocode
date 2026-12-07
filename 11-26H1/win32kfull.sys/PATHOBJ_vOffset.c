/*
 * XREFs of ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 * Callers:
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     OffFillPath
 *     OffStrokeAndFillPath
 *     OffStrokePath
 * Callees:
 *     <none>
 */

void __fastcall PATHOBJ_vOffset(struct _PATHOBJ *a1, int a2, int a3)
{
  int v3; // [rsp+48h] [rbp+20h] BYREF
  int v4; // [rsp+4Ch] [rbp+24h]

  if ( a2 || a3 )
  {
    v3 = a2;
    v4 = a3;
    EPATHOBJ::vOffset((__int64)a1, (__int64)&v3);
  }
}
