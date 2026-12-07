/*
 * XREFs of ?bRedirHooked@XDCOBJ@@QEAAHXZ
 * Callers:
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall XDCOBJ::bRedirHooked(XDCOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  v2 = *(_QWORD *)(W32GetSessionState() + 96);
  v3 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  return v3 == *(_QWORD *)(v2 + 4728) || v3 == *(_QWORD *)(v2 + 8);
}
