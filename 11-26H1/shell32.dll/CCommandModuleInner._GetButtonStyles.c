/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandModuleInner::_GetButtonStyles(void **this)
{
  __int64 Parent; // rax
  __int64 Value; // rdi
  int v4; // ebx
  unsigned __int16 *String; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int16 *v8; // rdx
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h]

  Parent = DirectUI::Element::GetParent((__int64)this);
  Value = DirectUI::Element::GetValue(Parent, (__int64)&off_1807226D8, 1LL, 0LL);
  v11 = Value;
  if ( DirectUI::Value::GetUnset() == Value )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           this + 39,
           0x10uLL);
    if ( v4 >= 0 )
    {
      StringCchCopyNW((unsigned __int16 *)this[39], 0x11uLL, L"SplitButtonStyle", 0x10uLL);
      this[40] = (void *)16;
    }
  }
  else
  {
    String = (unsigned __int16 *)DirectUI::Value::GetString(Value);
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)(this + 39),
           String,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v4 >= 0 )
  {
    v6 = DirectUI::Element::GetParent((__int64)this);
    v7 = DirectUI::Element::GetValue(v6, (__int64)&off_180722708, 1LL, 0LL);
    v10 = 0LL;
    CValuePtr::Release((CValuePtr *)&v10);
    v10 = v7;
    if ( DirectUI::Value::GetUnset() == v7 )
    {
      v8 = L"TaskButtonStyle";
    }
    else
    {
      v8 = (unsigned __int16 *)DirectUI::Value::GetString(v7);
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)(this + 42),
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    CValuePtr::Release((CValuePtr *)&v10);
  }
  if ( Value )
  {
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)v4;
}
