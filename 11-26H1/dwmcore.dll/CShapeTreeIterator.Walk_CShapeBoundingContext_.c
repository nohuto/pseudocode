/*
 * XREFs of ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callers:
 *     ?GetBounds@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?Grow@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeTreeIterator::Walk<CShapeBoundingContext>(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  CSpriteVectorShape *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r15d
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rax
  const __m128i *v14; // rbx
  __m128 v15; // xmm2
  const __m128i *v16; // r14
  __int64 *v17; // rcx
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // rax
  float *v20; // rax
  __int32 v21; // xmm2_4
  int v22; // ecx
  __int32 v23; // xmm1_4
  float v24; // xmm3_4
  float v25; // xmm0_4
  float *v26; // rax
  float v27; // xmm1_4
  unsigned int v28; // ecx
  float v29; // xmm2_4
  float v30; // xmm2_4
  __m128 v31; // xmm0
  __int64 v32; // rcx
  unsigned int v33; // eax
  int v34; // ebx
  unsigned int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rax
  signed __int32 v38; // r14d
  __int64 v39; // rcx
  int v40; // edx
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  float v46; // xmm7_4
  float v47; // xmm6_4
  float v48; // xmm5_4
  int v49; // ecx
  float v50; // xmm4_4
  float v51; // xmm3_4
  float v52; // xmm1_4
  int v53; // eax
  int v54; // eax
  __m128 v56; // [rsp+38h] [rbp-69h] BYREF
  __int128 v57; // [rsp+48h] [rbp-59h]
  __int128 v58; // [rsp+58h] [rbp-49h] BYREF
  __int64 v59; // [rsp+68h] [rbp-39h]
  float v60; // [rsp+70h] [rbp-31h] BYREF
  float v61; // [rsp+74h] [rbp-2Dh]
  __int32 v62; // [rsp+78h] [rbp-29h]
  _DWORD v63[2]; // [rsp+7Ch] [rbp-25h] BYREF
  __int32 v64; // [rsp+84h] [rbp-1Dh]
  __int32 v65; // [rsp+88h] [rbp-19h]
  __int32 v66; // [rsp+8Ch] [rbp-15h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  while ( 1 )
  {
LABEL_2:
    v6 = *(CSpriteVectorShape **)(a3 + 8);
    *(_BYTE *)(a3 + 64) = 0;
    if ( !*((_BYTE *)v6 + 96) )
    {
      goto LABEL_13;
    }
    *(_BYTE *)(a3 + 64) = 1;
    if ( (*(unsigned __int8 (__fastcall **)(CSpriteVectorShape *, __int64))(*(_QWORD *)v6 + 64LL))(v6, 138LL) )
    {
      CSpriteVectorShape::ComputeBounds(v6);
      goto LABEL_13;
    }
    *((_WORD *)v6 + 48) = 0;
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 320LL))(*(_QWORD *)(a1 + 8));
    if ( !v10 )
    {
LABEL_13:
      while ( 1 )
      {
        v14 = *(const __m128i **)(a3 + 8);
        v15 = (__m128)_mm_loadu_si128(v14 + 5);
        if ( v14[6].m128i_i8[1] )
        {
          v16 = *(const __m128i **)(a3 + 16);
          v17 = (__int64 *)v14[4].m128i_i64[1];
          if ( *(_BYTE *)(a3 + 64) && v17 )
          {
            if ( v16 )
            {
              v18 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
            }
            else
            {
              v18 = *(_QWORD *)(a3 + 56);
            }
            v56.m128_u64[0] = v18;
            v59 = 0LL;
            v19 = *v17;
            v58 = 0LL;
            (*(void (__fastcall **)(__int64 *, __m128 *, __int128 *))(v19 + 216))(v17, &v56, &v58);
            v20 = &v60;
            v21 = v14[5].m128i_i32[0];
            v22 = 4;
            v23 = v14[5].m128i_i32[2];
            v61 = *(float *)&v14[5].m128i_i32[1];
            *(float *)v63 = v61;
            v64 = v14[5].m128i_i32[3];
            v66 = v64;
            v60 = *(float *)&v21;
            v62 = v23;
            v63[1] = v21;
            v65 = v23;
            do
            {
              v24 = (float)((float)(v20[1] * *((float *)&v58 + 3)) + (float)(*v20 * *((float *)&v58 + 1)))
                  + *((float *)&v59 + 1);
              *v20 = (float)((float)(v20[1] * *((float *)&v58 + 2)) + (float)(*v20 * *(float *)&v58)) + *(float *)&v59;
              v20[1] = v24;
              v20 += 2;
              --v22;
            }
            while ( v22 );
            v25 = v60;
            v26 = (float *)v63;
            v27 = v61;
            v28 = 1;
            *(float *)v14[5].m128i_i32 = v60;
            *(float *)&v14[5].m128i_i32[1] = v27;
            *(float *)&v14[5].m128i_i32[2] = v25;
            *(float *)&v14[5].m128i_i32[3] = v27;
            do
            {
              v29 = *(v26 - 1);
              if ( v25 > v29 )
              {
                *(float *)v14[5].m128i_i32 = v29;
                v25 = v29;
              }
              else if ( v29 > *(float *)&v14[5].m128i_i32[2] )
              {
                *(float *)&v14[5].m128i_i32[2] = v29;
              }
              v30 = *v26;
              if ( v27 > *v26 )
              {
                *(float *)&v14[5].m128i_i32[1] = v30;
                v27 = v30;
              }
              else if ( v30 > *(float *)&v14[5].m128i_i32[3] )
              {
                *(float *)&v14[5].m128i_i32[3] = v30;
              }
              ++v28;
              v26 += 2;
            }
            while ( v28 < 4 );
            v15 = (__m128)_mm_loadu_si128(v14 + 5);
          }
          if ( v16 )
          {
            break;
          }
        }
LABEL_34:
        *(_BYTE *)(a3 + 64) = 1;
        v32 = *(_QWORD *)(a1 + 16);
        if ( v32
          && (*(_DWORD *)(a1 + 28) == 1
           && *(_DWORD *)(a1 + 24) != -1
           && (v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 320LL))(v32),
               v34 = *(_DWORD *)(a1 + 24),
               v34 + 1 < v33)
           || !*(_DWORD *)(a1 + 28) && (v34 = *(_DWORD *)(a1 + 24)) != 0) )
        {
          v35 = v34 - 1;
          v36 = v34 + 1;
          if ( *(_DWORD *)(a1 + 28) != 1 )
          {
            v36 = v35;
          }
          v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 328LL))(*(_QWORD *)(a1 + 16), v36);
          *(_QWORD *)(a1 + 8) = v37;
          v38 = 0;
          *(_DWORD *)(a1 + 24) = v36;
          if ( v37 )
          {
            goto LABEL_2;
          }
        }
        else
        {
          v38 = 1;
        }
        if ( *(_DWORD *)(a1 + 4) )
        {
          v39 = 0LL;
          v56.m128_i32[3] = 0;
          v40 = 0;
          v41 = *(_DWORD *)(a1 + 40);
          if ( v41 )
          {
            v42 = v41 - 1;
            *(_DWORD *)(a1 + 40) = v42;
            v43 = v42;
            v44 = *(_QWORD *)(a1 + 32);
            v43 *= 2LL;
            v40 = *(_DWORD *)(v44 + 8 * v43 + 8);
            v39 = *(_QWORD *)(v44 + 8 * v43);
          }
          v45 = *(_QWORD *)(a1 + 16);
          --*(_DWORD *)(a1 + 4);
          *(_QWORD *)(a1 + 8) = v45;
          *(_QWORD *)(a1 + 16) = v39;
          *(_DWORD *)(a1 + 24) = v40;
          if ( v45 )
          {
            continue;
          }
        }
        goto LABEL_66;
      }
      v31 = (__m128)_mm_loadu_si128(v16 + 5);
      v56 = v31;
      if ( v16[6].m128i_i8[1] )
      {
        v46 = _mm_shuffle_ps(v31, v31, 170).m128_f32[0];
        LODWORD(v47) = _mm_shuffle_ps(v31, v31, 255).m128_u32[0];
        LODWORD(v48) = _mm_shuffle_ps(v31, v31, 85).m128_u32[0];
        if ( v46 <= v31.m128_f32[0] || (v49 = 0, v47 <= v48) )
        {
          v49 = 1;
        }
        v50 = _mm_shuffle_ps(v15, v15, 170).m128_f32[0];
        LODWORD(v51) = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
        LODWORD(v52) = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
        if ( v50 <= v15.m128_f32[0] || (v53 = 0, v51 <= v52) )
        {
          v53 = 1;
        }
        if ( v49 )
        {
          if ( v53 )
          {
            v56 = 0uLL;
            goto LABEL_32;
          }
          v56.m128_u64[0] = __PAIR64__(LODWORD(v52), v15.m128_u32[0]);
          v56.m128_f32[2] = v50;
        }
        else
        {
          if ( v53 )
          {
            goto LABEL_33;
          }
          if ( v31.m128_f32[0] > v15.m128_f32[0] )
          {
            v56.m128_i32[0] = v15.m128_i32[0];
            v31 = v56;
          }
          if ( v48 > v52 )
          {
            v56.m128_f32[1] = v52;
            v31 = v56;
          }
          if ( v50 > v46 )
          {
            v56.m128_f32[2] = v50;
            v31 = v56;
          }
          if ( v51 <= v47 )
          {
            goto LABEL_33;
          }
        }
        v56.m128_f32[3] = v51;
      }
      else
      {
        v56.m128_i32[0] = v15.m128_i32[0];
        v56.m128_i32[3] = _mm_shuffle_ps(v15, v15, 255).m128_u32[0];
        v56.m128_i32[1] = _mm_shuffle_ps(v15, v15, 85).m128_u32[0];
        v56.m128_i32[2] = _mm_shuffle_ps(v15, v15, 170).m128_u32[0];
      }
LABEL_32:
      v31 = v56;
LABEL_33:
      v16[6].m128i_i16[0] = 256;
      v16[5] = (const __m128i)v31;
      goto LABEL_34;
    }
    *(_QWORD *)&v57 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v57 + 1) = *(unsigned int *)(a1 + 24);
    if ( *(_DWORD *)(a1 + 40) == *(_DWORD *)(a1 + 44) )
    {
      v54 = CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Grow(
              a1 + 32,
              v7,
              v8,
              v9,
              (const void **)(a1 + 32));
      v38 = v54;
      if ( v54 < 0 )
      {
        break;
      }
    }
    v11 = 0;
    *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 40))++) = v57;
    v12 = *(_DWORD *)(a1 + 52);
    if ( v12 <= *(_DWORD *)(a1 + 40) )
    {
      v12 = *(_DWORD *)(a1 + 40);
    }
    *(_DWORD *)(a1 + 52) = v12;
    if ( *(_DWORD *)(a1 + 28) != 1 )
    {
      v11 = v10 - 1;
    }
    *(_DWORD *)(a1 + 24) = v11;
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 328LL))(*(_QWORD *)(a1 + 8));
    ++*(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v13;
    if ( !v13 )
    {
      goto LABEL_13;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)(unsigned int)v54);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x87u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x29u, 0LL);
LABEL_66:
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Optimize(a1 + 32);
  if ( v38 < 0 )
  {
    return (unsigned int)v38;
  }
  return v3;
}
