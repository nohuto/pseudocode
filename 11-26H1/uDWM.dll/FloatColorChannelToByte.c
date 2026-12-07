/*
 * XREFs of ?FloatColorChannelToByte@@YAEM@Z
 * Callers:
 *     DwmpCalculateColorizationColor
 * Callees:
 *     ?floor@@YAMM@Z
 */

__int64 __fastcall FloatColorChannelToByte(float a1)
{
  return (unsigned int)(int)floor((float)(a1 * 255.0) + 0.5);
}
