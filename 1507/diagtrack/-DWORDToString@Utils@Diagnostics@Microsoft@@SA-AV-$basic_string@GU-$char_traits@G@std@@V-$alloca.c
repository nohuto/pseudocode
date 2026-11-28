/*
 * XREFs of ?DWORDToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180010D20
 * Callers:
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001E1EC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Microsoft::Diagnostics::Utils::DWORDToString(void **a1, unsigned int a2)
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
  StringCchPrintfW(Src, 0xCuLL, L"%u", a2, v6, -2LL, a1);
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
