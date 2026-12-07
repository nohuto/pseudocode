/*
 * XREFs of ?bCloseFigure@EPATHOBJ@@QEAA_NXZ
 * Callers:
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     bPolyPolygon
 *     PATHOBJ_bCloseFigure
 * Callees:
 *     ?CloseFigure@PATH_CORE@@QEAA_NXZ
 */

char __fastcall EPATHOBJ::bCloseFigure(EPATHOBJ *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( !v2 )
  {
    return 0;
  }
  if ( PATH_CORE::CloseFigure((PATH_CORE *)(v2 + 24)) )
  {
    ++*((_DWORD *)this + 1);
  }
  return 1;
}
