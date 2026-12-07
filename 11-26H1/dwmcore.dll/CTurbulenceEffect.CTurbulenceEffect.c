/*
 * XREFs of ??0CTurbulenceEffect@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CFilterEffect@@IEAA@PEAVCComposition@@@Z
 */

CTurbulenceEffect *__fastcall CTurbulenceEffect::CTurbulenceEffect(CTurbulenceEffect *this, struct CComposition *a2)
{
  CTurbulenceEffect *v2; // rcx

  CFilterEffect::CFilterEffect(this, a2);
  *((_DWORD *)v2 + 94) = 1;
  *((_DWORD *)v2 + 90) = 1008981770;
  *((_DWORD *)v2 + 91) = 1008981770;
  *(_QWORD *)v2 = &CTurbulenceEffect::`vftable';
  return v2;
}
