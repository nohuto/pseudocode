/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18008A790
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18008A4A0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18014BBF8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v2; // rax
  const char *i; // r8
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    memset_0(
      `wil::details::GetCurrentModuleName'::`2'::s_szModule,
      0,
      sizeof(`wil::details::GetCurrentModuleName'::`2'::s_szModule));
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
      && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v2 = -1LL;
      do
        ++v2;
      while ( Filename[v2] );
      for ( i = &Filename[v2]; i > Filename && *(i - 1) != 92; --i )
        ;
      StringCchCopyA(`wil::details::GetCurrentModuleName'::`2'::s_szModule, 0x40uLL, i);
    }
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return `wil::details::GetCurrentModuleName'::`2'::s_szModule;
}
