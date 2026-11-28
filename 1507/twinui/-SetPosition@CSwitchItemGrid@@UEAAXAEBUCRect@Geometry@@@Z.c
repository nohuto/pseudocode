/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180088090
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x18009C120 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 * Callees:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180088B90 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimati.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(CSwitchItemGrid *this, const struct Geometry::CRect *a2)
{
  void (__fastcall *v2)(CSwitchItemGrid *, const struct Geometry::CRect *, _QWORD, _QWORD); // rdi

  v2 = *(void (__fastcall **)(CSwitchItemGrid *, const struct Geometry::CRect *, _QWORD, _QWORD))(*(_QWORD *)this + 504LL);
  if ( (char *)v2 == (char *)CSwitchItemGrid::SetPosition )
    CSwitchItemGrid::SetPosition(this, a2, 0LL, 0LL);
  else
    v2(this, a2, 0LL, 0LL);
}
