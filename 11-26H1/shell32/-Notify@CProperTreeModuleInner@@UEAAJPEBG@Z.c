/*
 * XREFs of ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18014B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C782C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18014B19C (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Notify(CProperTreeModuleInner *this, const unsigned __int16 *a2)
{
  CProperTreeModuleInner *v4; // rdi
  IPropertyBag *v6; // rcx
  CDUISizerElement *v7; // rcx
  int v8; // eax
  INT value; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v4 = (CProperTreeModuleInner *)((char *)this - 224);
    if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_Size") )
    {
      if ( !StrCmpICW(a2, L"ProperTreeExpandoSizer_MaxxedOut") )
LABEL_4:
        CProperTreeModuleInner::_UpdateButton(v4);
    }
    else
    {
      v6 = (IPropertyBag *)*((_QWORD *)this + 3);
      value = 0;
      if ( v6 && PSPropertyBag_ReadInt(v6, L"ProperTreeExpandoSizer_Size", &value) >= 0 )
      {
        v7 = (CDUISizerElement *)*((_QWORD *)this + 9);
        if ( v7 )
        {
          v8 = CDUISizerElement::_ComputeBoundedSize(v7, 0x7FFFFFFF);
          if ( value == v8 )
            PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 3), L"ProperTreeExpandoSizer_MaxxedOut", 1);
        }
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
