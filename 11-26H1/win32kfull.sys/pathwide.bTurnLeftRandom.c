/*
 * XREFs of ?bTurnLeftRandom@pathwide@@YAHPEAVEVECTORFX@@0@Z
 * Callers:
 *     ?bPolygonizePen@WIDEPENOBJ@pathwide@@QEAAHAEBVEXFORMOBJ@@J@Z
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall pathwide::bTurnLeftRandom(pathwide *this, struct EVECTORFX *a2, struct EVECTORFX *a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10

  v3 = *((int *)a2 + 1);
  v4 = *(int *)this;
  v5 = *(int *)a2;
  if ( (int)(v5 ^ v4 ^ v3 ^ *((_DWORD *)this + 1)) < 0 )
  {
    return ((unsigned int)v4 ^ (unsigned int)v3) >> 31;
  }
  else
  {
    return v4 * v3 < v5 * *((int *)this + 1);
  }
}
