/*
 * XREFs of ??1PATHSTACKOBJ@@QEAA@XZ
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepPolyBezier@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@K@Z
 *     ?GrepPolyPolygon@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@PEAHHI@Z
 *     ?GrepPolyPolyline@@YAHAEAVXDCOBJ@@PEBUtagPOINT@@PEBKKI@Z
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     GreEllipse
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     NtGdiArcInternal
 *     NtGdiRoundRect
 * Callees:
 *     <none>
 */

void __fastcall PATHSTACKOBJ::~PATHSTACKOBJ(PATHSTACKOBJ *this)
{
  EPATHOBJ::vUnlock((__int64)this);
  PATH_CORE::~PATH_CORE((__int64)this + 144);
  if ( *((_DWORD *)this + 28) )
  {
    PopThreadGuardedObject((__int64)this + 80);
    *((_DWORD *)this + 28) = 0;
  }
}
