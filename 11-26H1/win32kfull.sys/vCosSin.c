/*
 * XREFs of ?vCosSin@@YAXVEFLOAT@@PEAV1@1@Z
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     NtGdiArcInternal
 * Callees:
 *     eFraction
 */

__int64 __fastcall vCosSin(int a1, float *a2, float *a3)
{
  float v3; // xmm1_4
  double v6; // xmm0_8
  int v7; // r9d
  BOOL v8; // r10d
  double v9; // xmm0_8
  int v10; // xmm4_4
  int v11; // edx
  __int64 result; // rax
  __int64 v13; // rbx
  float v14; // xmm3_4
  char v15; // dl
  __int64 v16; // r9
  float v17; // xmm3_4

  v3 = *(float *)&a1;
  if ( *(float *)&a1 < 0.0 )
  {
    LODWORD(v3) = a1 ^ _xmm;
  }
  *(_QWORD *)&v6 = FP_SINE_FACTOR;
  *(float *)&v6 = FP_SINE_FACTOR * v3;
  v9 = eFraction(v6);
  v11 = v7 >> 5;
  if ( ((v7 >> 5) & 2) != 0 )
  {
    v8 = !v8;
  }
  result = v7 & 0x1F;
  v13 = result;
  if ( (v11 & 1) != 0 )
  {
    result = 31 - result;
    v14 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(gaefSin[32 - v13] - gaefSin[31 - v13]) * *(float *)&v9) ^ v10)
        + gaefSin[32 - v13];
  }
  else
  {
    LOBYTE(v7) = result;
    v14 = (float)((float)(gaefSin[result + 1] - gaefSin[result]) * *(float *)&v9) + gaefSin[result];
  }
  if ( v8 )
  {
    LODWORD(v14) ^= v10;
  }
  v15 = v11 + 1;
  *a3 = v14;
  v16 = v7 & 0x1F;
  if ( (v15 & 1) != 0 )
  {
    v17 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(gaefSin[32LL - (unsigned int)v16] - gaefSin[31LL - (unsigned int)v16]) * *(float *)&v9) ^ v10)
        + gaefSin[32LL - (unsigned int)v16];
  }
  else
  {
    v17 = (float)((float)(gaefSin[v16 + 1] - gaefSin[v16]) * *(float *)&v9) + gaefSin[v16];
  }
  if ( (v15 & 2) != 0 )
  {
    LODWORD(v17) ^= v10;
  }
  *a2 = v17;
  return result;
}
