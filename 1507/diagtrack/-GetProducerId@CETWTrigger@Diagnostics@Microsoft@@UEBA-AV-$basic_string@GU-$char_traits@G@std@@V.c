/*
 * XREFs of ?GetProducerId@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180090C20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180026DA8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DA8.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CETWTrigger::GetProducerId(IID *a1, _QWORD *a2)
{
  void **v3; // rax
  void *v5[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = Microsoft::Diagnostics::Utils::StringFromGUID(v5, a1 + 15);
  std::operator+<unsigned short>(a2, (char *)L"etw_", (const void **)v3);
  if ( v5[3] >= (void *)8 )
    operator delete(v5[0]);
  return a2;
}
