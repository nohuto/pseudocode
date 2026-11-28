/*
 * XREFs of ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180393140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetThumbnailSourceSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  this[54] = *a2;
  CMultitaskingViewElementBase::_LayoutChildren(&this[-26], 0, 0LL);
}
