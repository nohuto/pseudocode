/*
 * XREFs of ?_CalculateStaggerDelay@CAnimationEngine@@AEAAXPEAXHHIPEAN@Z
 * Callers:
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAnimationEngine::_CalculateStaggerDelay(
        CAnimationEngine *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        double *a6)
{
  double *v6; // rbx
  int v10; // r8d
  float v11; // xmm1_4
  __int32 v12; // xmm2_4
  double v13; // xmm4_8
  bool v14; // r9
  unsigned int v15; // r10d
  unsigned int v16; // edx
  int v17; // ecx
  double v18; // xmm2_8
  __int64 v19; // [rsp+28h] [rbp-28h]
  __int64 v20; // [rsp+28h] [rbp-28h]
  __int64 v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+28h] [rbp-28h]
  int v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+44h] [rbp-Ch] BYREF
  float v25; // [rsp+48h] [rbp-8h] BYREF
  int v26; // [rsp+70h] [rbp+20h] BYREF
  int v27; // [rsp+74h] [rbp+24h]

  v27 = HIDWORD(this);
  v6 = a6;
  v23 = 0;
  v24 = 0;
  *a6 = 0.0;
  LODWORD(a6) = 0;
  LODWORD(v19) = 4;
  v25 = 1.0;
  v26 = 0;
  if ( (int)GetThemeAnimationProperty(a2, a3, a4, 0LL, (__int64)&v23, v19, (__int64)&v26) >= 0 && (v23 & 5) == 5 )
  {
    LODWORD(v20) = 4;
    if ( (int)GetThemeAnimationProperty(a2, a3, a4, 2LL, (__int64)&v24, v20, (__int64)&v26) >= 0 )
    {
      LODWORD(v21) = 4;
      if ( (int)GetThemeAnimationProperty(a2, a3, a4, 3LL, (__int64)&a6, v21, (__int64)&v26) < 0 )
      {
        LODWORD(a6) = 1000;
      }
      LODWORD(v22) = 4;
      GetThemeAnimationProperty(a2, a3, a4, 4LL, (__int64)&v25, v22, (__int64)&v26);
    }
    v10 = v24;
    if ( v24 )
    {
      v11 = v25;
      COERCE_FLOAT(v12 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
      v13 = DOUBLE_1_0;
      v14 = COERCE_FLOAT(LODWORD(v25) & v12) >= 0.0000011920929
         && COERCE_FLOAT(COERCE_UNSIGNED_INT(v25 - 1.0) & v12) >= 0.0000011920929;
      v15 = a5;
      v16 = 0;
      v17 = (int)a6;
      if ( a5 )
      {
        v18 = (float)(int)a6;
        do
        {
          if ( v18 <= *v6 )
          {
            break;
          }
          *v6 = (double)v10 * v13 + *v6;
          if ( v14 )
          {
            v13 = v13 * v11;
          }
          ++v16;
        }
        while ( v16 < v15 );
      }
      if ( v17 )
      {
        *v6 = fmin(*v6, (double)v17);
      }
      *v6 = *v6 / 1000.0;
    }
  }
}
