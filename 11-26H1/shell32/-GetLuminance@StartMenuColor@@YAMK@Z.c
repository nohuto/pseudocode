/*
 * XREFs of ?GetLuminance@StartMenuColor@@YAMK@Z @ 0x18058FD50
 * Callers:
 *     ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x18058FC24 (-GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z.c)
 *     ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x18058FCF8 (-GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z.c)
 *     ?LimitLuminance@StartMenuColor@@YAKKM@Z @ 0x18058FF3C (-LimitLuminance@StartMenuColor@@YAKKM@Z.c)
 * Callees:
 *     StartMenuColor::GetLuminanceComponent @ 0x18058FDE4 (StartMenuColor--GetLuminanceComponent.c)
 */

float __fastcall StartMenuColor::GetLuminance(StartMenuColor *this)
{
  double v1; // xmm0_8
  float v2; // xmm7_4

  v1 = ((double (*)(void))StartMenuColor::GetLuminanceComponent)();
  v2 = (float)(*(float *)&v1 * 0.71520001) + (float)(StartMenuColor::GetLuminanceComponent() * 0.21259999);
  return v2 + (float)(StartMenuColor::GetLuminanceComponent() * 0.0722);
}
