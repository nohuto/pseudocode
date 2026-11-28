/*
 * XREFs of ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x18005F5A0
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall CSwitchItemGrid::GetVisibleRect(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 544);
  return result;
}
