/*
 * XREFs of _dynamic_initializer_for__PrimaryAssistantByRegionSelector__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateDefaultPrimaryAssistantSelector@@YA?AV?$function@$$A6A?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$function@$$A6A_NXZ@2@@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__PrimaryAssistantByRegionSelector__()
{
  _QWORD v1[8]; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v2[2]; // [rsp+68h] [rbp-30h] BYREF

  v1[0] = &std::_Func_impl_no_alloc<bool (*)(void),bool,>::`vftable';
  v1[1] = RegionHelper::DefaultIsEEARegionCheck;
  v1[7] = v1;
  v2[0] = 0LL;
  v2[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v2[0]) = 0;
  CreateDefaultPrimaryAssistantSelector((__int64)&PrimaryAssistantByRegionSelector, (__int64 **)v2, (__int64)v1);
  std::wstring::_Tidy_deallocate((__int64)v2);
  return atexit(dynamic_atexit_destructor_for__PrimaryAssistantByRegionSelector__);
}
