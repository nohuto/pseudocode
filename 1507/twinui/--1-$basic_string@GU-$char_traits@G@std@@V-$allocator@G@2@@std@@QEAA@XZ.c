/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801BCF14
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$0 @ 0x18016522D (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$1 @ 0x18016523D (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$0_0 @ 0x18056BADB (_SplashScreen--CSplashScreenDCompVisual--CSplashScreenDCompVisual_--_1_--dtor$0_0.c)
 *     _SplashScreen::CSplashScreenDCompVisual::_CSplashScreenDCompVisual_::_1_::dtor$0 @ 0x18056BC86 (_SplashScreen--CSplashScreenDCompVisual--_CSplashScreenDCompVisual_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::wstring::~wstring(_QWORD *a1)
{
  std::wstring::_Tidy(a1, 1, 0LL);
}
