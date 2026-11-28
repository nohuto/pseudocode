/*
 * XREFs of ?OnDropAnimationCompleted@CGridTileElement@@UEAAXXZ @ 0x180346ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridTileElement::OnDropAnimationCompleted(CGridTileElement *this)
{
  *((_BYTE *)this + 236) = 0;
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(*((_QWORD *)this + 8) + 40LL), 1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 64LL))(*((_QWORD *)this + 12));
}
