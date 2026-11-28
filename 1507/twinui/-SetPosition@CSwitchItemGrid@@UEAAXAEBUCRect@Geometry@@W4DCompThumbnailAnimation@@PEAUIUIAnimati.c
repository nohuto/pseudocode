/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180088B90
 * Callers:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180088090 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800A4010 (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  if ( a2[2] - *a2 < *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48)
    || a2[3] - a2[1] < *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) )
  {
    GridLayout::Reset((GridLayout *)(a1 + 760));
  }
  CMultitaskingViewElementBase::SetPosition((CMultitaskingViewElementBase **)a1, a2, a3, a4);
}
