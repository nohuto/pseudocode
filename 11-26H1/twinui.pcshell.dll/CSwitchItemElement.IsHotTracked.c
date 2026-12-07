/*
 * XREFs of ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemElement::IsHotTracked(CSwitchItemElement *this)
{
  return *((_DWORD *)this - 34) == 1;
}
