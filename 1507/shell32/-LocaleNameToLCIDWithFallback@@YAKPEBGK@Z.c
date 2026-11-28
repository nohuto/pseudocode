/*
 * XREFs of ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x1805DC7A0
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x180591778 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800A6DFC (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1802585DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall LocaleNameToLCIDWithFallback(const unsigned __int16 *a1)
{
  LCID v2; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = LocaleNameToLCID(a1, 0);
  if ( !v2 )
  {
    string = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v6, a1);
    if ( (int)Bcp47GetNlsForm(v6[0], &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v2 = LocaleNameToLCID(StringRawBuffer, 0);
    }
    Windows::Internal::String::~String(&string);
    if ( !v2 )
      return 127;
  }
  if ( v2 == 4096 )
    return 127;
  return v2;
}
