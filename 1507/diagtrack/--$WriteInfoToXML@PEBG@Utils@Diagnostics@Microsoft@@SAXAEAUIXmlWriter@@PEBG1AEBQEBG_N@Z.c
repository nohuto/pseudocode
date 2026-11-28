/*
 * XREFs of ??$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18001CABC
 * Callers:
 *     ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180015234 (-WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z.c)
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18009A6A4 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$WriteInfoToXML@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001C904 (--$WriteInfoToXML@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Utils@Diagnosti.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4)
{
  char *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  void *v9[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-18h]

  v6 = *a4;
  v10 = 7LL;
  v7 = 0LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  if ( *(_WORD *)v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&v6[2 * v8] );
    v7 = v8;
  }
  std::wstring::assign(v9, v6, v7);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<std::wstring>(a1, (__int64)L"info", a3, v9);
  if ( v10 >= 8 )
    operator delete(v9[0]);
}
