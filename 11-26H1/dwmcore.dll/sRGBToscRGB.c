/*
 * XREFs of ?sRGBToscRGB@@YAMM@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     powf_0
 */

float __fastcall sRGBToscRGB(float a1)
{
  float result; // xmm0_4

  if ( a1 <= 0.0 )
  {
    return 0.0;
  }
  if ( a1 <= 0.040449999 )
  {
    return a1 / 12.92;
  }
  result = FLOAT_1_0;
  if ( a1 < 1.0 )
  {
    return powf_0((float)(a1 + 0.055) / 1.0549999, 2.4000001);
  }
  return result;
}
