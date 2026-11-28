/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch$0 @ 0x1800EE63C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Resetp@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180098780 (--$_Resetp@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$shared_ptr@$$CBV.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax
  _QWORD *v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 712),
    229LL,
    (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
    (const char *)v3);
  v4 = *(_QWORD **)(a2 + 64);
  *v4 = 0LL;
  v4[1] = 0LL;
  std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(v4);
  return &loc_1800D8C3A;
}
