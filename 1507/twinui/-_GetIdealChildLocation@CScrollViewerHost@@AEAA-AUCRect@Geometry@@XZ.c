/*
 * XREFs of ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x18009B1C4
 * Callers:
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18009B294 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x180395818 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 * Callees:
 *     ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x18009B75C (-ApplyMargins@RelativeMargins@@QEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 */

_DWORD *__fastcall CScrollViewerHost::_GetIdealChildLocation(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  int v3; // eax
  _OWORD *v4; // rax
  _OWORD *v5; // r10
  _DWORD *v6; // r9
  _DWORD *v7; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1[14] - a1[12];
  v3 = a1[15] - a1[13];
  *a2 = 0;
  a2[1] = 0;
  a2[2] = v2;
  a2[3] = v3;
  v4 = (_OWORD *)RelativeMargins::ApplyMargins(a1 + 102, v9, a2);
  *v5 = *v4;
  *v7 += v6[97];
  v7[2] -= v6[98];
  v7[1] += v6[99];
  v7[3] -= v6[100];
  return v7;
}
