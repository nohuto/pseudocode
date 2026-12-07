/*
 * XREFs of ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 */

void __fastcall CSwitchItemElement::SetThumbnailSourceSize(CSwitchItemElement *this, const struct tagSIZE *a2)
{
  struct tagSIZE *v2; // rcx

  v2 = (struct tagSIZE *)((char *)this - 224);
  v2[82] = *a2;
  CMultitaskingViewElementBase::_LayoutChildren((struct tagPOINT *)v2, 0, 0LL);
}
