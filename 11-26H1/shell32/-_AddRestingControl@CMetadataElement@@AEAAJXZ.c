/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x180092C28
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x180092A24 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180092CF8 (-Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180092D44 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 */

__int64 __fastcall CMetadataElement::_AddRestingControl(struct DirectUI::Element **this)
{
  DirectUI::Element **v1; // rsi
  int v3; // edi
  char v4; // cl
  int v5; // eax

  v1 = this + 32;
  v3 = CDisplayElement::Create((struct DirectUI::Element *)this, 0LL, this + 32);
  if ( v3 >= 0 )
  {
    v4 = *((_BYTE *)this + 268);
    v5 = v4 != 0;
    if ( *((_BYTE *)this + 270) )
      v5 = (v4 != 0) + 2;
    v3 = CDisplayElement::InitializeTargetInfo(*v1, this[25], this[26], this[27], v5);
    if ( v3 < 0
      || (DirectUI::Element::SetLayoutPos(*v1, 4), v3 = DirectUI::Element::Add((DirectUI::Element *)this, *v1), v3 < 0) )
    {
      DirectUI::Element::Destroy(*v1, 1);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
