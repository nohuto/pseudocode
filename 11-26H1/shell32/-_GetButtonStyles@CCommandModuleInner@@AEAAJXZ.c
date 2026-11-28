/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x180061590
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180061430 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180062A0C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180062B14 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandModuleInner::_GetButtonStyles(unsigned __int16 **this)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rdi
  int v4; // ebx
  const unsigned __int16 *String; // rax
  DirectUI::Element *v6; // rax
  DirectUI::Value *v7; // rbx
  const wchar_t *v8; // rdx
  DirectUI::Value *v10; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::Value *v11; // [rsp+60h] [rbp+18h]

  Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_1807226D8, 1, 0LL);
  v11 = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == Value )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           this + 39,
           16LL);
    if ( v4 >= 0 )
    {
      StringCchCopyNW(this[39], 0x11uLL, L"SplitButtonStyle", 0x10uLL);
      this[40] = (unsigned __int16 *)16;
    }
  }
  else
  {
    String = DirectUI::Value::GetString(Value);
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           this + 39,
           String,
           -1LL);
  }
  if ( v4 >= 0 )
  {
    v6 = DirectUI::Element::GetParent((DirectUI::Element *)this);
    v7 = DirectUI::Element::GetValue(v6, (const struct DirectUI::PropertyInfo *)&off_180722708, 1, 0LL);
    v10 = 0LL;
    CValuePtr::Release((CValuePtr *)&v10);
    v10 = v7;
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v7 )
      v8 = L"TaskButtonStyle";
    else
      v8 = DirectUI::Value::GetString(v7);
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           this + 42,
           v8,
           -1LL);
    CValuePtr::Release((CValuePtr *)&v10);
  }
  if ( Value )
    DirectUI::Value::Release(Value);
  return (unsigned int)v4;
}
