/*
 * XREFs of ?IsUserChosenAssistant@UserChoiceHelper@@YA_NAEBUAssistantAppExtension@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall UserChoiceHelper::IsUserChosenAssistant(_QWORD *a1, __int64 a2)
{
  char *v4; // rax
  _QWORD *v5; // rdx
  bool v6; // bl
  int v7; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-50h] BYREF
  char v9[32]; // [rsp+48h] [rbp-30h] BYREF

  if ( !*(_QWORD *)(a2 + 16) )
  {
    return 0;
  }
  v4 = std::operator+<unsigned short>(v9, a2, (__int64)L"\\");
  std::operator+<unsigned short>((__int64)v8, v4, a1);
  std::wstring::_Tidy_deallocate((__int64)v9);
  v7 = 0;
  v5 = v8;
  if ( v8[3] > 7uLL )
  {
    v5 = (_QWORD *)v8[0];
  }
  if ( wil::reg::get_value_nothrow<unsigned long,0>(-2147483647LL, (__int64)v5, (__int64)L"IsUserChoice", (__int64)&v7) )
  {
    v6 = 0;
  }
  else
  {
    v6 = v7 == 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v6;
}
