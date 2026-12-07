/*
 * XREFs of ??$append@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 * Callers:
 *     ?SignalGamepadConnect@GamingOverlayExperienceManager@@AEAAXUhstring@winrt@@0@Z
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

_QWORD *__fastcall std::wstring::append<winrt::hstring,0>(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r9
  void *v4[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = 0LL;
  winrt::hstring::operator std::basic_string_view<unsigned short>(a2, v4);
  return std::wstring::append(v2, v4[0], (unsigned __int64)v4[1]);
}
