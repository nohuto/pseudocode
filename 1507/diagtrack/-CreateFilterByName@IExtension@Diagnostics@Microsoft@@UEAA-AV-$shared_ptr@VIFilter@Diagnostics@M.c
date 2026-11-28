/*
 * XREFs of ?CreateFilterByName@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180007EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VIFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVIFilter@Diagnostics@Microsoft@@@Z @ 0x180007E90 (--$_Resetp@VIFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@A.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IExtension::CreateFilterByName(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::IFilter>(a2);
  return a2;
}
