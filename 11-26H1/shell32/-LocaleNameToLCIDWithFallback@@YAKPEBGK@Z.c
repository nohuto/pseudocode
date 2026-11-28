/*
 * XREFs of ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x18058F42C
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x18058EA38 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall LocaleNameToLCIDWithFallback(const unsigned __int16 *a1)
{
  LCID v1; // ebx
  unsigned int v2; // r8d
  HSTRING_HEADER *v3; // rax
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF

  v7 = a1;
  v1 = LocaleNameToLCID(a1, 0);
  if ( !v1 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, &v7, v2);
    if ( (int)Bcp47GetNlsForm(v3[1].Reserved.Reserved1, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v1 = LocaleNameToLCID(StringRawBuffer, 0);
    }
    WindowsDeleteString(string);
    if ( !v1 )
      return 127;
  }
  if ( v1 == 4096 )
    return 127;
  return v1;
}
