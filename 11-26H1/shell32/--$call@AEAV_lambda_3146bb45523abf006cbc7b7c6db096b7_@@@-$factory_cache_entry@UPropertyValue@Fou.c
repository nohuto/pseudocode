/*
 * XREFs of ??$call@AEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@Z @ 0x180223344
 * Callers:
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1804918F0 (--$box_value@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA-AUIInspectable.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801801BC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_activation_factory@UIPropertyValueStatics@Foundation@Windows@winrt@@@winrt@@YA?AUIPropertyValueStatics@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1802235A4 (--$get_activation_factory@UIPropertyValueStatics@Foundation@Windows@winrt@@@winrt@@YA-AUIPropert.c)
 *     ??R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x1802236A8 (--R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1802AD2D8 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_3146bb45523abf006cbc7b7c6db096b7_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed __int64 v5; // rdi
  _QWORD v7[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-20h] BYREF

  v9[0] = (__int64)L"Windows.Foundation.PropertyValue";
  v9[1] = 32LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::Foundation::IPropertyValueStatics>(v7, v8);
  v5 = v7[0];
  if ( v7[0]
    && (v9[0] = 0LL,
        (**(void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v7[0])(
          v7[0],
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          v9),
        v9[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v9);
    v9[0] = (__int64)&qword_180725748;
    _InterlockedIncrement64(&qword_180725748);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>,
            v5,
            0LL) )
    {
      v7[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180725750);
    }
    _lambda_3146bb45523abf006cbc7b7c6db096b7_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_180725748);
  }
  else
  {
    _lambda_3146bb45523abf006cbc7b7c6db096b7_::operator()(a3, a2, v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v7);
  return a2;
}
