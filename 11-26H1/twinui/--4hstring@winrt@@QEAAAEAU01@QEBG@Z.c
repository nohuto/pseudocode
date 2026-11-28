/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180325768
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180338A9C (-ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

winrt::hstring *__fastcall winrt::hstring::operator=(winrt::hstring *a1, const unsigned __int16 *a2)
{
  winrt::hstring *v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = winrt::hstring::hstring((winrt::hstring *)&v6, a2);
  if ( a1 != v3 )
  {
    v4 = *(_QWORD *)v3;
    *(_QWORD *)v3 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, v4);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return a1;
}
