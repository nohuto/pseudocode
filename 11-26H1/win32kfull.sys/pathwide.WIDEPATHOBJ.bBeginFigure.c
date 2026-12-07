/*
 * XREFs of ?bBeginFigure@WIDEPATHOBJ@pathwide@@QEAAHXZ
 * Callers:
 *     ?bPolygonizePen@WIDEPENOBJ@pathwide@@QEAAHAEBVEXFORMOBJ@@J@Z
 *     ?bThicken@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bWiden@WIDENER@pathwide@@IEAAHXZ
 * Callees:
 *     ?bGrowPath@WIDEPATHOBJ@pathwide@@IEAAHXZ
 */

__int64 __fastcall pathwide::WIDEPATHOBJ::bBeginFigure(pathwide::WIDEPATHOBJ *this)
{
  __int64 result; // rax

  if ( !*((_QWORD *)this + 1) || *((_DWORD *)this + 30) )
  {
    return 0LL;
  }
  if ( !(unsigned int)pathwide::WIDEPATHOBJ::bGrowPath(this) )
  {
    *((_DWORD *)this + 30) = 1;
    return 0LL;
  }
  result = 1LL;
  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 40LL) + 16LL) = 1;
  return result;
}
