/*
 * XREFs of ?IsLocalSystem@@YA_NPEBG@Z @ 0x1801F1654
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180226A58 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsLocalSystem(LPCWSTR StringSid)
{
  bool v2; // di
  PSID Sid; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Sid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  if ( ConvertStringSidToSidW(StringSid, &Sid) )
    v2 = IsWellKnownSid(Sid, WinLocalSystemSid);
  if ( Sid )
    LocalFree(Sid);
  return v2;
}
