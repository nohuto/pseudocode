/*
 * XREFs of ?DWORDToStringHex@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180010DD0
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001E1EC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Microsoft::Diagnostics::Utils::DWORDToStringHex(void **a1, unsigned int a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-48h]
  wchar_t Src[12]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0LL;
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v6 = 1;
  StringCchPrintfW(Src, 0xCuLL, L"%x", a2, v6, -2LL, a1);
  if ( Src[0] )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Src[v4] );
    v3 = v4;
  }
  std::wstring::assign(a1, (char *)Src, v3);
  return a1;
}
