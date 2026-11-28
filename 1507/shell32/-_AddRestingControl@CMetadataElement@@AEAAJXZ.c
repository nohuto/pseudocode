/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x180009D08
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x180009AAC (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18000B13C (-Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18000B1D8 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 */

__int64 __fastcall CMetadataElement::_AddRestingControl(struct DirectUI::Element **this)
{
  DirectUI::Element **v1; // rsi
  int v3; // edi
  int v4; // eax

  v1 = this + 31;
  v3 = CDisplayElement::Create((struct DirectUI::Element *)this, 0LL, this + 31);
  if ( v3 >= 0 )
  {
    v4 = *((_BYTE *)this + 260) != 0;
    if ( *((_BYTE *)this + 262) )
      v4 |= 2u;
    v3 = CDisplayElement::InitializeTargetInfo(*v1, this[24], this[25], this[26], v4);
    if ( v3 < 0
      || (DirectUI::Element::SetLayoutPos(*v1, 4), v3 = DirectUI::Element::Add((DirectUI::Element *)this, *v1), v3 < 0) )
    {
      DirectUI::Element::Destroy(*v1, 1);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
