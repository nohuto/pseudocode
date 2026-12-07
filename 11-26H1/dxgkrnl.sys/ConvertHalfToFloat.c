/*
 * XREFs of ?ConvertHalfToFloat@@YAMG@Z
 * Callers:
 *     ?DisplayID_GetNativeLuminance@@YAJPEBUDisplayIDObj@@PEAK11PEAI@Z
 * Callees:
 *     <none>
 */

float __fastcall ConvertHalfToFloat(unsigned __int16 a1)
{
  int v1; // edx
  int v2; // eax
  float result; // xmm0_4

  v1 = a1;
  if ( (a1 & 0x7C00) == 0x7C00 )
  {
    v2 = 143;
LABEL_10:
    a1 = v1;
    goto LABEL_11;
  }
  if ( (a1 & 0x7C00) != 0 )
  {
    v2 = (a1 >> 10) & 0x1F;
  }
  else
  {
    a1 &= 0x3FFu;
    if ( (v1 & 0x3FF) == 0 )
    {
      v2 = -112;
      goto LABEL_10;
    }
    v2 = 1;
    do
    {
      --v2;
      a1 *= 2;
    }
    while ( (a1 & 0x400) == 0 );
  }
LABEL_11:
  LODWORD(result) = ((a1 & 0x3FF) << 13) | ((v2 << 23) + 939524096) | (v1 << 16) & 0x80000000;
  return result;
}
