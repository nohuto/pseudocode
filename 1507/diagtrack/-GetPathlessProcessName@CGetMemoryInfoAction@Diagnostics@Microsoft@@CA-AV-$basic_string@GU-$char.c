/*
 * XREFs of ?GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18009AD6C
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18009A6A4 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x180005878 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000B618 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::GetPathlessProcessName(void **a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int16 v7; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  void *v10[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-10h]

  v9 = -2LL;
  v8 = 0;
  if ( *(_WORD *)(a2 + 56) )
  {
    v3 = (unsigned __int64)*(unsigned __int16 *)(a2 + 56) >> 1;
    v11 = 7LL;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    std::wstring::assign(v10, *(char **)(a2 + 64), v3);
    v7 = 92;
    v5 = std::wstring::rfind((char *)v10, &v7, v4, 1uLL);
    if ( v5 != -1LL )
      std::wstring::erase(v10, 0LL, v5 + 1);
    Microsoft::Diagnostics::Utils::ToLowercase((char *)v10);
    std::wstring::wstring(a1, v10);
    if ( v11 >= 8 )
      operator delete(v10[0]);
  }
  else
  {
    a1[3] = (void *)7;
    a1[2] = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::assign(a1, (char *)L"N/A", aNA[0] != 0 ? 3 : 0);
  }
  return a1;
}
