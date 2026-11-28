/*
 * XREFs of ?ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x1803267B4
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180325EA8 (-BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA-AV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCreativeFailureState(unsigned __int16 *a1)
{
  const WCHAR *v1; // rdx
  LSTATUS v2; // eax
  unsigned int v3; // ecx
  const char *v4; // r9
  LPCWSTR lpSubKey[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Windows::Internal::UI::WindowsTip::BuildFailureCooldownKeyPath((__int64)lpSubKey, a1);
  v1 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
    v1 = lpSubKey[0];
  v2 = RegDeleteTreeW(HKEY_CURRENT_USER, v1);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  v4 = 0LL;
  if ( v3 + 2147024894 > 1 )
    v4 = (const char *)v3;
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x223,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
      v4);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
}
