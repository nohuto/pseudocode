/*
 * XREFs of ?GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ @ 0x18008D150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

double __fastcall CSwitchItemElement::GetThumbnailAspectRatio(CSwitchItemElement *this)
{
  double v1; // xmm1_8

  v1 = (double)*((int *)this + 16) / (double)*((int *)this + 17) * *((double *)this + 6);
  if ( (double)*((int *)this + 14) / (double)*((int *)this + 15) <= v1 )
    return (double)*((int *)this + 14) / (double)*((int *)this + 15);
  return v1;
}
