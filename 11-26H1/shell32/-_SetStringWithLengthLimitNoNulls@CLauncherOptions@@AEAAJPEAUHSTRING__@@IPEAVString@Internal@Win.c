/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x180281494
 * Callers:
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802812F0 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180281360 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802813C0 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180281430 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18034F480 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180352490 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING a2,
        UINT32 a3,
        HSTRING *a4)
{
  unsigned int v7; // edi
  HSTRING v8; // rdx
  UINT32 v9; // edx
  const WCHAR *v10; // rcx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  BOOL hasEmbedNull[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = *(HSTRING *)Windows::Internal::StringReference::StringReference(&string, L"Empty string is not allowed.");
  }
  else
  {
    if ( WindowsGetStringLen(a2) <= a3 )
    {
      hasEmbedNull[0] = 0;
      WindowsStringHasEmbeddedNull(a2, hasEmbedNull);
      if ( !hasEmbedNull[0] )
      {
        *(_QWORD *)hasEmbedNull = a2;
        return (unsigned int)Windows::Internal::String::Initialize(a4, (HSTRING *)hasEmbedNull);
      }
      v9 = 58;
      v10 = L"The string contains an embedded null which is not allowed.";
    }
    else
    {
      v9 = 23;
      v10 = L"The string is too long.";
    }
    v7 = -2147024809;
    if ( WindowsCreateStringReference(v10, v9, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v8 = string;
  }
  RoOriginateError(2147942487LL, v8);
  return v7;
}
