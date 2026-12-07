/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 * Callers:
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 *     __security_check_cookie
 */

void __fastcall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  BOOL v2; // eax
  __int64 v3; // rcx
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
  v3 = *((_QWORD *)this + 35);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 36) )
    {
      DirectUI::Element::SetLayoutPos(v3, v2 ? 1 : -3);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 36), value ? -3 : 1);
    }
  }
}
