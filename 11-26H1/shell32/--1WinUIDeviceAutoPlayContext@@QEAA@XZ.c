/*
 * XREFs of ??1WinUIDeviceAutoPlayContext@@QEAA@XZ @ 0x180350744
 * Callers:
 *     ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ @ 0x1803505D8 (--1-$unique_ptr@UWinUIDeviceAutoPlayContext@@U-$default_delete@UWinUIDeviceAutoPlayContext@@@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall WinUIDeviceAutoPlayContext::~WinUIDeviceAutoPlayContext(char **this)
{
  std::wstring::_Tidy_deallocate(this + 6);
  std::wstring::_Tidy_deallocate(this + 2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(this + 1));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)this);
}
