/*
 * XREFs of ?Hide@CSwitchItemElement@@UEAAXXZ @ 0x180392F50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180393A70 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 */

void __fastcall CSwitchItemElement::Hide(CSwitchItemElement *this)
{
  CMultitaskingViewElementBase::Hide(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 74) + 144LL))(*((_QWORD *)this + 74));
}
