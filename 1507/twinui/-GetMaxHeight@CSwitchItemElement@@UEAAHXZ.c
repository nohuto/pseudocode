/*
 * XREFs of ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x18008A960
 * Callers:
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x18008769C (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800A9184 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetMaxHeight(CSwitchItemElement *this)
{
  double v1; // xmm1_8

  v1 = (double)*((int *)this + 16) / (double)*((int *)this + 17) * *((double *)this + 6);
  if ( (double)*((int *)this + 14) / (double)*((int *)this + 15) <= v1 )
    v1 = (double)*((int *)this + 14) / (double)*((int *)this + 15);
  return (unsigned int)(*((_DWORD *)this + 8) + (int)((double)*((int *)this + 14) / v1));
}
