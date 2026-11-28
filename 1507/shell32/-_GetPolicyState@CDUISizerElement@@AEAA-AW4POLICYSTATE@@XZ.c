/*
 * XREFs of ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x180098F48
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180098890 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUISizerElement::_GetPolicyState(DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  int v5; // eax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_18060AF68, 2, 0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    if ( String )
    {
      if ( (unsigned int)GUIDFromStringW(String, v6) )
      {
        v5 = SHWindowsPolicy(v6);
        if ( v5 == 1 )
        {
          v1 = 1;
        }
        else if ( v5 == 2 )
        {
          v1 = 2;
        }
      }
    }
  }
  DirectUI::Value::Release(Value);
  return v1;
}
