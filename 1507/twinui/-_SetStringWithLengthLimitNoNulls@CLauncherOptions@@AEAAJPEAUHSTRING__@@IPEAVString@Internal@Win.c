/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1801E91F4
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9870 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9B30 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9B90 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9C60 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800BDDC0 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1801E07F0 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801E083C (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1801E53B4 (-HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ.c)
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING a2,
        UINT32 a3,
        HSTRING *a4)
{
  unsigned int v7; // edi
  HSTRING *v8; // rax
  HSTRING v9; // rdx
  HSTRING v11; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-28h] BYREF

  string = a2;
  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = Windows::Internal::StringReference::StringReference(&string, L"Empty string is not allowed.");
LABEL_3:
    v9 = *v8;
    goto LABEL_10;
  }
  if ( WindowsGetStringLen(a2) > a3 )
  {
    v7 = -2147024809;
    v8 = Windows::Internal::StringReference::StringReference(&string, L"The string is too long.");
    goto LABEL_3;
  }
  if ( !Windows::Internal::StringReference::HasEmbeddedNull(&string) )
  {
    v11 = a2;
    return (unsigned int)Windows::Internal::String::Initialize(a4, &v11);
  }
  v7 = -2147024809;
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v9 = string;
LABEL_10:
  RoOriginateError(2147942487LL, v9);
  return v7;
}
