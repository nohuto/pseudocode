/*
 * XREFs of ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CDUISizerElement::_GetPolicyState(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Value; // rdi
  __int64 String; // rax
  int v5; // eax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  Value = DirectUI::Element::GetValue(a1, (__int64)&off_180723850, 2LL, 0LL);
  if ( Value != DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    v6 = 0LL;
    if ( String )
    {
      if ( (unsigned int)GUIDFromStringW(String, (__int64)&v6) )
      {
        v5 = SHWindowsPolicy((__int64)&v6);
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
