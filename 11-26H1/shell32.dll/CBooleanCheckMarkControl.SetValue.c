/*
 * XREFs of ?SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBooleanCheckMarkControl::SetValue(CBooleanCheckMarkControl *this, struct IUnknown *a2)
{
  int PropVariant; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    *((_DWORD *)this + 3) = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)PropVariant;
}
