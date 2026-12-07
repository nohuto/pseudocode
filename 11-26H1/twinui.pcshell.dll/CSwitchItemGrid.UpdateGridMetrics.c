/*
 * XREFs of ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 */

void __fastcall CSwitchItemGrid::UpdateGridMetrics(CSwitchItemGrid *this, const struct GridMetrics *a2)
{
  struct tagPOINT *v2; // rcx
  __int64 v3; // r8
  struct tagPOINT *v4; // rax
  __int128 v5; // xmm1

  v2 = (struct tagPOINT *)((char *)this - 208);
  v3 = 4LL;
  v4 = v2 + 32;
  do
  {
    *(_OWORD *)&v4->x = *(_OWORD *)a2;
    *(_OWORD *)&v4[2].x = *((_OWORD *)a2 + 1);
    *(_OWORD *)&v4[4].x = *((_OWORD *)a2 + 2);
    *(_OWORD *)&v4[6].x = *((_OWORD *)a2 + 3);
    *(_OWORD *)&v4[8].x = *((_OWORD *)a2 + 4);
    *(_OWORD *)&v4[10].x = *((_OWORD *)a2 + 5);
    *(_OWORD *)&v4[12].x = *((_OWORD *)a2 + 6);
    v4 += 16;
    v5 = *((_OWORD *)a2 + 7);
    a2 = (const struct GridMetrics *)((char *)a2 + 128);
    *(_OWORD *)&v4[-2].x = v5;
    --v3;
  }
  while ( v3 );
  CMultitaskingViewElementBase::_LayoutChildren(v2, 0, 0LL);
}
