/*
 * XREFs of _decomp
 * Callers:
 *     _handle_exc
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall decomp(double a1, int *a2)
{
  int v3; // edx
  int v4; // r8d
  int v5; // eax

  if ( a1 == 0.0 )
  {
    *a2 = 0;
  }
  else
  {
    v3 = _mm_cvtsi128_si32(*(__m128i *)&a1);
    if ( (HIWORD(a1) & 0x7FF0) == 0 && (HIDWORD(a1) << 12 || v3) )
    {
      v4 = -1021;
      if ( (BYTE6(a1) & 0x10) == 0 )
      {
        v5 = HIDWORD(a1);
        do
        {
          v5 *= 2;
          if ( v3 < 0 )
          {
            v5 |= 1u;
          }
          v3 *= 2;
          --v4;
        }
        while ( (v5 & 0x100000) == 0 );
      }
      *a2 = v4;
    }
    else
    {
      *a2 = ((HIWORD(a1) >> 4) & 0x7FF) - 1022;
    }
  }
}
