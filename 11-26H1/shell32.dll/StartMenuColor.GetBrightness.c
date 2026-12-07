/*
 * XREFs of ?GetBrightness@StartMenuColor@@YAMK@Z
 * Callers:
 *     ?ChangeBrightness@StartMenuColor@@YAKKMM@Z
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 *     ?Saturate@StartMenuColor@@YAKKM@Z
 * Callees:
 *     _o_sqrtf_0
 */

float __fastcall StartMenuColor::GetBrightness(StartMenuColor *this)
{
  return o_sqrtf_0(
           (float)((float)((float)((float)((float)((unsigned __int16)this >> 8) / 255.0)
                                 * (float)((float)((unsigned __int16)this >> 8) / 255.0))
                         * 0.71520001)
                 + (float)((float)((float)((float)(unsigned __int8)this / 255.0)
                                 * (float)((float)(unsigned __int8)this / 255.0))
                         * 0.21259999))
         + (float)((float)((float)((float)BYTE2(this) / 255.0) * (float)((float)BYTE2(this) / 255.0)) * 0.0722));
}
