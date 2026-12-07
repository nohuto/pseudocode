/*
 * XREFs of ?Merge@CTreeDirty@@AEAAXII@Z
 * Callers:
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?EndPreCompute@CVisualTree@@QEAAXJ@Z
 * Callees:
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 */

void __fastcall CTreeDirty::Merge(CTreeDirty *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v5; // r11
  _QWORD *v6; // r9
  __int64 v7; // rdi
  unsigned int *v8; // rbx
  float *v9; // rcx
  __m128 v10; // xmm1
  float v11; // xmm6_4
  float v12; // xmm5_4
  float v13; // xmm4_4
  BOOL v14; // edx
  float v15; // xmm3_4
  BOOL v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r9d
  __int64 v19; // r10
  __int64 v20; // rdx
  int v21; // r8d
  __int64 v22; // rax
  unsigned int v23; // xmm0_4
  unsigned int v24; // r10d
  __int64 v25; // r8
  unsigned int v26; // xmm0_4
  unsigned int v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // rcx
  unsigned int i; // r8d
  unsigned int v31; // eax
  _QWORD *v32; // r9
  const __m128i *v33; // rcx
  unsigned int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // xmm0_4
  __m128 v38; // [rsp+20h] [rbp-28h]

  v3 = a2;
  v5 = 16LL * a3;
  v6 = (_QWORD *)((char *)this + v5 + 456);
  v7 = a3;
  if ( (_QWORD *)*v6 != v6 )
  {
    **((_QWORD **)this + 2 * a2 + 58) = *v6;
    *(_QWORD *)(*v6 + 8LL) = *((_QWORD *)this + 2 * a2 + 58);
    **((_QWORD **)this + 2 * a3 + 58) = (char *)this + 16 * a2 + 456;
    *((_QWORD *)this + 2 * a2 + 58) = *((_QWORD *)this + 2 * a3 + 58);
    v6[1] = v6;
    *v6 = v6;
  }
  v8 = (unsigned int *)((char *)this + 16);
  v9 = (float *)((char *)this + v5 + 20);
  v10 = (__m128)_mm_loadu_si128((const __m128i *)((char *)this + 16 * a2 + 20));
  v11 = _mm_shuffle_ps(v10, v10, 170).m128_f32[0];
  v38 = v10;
  LODWORD(v12) = _mm_shuffle_ps(v10, v10, 255).m128_u32[0];
  LODWORD(v13) = _mm_shuffle_ps(v10, v10, 85).m128_u32[0];
  v14 = v11 <= v10.m128_f32[0] || v12 <= v13;
  v15 = v9[2];
  v16 = v15 <= *v9 || v9[3] <= v9[1];
  if ( v14 )
  {
    if ( v16 || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(v9) )
    {
      v38 = 0uLL;
      goto LABEL_19;
    }
    v10 = (__m128)_mm_loadu_si128(v33);
  }
  else if ( !v16 )
  {
    if ( v10.m128_f32[0] > *v9 )
    {
      v38.m128_f32[0] = *v9;
      v10 = v38;
    }
    if ( v13 > v9[1] )
    {
      v38.m128_f32[1] = v9[1];
      v10 = v38;
    }
    if ( v15 > v11 )
    {
      v38.m128_f32[2] = v9[2];
      v10 = v38;
    }
    if ( v9[3] > v12 )
    {
      v38.m128_f32[3] = v9[3];
LABEL_19:
      v10 = v38;
    }
  }
  *(__m128 *)&v8[4 * v3 + 1] = v10;
  CRectangleCollection<8>::UpdateOverhead((unsigned int *)this + 4, v3, v7);
  v17 = *v8 - 1;
  *v8 = v17;
  if ( (unsigned int)v7 < v17 )
  {
    *(_OWORD *)&v8[4 * v7 + 1] = *(_OWORD *)&v8[4 * v17 + 1];
    v18 = *v8;
    if ( (_DWORD)v7 )
    {
      v19 = v7;
      v20 = (unsigned int)(v7 * (v7 - 1)) >> 1;
      v21 = ((v18 * (v18 - 1)) >> 1) - v20;
      do
      {
        v22 = (unsigned int)(v21 + v20);
        v23 = v8[2 * v22 + 38];
        v8[2 * v20 + 37] = v8[2 * v22 + 37];
        v8[2 * v20 + 38] = v23;
        v20 = (unsigned int)(v20 + 1);
        --v19;
      }
      while ( v19 );
    }
    v24 = v7 + 1;
    if ( (int)v7 + 1 < v18 )
    {
      v25 = v24 + ((v18 * (v18 - 1)) >> 1);
      do
      {
        v26 = v8[2 * v25 + 38];
        v27 = v8[2 * v25 + 37];
        v25 = (unsigned int)(v25 + 1);
        v28 = v24 * (v24 - 1);
        ++v24;
        v29 = (unsigned int)v7 + (v28 >> 1);
        v8[2 * v29 + 37] = v27;
        v8[2 * v29 + 38] = v26;
      }
      while ( v24 < v18 );
    }
    for ( i = v18 + 1; ; ++i )
    {
      v31 = *v8;
      if ( i >= *v8 )
      {
        break;
      }
      v34 = (i * (i - 1)) >> 1;
      v35 = v34 + v18;
      v36 = (unsigned int)v7 + v34;
      v37 = v8[2 * v35 + 38];
      v8[2 * v36 + 37] = v8[2 * v35 + 37];
      v8[2 * v36 + 38] = v37;
    }
    v32 = (_QWORD *)((char *)this + 16 * v31 + 456);
    if ( (_QWORD *)*v32 != v32 )
    {
      **((_QWORD **)this + 2 * v7 + 58) = *v32;
      *(_QWORD *)(*v32 + 8LL) = *((_QWORD *)this + 2 * v7 + 58);
      **((_QWORD **)this + 2 * v31 + 58) = (char *)this + 16 * v7 + 456;
      *((_QWORD *)this + 2 * v7 + 58) = *((_QWORD *)this + 2 * v31 + 58);
      v32[1] = v32;
      *v32 = v32;
    }
  }
}
