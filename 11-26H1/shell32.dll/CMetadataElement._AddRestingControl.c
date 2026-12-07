/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AEAAJXZ
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 */

__int64 __fastcall CMetadataElement::_AddRestingControl(CMetadataElement *this)
{
  __int64 *v1; // rsi
  int v3; // edi
  char v4; // cl
  char v5; // al
  __int64 v6; // rdx

  v1 = (__int64 *)((char *)this + 256);
  v3 = CDisplayElement::Create(this, 0LL, (struct DirectUI::Element **)this + 32);
  if ( v3 >= 0 )
  {
    v4 = *((_BYTE *)this + 268);
    v5 = v4 != 0;
    if ( *((_BYTE *)this + 270) )
    {
      v5 = (v4 != 0) + 2;
    }
    v3 = CDisplayElement::InitializeTargetInfo(
           *v1,
           *((IUnknown **)this + 25),
           *((struct IPropertyDescription **)this + 26),
           *((_QWORD *)this + 27),
           v5);
    if ( v3 < 0 || (DirectUI::Element::SetLayoutPos(*v1, 4LL), v3 = DirectUI::Element::Add((__int64)this, *v1), v3 < 0) )
    {
      LOBYTE(v6) = 1;
      DirectUI::Element::Destroy(*v1, v6);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
