/*
 * XREFs of ??0RegistryDataHelper@@QEAA@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ?IsStackedPriorityToastsDisabledViaRegistryOverride@ToastSettingsHelper@@SA_NXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

_QWORD *__fastcall RegistryDataHelper::RegistryDataHelper(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8

  *a1 = -2147483646LL;
  std::wstring::wstring((__int64)(a1 + 1), a3);
  a1[5] = 0LL;
  std::wstring::_Tidy_deallocate(v4);
  return a1;
}
