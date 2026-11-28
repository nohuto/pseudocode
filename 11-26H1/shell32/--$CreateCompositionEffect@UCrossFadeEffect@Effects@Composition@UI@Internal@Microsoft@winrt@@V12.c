/*
 * XREFs of ??$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ @ 0x180203B2C
 * Callers:
 *     ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180203658 (-_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA-AUCompositionEffectBrush@Composition@UI@Win.c)
 * Callees:
 *     ??$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCrossFadeEffect@Effects@Composition@UI@Internal@2@@Z @ 0x180048F7C (--$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Det.c)
 *     ?unconditional_release_ref@?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x18004905C (-unconditional_release_ref@-$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@.c)
 *     ??$as@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@winrt@@YA?AUCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@1@PEAV234567@@Z @ 0x18015C920 (--$as@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@$0A@@impl@winrt@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CreateCompositionEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>(
        _QWORD *a1)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,>(&v6);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1E,
      (unsigned int)"shell\\shell32\\unicpp\\DesktopWallpaper.h",
      (const char *)(unsigned int)v2,
      v4);
  winrt::impl::as<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,0>(
    a1,
    v6);
  if ( v6 )
    winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::unconditional_release_ref(&v6);
  return a1;
}
