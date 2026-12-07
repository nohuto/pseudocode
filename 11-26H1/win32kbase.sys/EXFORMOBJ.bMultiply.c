/*
 * XREFs of ?bMultiply@EXFORMOBJ@@QEAA_NAEBUMATRIX@@0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 *     bFToL
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall EXFORMOBJ::bMultiply(float **this, const struct MATRIX *a2, const struct MATRIX *a3, char a4)
{
  float *v4; // rsi
  float *v9; // rcx
  __m128i v11; // xmm4
  int v12; // r8d
  double v13; // xmm5_8
  unsigned int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax

  v4 = *this;
  if ( *this == (float *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  }
  if ( *this == (float *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  }
  if ( *((float *)a2 + 1) == 0.0 && *((float *)a2 + 2) == 0.0 && *((float *)a3 + 1) == 0.0 && *((float *)a3 + 2) == 0.0 )
  {
    *v4 = *(float *)a3 * *(float *)a2;
    v4[3] = *((float *)a3 + 3) * *((float *)a2 + 3);
    *(_QWORD *)(v4 + 1) = 0LL;
  }
  else
  {
    *v4 = (float)(*((float *)a3 + 2) * *((float *)a2 + 1)) + (float)(*(float *)a3 * *(float *)a2);
    v4[1] = (float)(*((float *)a3 + 3) * *((float *)a2 + 1)) + (float)(*((float *)a3 + 1) * *(float *)a2);
    v4[2] = (float)(*((float *)a3 + 2) * *((float *)a2 + 3)) + (float)(*(float *)a3 * *((float *)a2 + 2));
    v4[3] = (float)(*((float *)a3 + 3) * *((float *)a2 + 3)) + (float)(*((float *)a3 + 1) * *((float *)a2 + 2));
  }
  v9 = (float *)((char *)a2 + 16);
  if ( *((float *)a2 + 4) == 0.0 && *((float *)a2 + 5) == 0.0 )
  {
    v4[4] = *((float *)a3 + 4);
    v4[5] = *((float *)a3 + 5);
    v4[6] = *((float *)a3 + 6);
    v4[7] = *((float *)a3 + 7);
  }
  else
  {
    v11 = (__m128i)*((unsigned int *)a3 + 2);
    *(float *)v11.m128i_i32 = (float)((float)(*(float *)v11.m128i_i32 * *((float *)a2 + 5)) + *((float *)a3 + 4))
                            + (float)(*(float *)a3 * *v9);
    v4[4] = *(float *)v11.m128i_i32;
    *(_QWORD *)&v13 = *((unsigned int *)a3 + 3);
    v12 = _mm_cvtsi128_si32(v11);
    *(float *)&v13 = (float)((float)(*(float *)&v13 * *((float *)a2 + 5)) + *((float *)a3 + 5))
                   + (float)(*((float *)a3 + 1) * *v9);
    v14 = (unsigned __int8)(v12 >> 23);
    v4[5] = *(float *)&v13;
    if ( v14 > 0x9E )
    {
      return 0;
    }
    v15 = v12 & 0x7FFFFF | 0x800000LL;
    if ( v14 < 0x76 )
    {
      v16 = v15 >> (118 - (unsigned __int8)v14);
    }
    else
    {
      v16 = v15 << ((unsigned __int8)v14 - 118);
    }
    v17 = (v16 + 0x80000000LL) >> 32;
    v18 = -((unsigned __int64)(v16 + 0x80000000LL) >> 32);
    if ( v12 >= 0 )
    {
      v18 = v17;
    }
    *((_DWORD *)v4 + 6) = v18;
    if ( !(unsigned int)bFToL(v13, (int *)v4 + 7, 6u) )
    {
      return 0;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    EXFORMOBJ::vComputeAccelFlags(this, a4 & 0x38);
  }
  return 1;
}
