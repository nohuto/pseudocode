/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18014B19C
 * Callers:
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18014B020 (-OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18014B0A0 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C782C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x1801C065C (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  BOOL v2; // eax
  DirectUI::Element *v3; // rcx
  int v4; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  value = 0;
  if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 31), L"ProperTreeExpandoSizer_MaxxedOut", &value) >= 0 )
  {
    v2 = value;
  }
  else
  {
    v2 = 0;
    value = 0;
  }
  if ( !v2 && *((_QWORD *)this + 37) )
  {
    v6 = 0;
    if ( CProperTreeModuleInner::_GetExpandoSize(this, &v6) < 0
      || (v4 = CDUISizerElement::_ComputeBoundedSize(*((CDUISizerElement **)this + 37), 0x7FFFFFFF), v6 < v4) )
    {
      v2 = value;
    }
    else
    {
      v2 = 1;
      value = 1;
    }
  }
  v3 = (DirectUI::Element *)*((_QWORD *)this + 35);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 36) )
    {
      DirectUI::Element::SetLayoutPos(v3, v2 ? 1 : -3);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 36), value ? -3 : 1);
    }
  }
}
