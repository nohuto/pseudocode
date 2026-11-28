/*
 * XREFs of ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1800998B0
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180097970 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800984F8 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x180099584 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180099B5C (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Notify(CProperTreeModuleInner *this, const unsigned __int16 *a2)
{
  CDUISizerElement *v5; // rcx
  int v6; // eax
  CProperTreeModuleInner *v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_Size") )
    {
      if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_MaxxedOut") )
        return 0LL;
      v7 = (CProperTreeModuleInner *)((char *)this - 216);
    }
    else
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)((char *)this - 216), &v8) < 0 )
        return 0LL;
      v5 = (CDUISizerElement *)*((_QWORD *)this + 9);
      if ( v5 )
      {
        v6 = CDUISizerElement::_ComputeBoundedSize(v5, 0x7FFFFFFF);
        if ( v8 == v6 )
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 3), L"ProperTreeExpandoSizer_MaxxedOut", 1);
      }
      v7 = (CProperTreeModuleInner *)((char *)this - 216);
    }
    CProperTreeModuleInner::_UpdateButton(v7);
  }
  return 0LL;
}
