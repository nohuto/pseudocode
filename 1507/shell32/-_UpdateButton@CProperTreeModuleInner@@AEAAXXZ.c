/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180099B5C
 * Callers:
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800994F0 (-OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1800998B0 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800984F8 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x180099584 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  int v2; // ecx
  int v3; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  SHPropertyBag_ReadBOOLDef(*((_QWORD *)this + 30), L"ProperTreeExpandoSizer_MaxxedOut", &v4, 0LL);
  v2 = v4;
  if ( !v4 && *((_QWORD *)this + 36) )
  {
    if ( CProperTreeModuleInner::_GetExpandoSize(this, &v5) < 0 )
    {
      v2 = v4;
    }
    else
    {
      v3 = CDUISizerElement::_ComputeBoundedSize(*((CDUISizerElement **)this + 36), 0x7FFFFFFF);
      v2 = v4;
      if ( v5 >= v3 )
        v2 = 1;
      v4 = v2;
    }
  }
  if ( *((_QWORD *)this + 34) )
  {
    if ( *((_QWORD *)this + 35) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 34), v2 != 0 ? 1 : -3);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 35), v4 != 0 ? -3 : 1);
    }
  }
}
