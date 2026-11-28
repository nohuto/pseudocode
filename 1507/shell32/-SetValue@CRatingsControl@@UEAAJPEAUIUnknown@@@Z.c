/*
 * XREFs of ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x18036A3B0
 * Callers:
 *     ?SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z @ 0x18016C820 (-SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     IUnknown_GetPropVariant @ 0x180009788 (IUnknown_GetPropVariant.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x18036BB5C (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

__int64 __fastcall CRatingsControl::SetValue(CRatingsControl *this, struct IUnknown *a2)
{
  int PropVariant; // edi
  ULONG v5; // eax
  ULONG *v6; // rbx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_RatingsControl_SetValue_Start);
  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    v5 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    v6 = (ULONG *)((char *)this + 204);
    if ( v5 > 0x63 )
      v5 = 99;
    *v6 = v5;
    CRatingsControl::_SetVisibleStars((CRatingsControl *)((char *)this - 48), (CRatingsControl *)((char *)this + 204));
    *((_DWORD *)this + 50) = *v6;
    *((_DWORD *)this + 53) = 0;
    PropVariantClear(&propvarIn);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_RatingsControl_SetValue_Stop);
  return (unsigned int)PropVariant;
}
