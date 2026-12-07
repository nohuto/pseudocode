/*
 * XREFs of ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 * Callers:
 *     ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?PushStacksForBspRootVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?PushTransformForChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?RoundOffsets@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CVisual::CalcTransform(
        CVisual *this,
        CVisual **a2,
        const struct CMILMatrix *a3,
        bool *a4,
        struct CMILMatrix *a5,
        struct CMILMatrix *a6)
{
  __m128 v6; // xmm2
  _DWORD *v8; // r8
  char v9; // r12
  CTransform3D *v10; // r15
  __m128 v13; // xmm5
  char *v14; // rcx
  __int64 v15; // rax
  float v16; // xmm8_4
  float v17; // xmm9_4
  __int32 v18; // xmm6_4
  char v19; // cl
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  char v23; // al
  unsigned __int64 v24; // r8
  _DWORD *v25; // rdx
  __int64 v26; // r13
  __int64 v27; // rax
  char v28; // al
  __int64 v29; // rdx
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __m128i v34; // xmm0
  int v35; // ecx
  __m128i v36; // xmm0
  int v37; // ecx
  __m128i v38; // xmm0
  int v39; // ecx
  __int64 v40; // rax
  _BYTE *v41; // rdx
  __int64 v42; // rcx
  char **v43; // rcx
  float *v44; // rdx
  char v45; // al
  char v46; // r8
  char v47; // dl
  char v48; // al
  int v49; // xmm0_4
  _QWORD *v50; // rdx
  __int64 v51; // r13
  char *v52; // rax
  __int64 v53; // r9
  unsigned __int64 v54; // rax
  unsigned int v55; // r8d
  _BYTE *v56; // rax
  __int64 i; // rcx
  __int64 v58; // rax
  _QWORD *v59; // rcx
  float v60; // xmm5_4
  unsigned int v61; // edx
  __int64 v62; // rcx
  int v63; // xmm1_4
  int v64; // xmm0_4
  int v65; // xmm1_4
  int v66; // xmm0_4
  int v67; // xmm1_4
  int v68; // xmm0_4
  int v69; // xmm1_4
  int v70; // xmm0_4
  int v71; // xmm1_4
  int v72; // xmm0_4
  int v73; // xmm1_4
  int v74; // xmm0_4
  int v75; // xmm1_4
  int v76; // xmm0_4
  int v77; // xmm1_4
  int v78; // xmm1_4
  int v79; // xmm0_4
  int v80; // xmm1_4
  int v81; // xmm0_4
  int v82; // xmm1_4
  int v83; // xmm0_4
  int v84; // xmm1_4
  int v85; // xmm0_4
  int v86; // xmm1_4
  int v87; // xmm0_4
  int v88; // xmm1_4
  int v89; // xmm0_4
  int v90; // xmm1_4
  int v91; // xmm0_4
  int v92; // xmm1_4
  const struct CMILMatrix *Matrix; // rax
  __m128 v94; // rt1
  __m128 v95; // rt1
  __m128 v96; // rt1
  char v97; // [rsp+30h] [rbp-D0h]
  float v98; // [rsp+34h] [rbp-CCh] BYREF
  char *v99; // [rsp+38h] [rbp-C8h] BYREF
  const struct CVisualTree *v100; // [rsp+40h] [rbp-C0h] BYREF
  int v101; // [rsp+48h] [rbp-B8h] BYREF
  int v102; // [rsp+4Ch] [rbp-B4h] BYREF
  int v103; // [rsp+50h] [rbp-B0h] BYREF
  int v104; // [rsp+54h] [rbp-ACh] BYREF
  int v105; // [rsp+58h] [rbp-A8h] BYREF
  int v106; // [rsp+5Ch] [rbp-A4h] BYREF
  int v107; // [rsp+60h] [rbp-A0h] BYREF
  int v108; // [rsp+64h] [rbp-9Ch] BYREF
  int v109; // [rsp+68h] [rbp-98h] BYREF
  int v110; // [rsp+6Ch] [rbp-94h] BYREF
  int v111; // [rsp+70h] [rbp-90h] BYREF
  int v112; // [rsp+74h] [rbp-8Ch] BYREF
  int v113; // [rsp+78h] [rbp-88h] BYREF
  int v114; // [rsp+7Ch] [rbp-84h] BYREF
  struct CInteraction *InteractionInternal; // [rsp+80h] [rbp-80h] BYREF
  struct CInteraction *v116; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  __int128 v118; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v119; // [rsp+B0h] [rbp-50h]
  __int128 v120; // [rsp+C0h] [rbp-40h]
  __int128 v121; // [rsp+D0h] [rbp-30h]
  int v122; // [rsp+E0h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  void *v124; // [rsp+100h] [rbp+0h]
  int v125; // [rsp+108h] [rbp+8h]
  int v126; // [rsp+10Ch] [rbp+Ch]
  struct CInteraction **v127; // [rsp+110h] [rbp+10h]
  __int64 v128; // [rsp+118h] [rbp+18h]
  struct CInteraction **p_InteractionInternal; // [rsp+120h] [rbp+20h]
  __int64 v130; // [rsp+128h] [rbp+28h]
  const struct CVisualTree **v131; // [rsp+130h] [rbp+30h]
  __int64 v132; // [rsp+138h] [rbp+38h]
  int *v133; // [rsp+140h] [rbp+40h]
  __int64 v134; // [rsp+148h] [rbp+48h]
  int *v135; // [rsp+150h] [rbp+50h]
  __int64 v136; // [rsp+158h] [rbp+58h]
  int *v137; // [rsp+160h] [rbp+60h]
  __int64 v138; // [rsp+168h] [rbp+68h]
  int *v139; // [rsp+170h] [rbp+70h]
  __int64 v140; // [rsp+178h] [rbp+78h]
  int *v141; // [rsp+180h] [rbp+80h]
  __int64 v142; // [rsp+188h] [rbp+88h]
  int *v143; // [rsp+190h] [rbp+90h]
  __int64 v144; // [rsp+198h] [rbp+98h]
  int *v145; // [rsp+1A0h] [rbp+A0h]
  __int64 v146; // [rsp+1A8h] [rbp+A8h]
  int *v147; // [rsp+1B0h] [rbp+B0h]
  __int64 v148; // [rsp+1B8h] [rbp+B8h]
  int *v149; // [rsp+1C0h] [rbp+C0h]
  __int64 v150; // [rsp+1C8h] [rbp+C8h]
  int *v151; // [rsp+1D0h] [rbp+D0h]
  __int64 v152; // [rsp+1D8h] [rbp+D8h]
  int *v153; // [rsp+1E0h] [rbp+E0h]
  __int64 v154; // [rsp+1E8h] [rbp+E8h]
  int *v155; // [rsp+1F0h] [rbp+F0h]
  __int64 v156; // [rsp+1F8h] [rbp+F8h]
  int *v157; // [rsp+200h] [rbp+100h]
  __int64 v158; // [rsp+208h] [rbp+108h]
  const struct CVisualTree **v159; // [rsp+210h] [rbp+110h]
  __int64 v160; // [rsp+218h] [rbp+118h]
  float *v161; // [rsp+220h] [rbp+120h]
  __int64 v162; // [rsp+228h] [rbp+128h]
  void *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v8 = (_DWORD *)*((_QWORD *)this + 28);
  v9 = 0;
  v10 = 0LL;
  v100 = (const struct CVisualTree *)a2;
  if ( (*v8 & 0x1000000) == 0 )
  {
    goto LABEL_2;
  }
  v40 = (unsigned int)v8[1];
  v41 = v8 + 2;
  v42 = 0LL;
  if ( (_DWORD)v40 )
  {
    while ( *v41 != 8 )
    {
      v42 = (unsigned int)(v42 + 1);
      ++v41;
      if ( (unsigned int)v42 >= (unsigned int)v40 )
      {
        goto LABEL_94;
      }
    }
    goto LABEL_64;
  }
LABEL_94:
  if ( (unsigned int)v42 < (unsigned int)v40 )
  {
LABEL_64:
    v43 = (char **)((char *)&v8[2 * v42] + ((v40 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
    goto LABEL_65;
  }
  v43 = 0LL;
LABEL_65:
  v99 = *v43;
  if ( (*(unsigned __int8 (__fastcall **)(char *, __int64))(*(_QWORD *)v99 + 64LL))(v99, 146LL) )
  {
    v10 = (CTransform3D *)v99;
    a2 = (CVisual **)v100;
  }
  else
  {
    if ( (*(unsigned __int8 (__fastcall **)(char *, __int64))(*(_QWORD *)v99 + 64LL))(v99, 47LL) )
    {
      v10 = (CTransform3D *)*((_QWORD *)v99 + 11);
    }
    a2 = (CVisual **)v100;
  }
LABEL_2:
  *a4 = 0;
  if ( a3 )
  {
    v9 = 1;
    *(_OWORD *)a5 = *(_OWORD *)a3;
    *((_OWORD *)a5 + 1) = *((_OWORD *)a3 + 1);
    *((_OWORD *)a5 + 2) = *((_OWORD *)a3 + 2);
    *((_OWORD *)a5 + 3) = *((_OWORD *)a3 + 3);
    *((_DWORD *)a5 + 16) = *((_DWORD *)a3 + 16);
  }
  if ( this != a2[9] )
  {
    v13 = (__m128)*((unsigned int *)this + 31);
    if ( v13.m128_f32[0] != 0.0 || *((float *)this + 32) != 0.0 || *((float *)this + 30) != 0.0 )
    {
      v16 = *((float *)this + 32);
      v17 = *((float *)this + 30);
      if ( v9 )
      {
        COERCE_FLOAT(v18 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
        if ( COERCE_FLOAT(v13.m128_i32[0] & v18) >= 0.000081380211
          || COERCE_FLOAT(LODWORD(v16) & v18) >= 0.000081380211
          || COERCE_FLOAT(LODWORD(v17) & v18) >= 0.000081380211 )
        {
          v19 = *((_BYTE *)a5 + 65);
          v20 = v16 * *((float *)a5 + 6);
          v21 = (float)((float)(v13.m128_f32[0] * *((float *)a5 + 1)) + (float)(v16 * *((float *)a5 + 5)))
              + (float)(v17 * *((float *)a5 + 9));
          v22 = v17 * *((float *)a5 + 10);
          *((float *)a5 + 12) = (float)((float)((float)(v16 * *((float *)a5 + 4))
                                              + (float)(v13.m128_f32[0] * *(float *)a5))
                                      + (float)(v17 * *((float *)a5 + 8)))
                              + *((float *)a5 + 12);
          v6 = v13;
          v6.m128_f32[0] = (float)(v13.m128_f32[0] * *((float *)a5 + 2)) + v20;
          *((float *)a5 + 13) = v21 + *((float *)a5 + 13);
          v6.m128_f32[0] = (float)(v6.m128_f32[0] + v22) + *((float *)a5 + 14);
          *((_DWORD *)a5 + 14) = v6.m128_i32[0];
          if ( (char)(4 * v19) >> 6 == 1
            || ((char)(4 * v19) >> 6 >= 0
              ? ((v6 = (__m128)LODWORD(FLOAT_61440_0),
                  COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                 (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a5 + 7) & v18) * 61440.0)
                                               + (float)(COERCE_FLOAT(*((_DWORD *)a5 + 3) & v18) * 61440.0))
                                       + COERCE_FLOAT(*((_DWORD *)a5 + 15) & v18))
                               - 1.0) & v18) >= 0.000081380211)
               ? (v47 = 0, v48 = 16)
               : (v47 = 1, v48 = -16),
                 v49 = *((_DWORD *)a5 + 11) & v18,
                 *((_BYTE *)a5 + 65) = v48 ^ (v48 ^ v19) & 0xCF,
                 v23 = v47 & (COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*(float *)&v49 * 61440.0) - 0.0) & v18) < 0.000081380211))
              : (v23 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(COERCE_FLOAT(*((_DWORD *)a5 + 11) & v18) * 61440.0) - 0.0) & v18) < 0.000081380211),
                !v23) )
          {
            v60 = v13.m128_f32[0] * *((float *)a5 + 3);
            *((_DWORD *)a5 + 16) = 0;
            *((float *)a5 + 15) = (float)((float)(v60 + (float)(v16 * *((float *)a5 + 7)))
                                        + (float)(v17 * *((float *)a5 + 11)))
                                + *((float *)a5 + 15);
          }
          else
          {
            *((_BYTE *)a5 + 64) &= 0xFCu;
          }
        }
      }
      else
      {
        *(_QWORD *)a5 = 1065353216LL;
        v9 = 1;
        *((_QWORD *)a5 + 1) = 0LL;
        *((_DWORD *)a5 + 4) = 0;
        *(_QWORD *)((char *)a5 + 20) = 1065353216LL;
        *(_QWORD *)((char *)a5 + 28) = 0LL;
        *((_DWORD *)a5 + 9) = 0;
        *((_QWORD *)a5 + 5) = 1065353216LL;
        *((_DWORD *)a5 + 12) = v13.m128_i32[0];
        *((float *)a5 + 13) = v16;
        *((float *)a5 + 14) = v17;
        *((_DWORD *)a5 + 15) = 1065353216;
        *((_BYTE *)a5 + 65) &= 0xE9u;
        *((_BYTE *)a5 + 65) |= 0x29u;
        *((_BYTE *)a5 + 64) = -88;
      }
      *a4 = 1;
    }
    v14 = (char *)*((_QWORD *)this + 29);
    v99 = v14;
    if ( v14 )
    {
      v44 = (float *)((char *)this + 140);
      v45 = v14[40] & 1;
      v46 = v45;
      if ( v9 )
      {
        if ( this != (CVisual *)-140LL )
        {
          if ( !v45 && v14[156] && (*((float *)v14 + 37) != *v44 || *((float *)v14 + 38) != *((float *)this + 36)) )
          {
            v46 = 1;
          }
          *(_QWORD *)(v14 + 148) = *(_QWORD *)v44;
        }
        if ( v46 )
        {
          (*(void (__fastcall **)(char *, float *, char *))(*(_QWORD *)v14 + 208LL))(v14, v44, v14 + 80);
          v14 = v99;
          *((_DWORD *)v99 + 10) &= ~1u;
        }
        CMILMatrix::Multiply((const struct CMILMatrix *)(v14 + 80), (__m128 *)a5, a5);
      }
      else
      {
        if ( this != (CVisual *)-140LL )
        {
          if ( !v45 && v14[156] && (*((float *)v14 + 37) != *v44 || *((float *)v14 + 38) != *((float *)this + 36)) )
          {
            v46 = 1;
          }
          *(_QWORD *)(v14 + 148) = *(_QWORD *)v44;
        }
        if ( v46 )
        {
          (*(void (__fastcall **)(char *, float *, char *))(*(_QWORD *)v14 + 208LL))(v14, v44, v14 + 80);
          v14 = v99;
          *((_DWORD *)v99 + 10) &= ~1u;
        }
        v9 = 1;
        *(_OWORD *)a5 = *((_OWORD *)v14 + 5);
        *((_OWORD *)a5 + 1) = *((_OWORD *)v14 + 6);
        *((_OWORD *)a5 + 2) = *((_OWORD *)v14 + 7);
        *((_OWORD *)a5 + 3) = *((_OWORD *)v14 + 8);
        *((_DWORD *)a5 + 16) = *((_DWORD *)v14 + 36);
      }
      *a4 = 1;
    }
  }
  if ( a6 )
  {
    if ( v9 )
    {
      *(_OWORD *)a6 = *(_OWORD *)a5;
      *((_OWORD *)a6 + 1) = *((_OWORD *)a5 + 1);
      *((_OWORD *)a6 + 2) = *((_OWORD *)a5 + 2);
      *((_OWORD *)a6 + 3) = *((_OWORD *)a5 + 3);
      *((_DWORD *)a6 + 16) = *((_DWORD *)a5 + 16);
    }
    else
    {
      *(_QWORD *)a6 = 1065353216LL;
      *((_QWORD *)a6 + 1) = 0LL;
      *((_DWORD *)a6 + 4) = 0;
      *(_QWORD *)((char *)a6 + 20) = 1065353216LL;
      *(_QWORD *)((char *)a6 + 28) = 0LL;
      *((_DWORD *)a6 + 9) = 0;
      *((_QWORD *)a6 + 5) = 1065353216LL;
      *((_QWORD *)a6 + 6) = 0LL;
      *((_DWORD *)a6 + 14) = 0;
      *((_DWORD *)a6 + 15) = 1065353216;
      *((_BYTE *)a6 + 65) &= 0xE9u;
      *((_BYTE *)a6 + 65) |= 0x29u;
      *((_BYTE *)a6 + 64) = -86;
    }
  }
  if ( v10 )
  {
    goto LABEL_30;
  }
  v15 = *((_QWORD *)this + 11);
  if ( !v15 || *(_DWORD *)(v15 + 108) != 1 )
  {
    goto LABEL_13;
  }
  v50 = (_QWORD *)((char *)this + 80);
  v51 = *((_QWORD *)this + 10);
  v98 = *((float *)this + 27);
  if ( (v51 & 3) != 0 )
  {
    if ( (v51 & 3) == 1 )
    {
      v99 = (char *)(v51 & 0xFFFFFFFFFFFFFFFCuLL);
LABEL_101:
      v54 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 10);
      v50 = (_QWORD *)((char *)this + 80);
      v53 = *(_QWORD *)(v54 - 16);
      v52 = v99;
      goto LABEL_102;
    }
    if ( (v51 & 3) == 2 )
    {
      v52 = 0LL;
LABEL_90:
      v53 = 0LL;
      goto LABEL_102;
    }
    if ( (v51 & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v99 = (char *)this + 80;
  if ( (v51 & 3) != 0 )
  {
    if ( (v51 & 3) != 1 )
    {
      if ( (unsigned __int64)(v51 & 3) - 2 > 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v52 = (char *)this + 80;
      goto LABEL_90;
    }
    goto LABEL_101;
  }
  v53 = 1LL;
  v52 = (char *)this + 80;
LABEL_102:
  if ( (*v50 & 3) == 0 )
  {
LABEL_112:
    v24 = (unsigned __int64)v50;
    goto LABEL_26;
  }
  switch ( *v50 & 3LL )
  {
    case 1LL:
      v24 = *v50 & 0xFFFFFFFFFFFFFFFCuLL;
      break;
    case 2LL:
      v24 = 0LL;
      break;
    case 3LL:
      goto LABEL_112;
    default:
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
LABEL_26:
  v25 = (_DWORD *)*((_QWORD *)this + 28);
  v26 = (__int64)&v52[8 * v53 - v24] >> 3;
  if ( (*v25 & 0x1000000) == 0 )
  {
    goto LABEL_27;
  }
  v55 = v25[1];
  v56 = v25 + 2;
  for ( i = 0LL; (unsigned int)i < v55; ++v56 )
  {
    if ( *v56 == 8 )
    {
      break;
    }
    i = (unsigned int)(i + 1);
  }
  v58 = (unsigned int)v25[1];
  v59 = (unsigned int)i >= (unsigned int)v58
      ? 0LL
      : (_QWORD *)((char *)&v25[2 * i] + ((v58 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v59 + 64LL))(*v59, 50LL) )
  {
    v97 = 1;
  }
  else
  {
LABEL_27:
    v97 = 0;
  }
  v27 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 232LL))(this);
  if ( LODWORD(v98) != 1 && (_DWORD)v26 || v97 || v27 )
  {
LABEL_30:
    if ( !v9 )
    {
      *(_QWORD *)a5 = 1065353216LL;
      *((_QWORD *)a5 + 1) = 0LL;
      *((_DWORD *)a5 + 4) = 0;
      *(_QWORD *)((char *)a5 + 20) = 1065353216LL;
      *((_DWORD *)a5 + 7) = 0;
      *((_QWORD *)a5 + 6) = 0LL;
      *((_DWORD *)a5 + 14) = 0;
      *((_DWORD *)a5 + 15) = 1065353216;
      *((_BYTE *)a5 + 65) &= 0xE9u;
      *((_BYTE *)a5 + 65) |= 0x29u;
      *((_BYTE *)a5 + 64) = -86;
    }
    v28 = *((_BYTE *)a5 + 64);
    *((_QWORD *)a5 + 4) = 0LL;
    *((_QWORD *)a5 + 5) = 0LL;
    *((_BYTE *)a5 + 64) = v28 & 0xF0 | 1;
    *a4 = 1;
    if ( v10 )
    {
      Matrix = CTransform3D::GetMatrix(v10, (const struct D2D_SIZE_F *)((char *)this + 140));
      CMILMatrix::Multiply(Matrix, (__m128 *)a5, a5);
      *a4 = 1;
    }
    goto LABEL_34;
  }
LABEL_13:
  if ( !v9 )
  {
    *(_QWORD *)a5 = 1065353216LL;
    *((_QWORD *)a5 + 1) = 0LL;
    *((_DWORD *)a5 + 4) = 0;
    *(_QWORD *)((char *)a5 + 20) = 1065353216LL;
    *(_QWORD *)((char *)a5 + 28) = 0LL;
    *((_DWORD *)a5 + 9) = 0;
    *((_QWORD *)a5 + 5) = 1065353216LL;
    *((_QWORD *)a5 + 6) = 0LL;
    *((_DWORD *)a5 + 14) = 0;
    *((_DWORD *)a5 + 15) = 1065353216;
    *((_BYTE *)a5 + 65) &= 0xE9u;
    *((_BYTE *)a5 + 65) |= 0x29u;
    *((_BYTE *)a5 + 64) = -86;
    goto LABEL_15;
  }
LABEL_34:
  if ( (*((_BYTE *)this + 101) & 0x20) != 0 )
  {
    if ( !a5 )
    {
      goto LABEL_53;
    }
    if ( CMILMatrix::Is2DAxisAlignedPreserving(a5) )
    {
      v30 = *(_OWORD *)a5;
      v31 = *((_OWORD *)a5 + 1);
      v122 = *((_DWORD *)a5 + 16);
      v118 = v30;
      v32 = *((_OWORD *)a5 + 2);
      v119 = v31;
      v33 = *((_OWORD *)a5 + 3);
      v120 = v32;
      v121 = v33;
      CMILMatrix::RoundOffsets((CMILMatrix *)&v118, v29, *(double *)v6.m128_u64);
      if ( *(float *)a5 != *(float *)&v118
        || *((float *)a5 + 1) != *((float *)&v118 + 1)
        || *((float *)a5 + 2) != *((float *)&v118 + 2)
        || *((float *)a5 + 3) != *((float *)&v118 + 3)
        || *((float *)a5 + 4) != *(float *)&v119
        || *((float *)a5 + 5) != *((float *)&v119 + 1)
        || *((float *)a5 + 6) != *((float *)&v119 + 2)
        || *((float *)a5 + 7) != *((float *)&v119 + 3)
        || *((float *)a5 + 8) != *(float *)&v120
        || *((float *)a5 + 9) != *((float *)&v120 + 1)
        || *((float *)a5 + 10) != *((float *)&v120 + 2)
        || *((float *)a5 + 11) != *((float *)&v120 + 3)
        || *((float *)a5 + 12) != *(float *)&v121
        || *((float *)a5 + 13) != *((float *)&v121 + 1)
        || *((float *)a5 + 14) != *((float *)&v121 + 2)
        || *((float *)a5 + 15) != *((float *)&v121 + 3) )
      {
LABEL_53:
        v34 = (__m128i)*((unsigned int *)a5 + 12);
        if ( (_mm_cvtsi128_si32(v34) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v6.m128_f32[0] = (float)(int)*(float *)v34.m128i_i32 - *(float *)v34.m128i_i32;
          v94.m128_f32[0] = FLOAT_N0_5;
          v6 = _mm_cmple_ss(v6, v94);
          v35 = (int)*(float *)v34.m128i_i32 - _mm_cvtsi128_si32((__m128i)v6);
        }
        else
        {
          v98 = *(float *)v34.m128i_i32 + 6291456.25;
          v35 = (int)(LODWORD(v98) << 10) >> 11;
        }
        *((float *)a5 + 12) = (float)v35;
        v36 = (__m128i)*((unsigned int *)a5 + 13);
        if ( (_mm_cvtsi128_si32(v36) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v6.m128_f32[0] = (float)(int)*(float *)v36.m128i_i32 - *(float *)v36.m128i_i32;
          v95.m128_f32[0] = FLOAT_N0_5;
          v6 = _mm_cmple_ss(v6, v95);
          v37 = (int)*(float *)v36.m128i_i32 - _mm_cvtsi128_si32((__m128i)v6);
        }
        else
        {
          v98 = *(float *)v36.m128i_i32 + 6291456.25;
          v37 = (int)(LODWORD(v98) << 10) >> 11;
        }
        *((float *)a5 + 13) = (float)v37;
        v38 = (__m128i)*((unsigned int *)a5 + 14);
        if ( (_mm_cvtsi128_si32(v38) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v6.m128_f32[0] = (float)(int)*(float *)v38.m128i_i32 - *(float *)v38.m128i_i32;
          v96.m128_f32[0] = FLOAT_N0_5;
          v39 = (int)*(float *)v38.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v6, v96));
        }
        else
        {
          v98 = *(float *)v38.m128i_i32 + 6291456.25;
          v39 = (int)(LODWORD(v98) << 10) >> 11;
        }
        *((_BYTE *)a5 + 64) &= 0xFCu;
        *((float *)a5 + 14) = (float)v39;
        *a4 = 1;
      }
    }
  }
LABEL_15:
  if ( (*((_BYTE *)this + 103) & 4) != 0 )
  {
    v61 = dword_1803F78C0;
    v62 = qword_1803F78D8;
    if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
    {
      v63 = *((_DWORD *)a5 + 14);
      v98 = *((float *)a5 + 15);
      v64 = *((_DWORD *)a5 + 13);
      v101 = v63;
      v65 = *((_DWORD *)a5 + 12);
      v102 = v64;
      v66 = *((_DWORD *)a5 + 11);
      v103 = v65;
      v67 = *((_DWORD *)a5 + 10);
      v104 = v66;
      v68 = *((_DWORD *)a5 + 9);
      v105 = v67;
      v69 = *((_DWORD *)a5 + 8);
      v106 = v68;
      v70 = *((_DWORD *)a5 + 7);
      v107 = v69;
      v71 = *((_DWORD *)a5 + 6);
      v108 = v70;
      v72 = *((_DWORD *)a5 + 5);
      v109 = v71;
      v73 = *((_DWORD *)a5 + 4);
      v110 = v72;
      v74 = *((_DWORD *)a5 + 3);
      v111 = v73;
      v75 = *((_DWORD *)a5 + 2);
      v112 = v74;
      v76 = *((_DWORD *)a5 + 1);
      v113 = v75;
      v77 = *(_DWORD *)a5;
      v114 = v76;
      LODWORD(v100) = v77;
      InteractionInternal = CVisual::GetInteractionInternal(this);
      v161 = &v98;
      v159 = (const struct CVisualTree **)&v101;
      v157 = &v102;
      v155 = &v103;
      v153 = &v104;
      v151 = &v105;
      v149 = &v106;
      v147 = &v107;
      v145 = &v108;
      v143 = &v109;
      v141 = &v110;
      v139 = &v111;
      v137 = &v112;
      v135 = &v113;
      v133 = &v114;
      v116 = this;
      v162 = 4LL;
      v160 = 4LL;
      v158 = 4LL;
      v156 = 4LL;
      v154 = 4LL;
      v152 = 4LL;
      v150 = 4LL;
      v148 = 4LL;
      v146 = 4LL;
      v144 = 4LL;
      v142 = 4LL;
      v140 = 4LL;
      v138 = 4LL;
      v136 = 4LL;
      v134 = 4LL;
      v132 = 4LL;
      v131 = &v100;
      v130 = 8LL;
      p_InteractionInternal = &InteractionInternal;
      v128 = 8LL;
      v127 = &v116;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1803F78C8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 2LL;
      UserData.Size = *(unsigned __int16 *)off_1803F78C8;
      v124 = &unk_1803CDF03;
      UserData.Reserved = 2;
      v125 = 371;
      v126 = 1;
      LODWORD(v99) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x14u, &UserData);
      v62 = qword_1803F78D8;
      v61 = dword_1803F78C0;
    }
    if ( a3 && v61 > 4 && (qword_1803F78D0 & 2) != 0 && (v62 & 2) == v62 )
    {
      v78 = *((_DWORD *)a3 + 14);
      LODWORD(v99) = *((_DWORD *)a3 + 15);
      v79 = *((_DWORD *)a3 + 13);
      LODWORD(v100) = v78;
      v80 = *((_DWORD *)a3 + 12);
      v114 = v79;
      v81 = *((_DWORD *)a3 + 11);
      v113 = v80;
      v82 = *((_DWORD *)a3 + 10);
      v112 = v81;
      v83 = *((_DWORD *)a3 + 9);
      v111 = v82;
      v84 = *((_DWORD *)a3 + 8);
      v110 = v83;
      v85 = *((_DWORD *)a3 + 7);
      v109 = v84;
      v86 = *((_DWORD *)a3 + 6);
      v108 = v85;
      v87 = *((_DWORD *)a3 + 5);
      v107 = v86;
      v88 = *((_DWORD *)a3 + 4);
      v106 = v87;
      v89 = *((_DWORD *)a3 + 3);
      v105 = v88;
      v90 = *((_DWORD *)a3 + 2);
      v104 = v89;
      v91 = *((_DWORD *)a3 + 1);
      v103 = v90;
      v92 = *(_DWORD *)a3;
      v102 = v91;
      v101 = v92;
      v116 = CVisual::GetInteractionInternal(this);
      v161 = (float *)&v99;
      v159 = &v100;
      v157 = &v114;
      v155 = &v113;
      v153 = &v112;
      v151 = &v111;
      v149 = &v110;
      v147 = &v109;
      v145 = &v108;
      v143 = &v107;
      v141 = &v106;
      v139 = &v105;
      v137 = &v104;
      v135 = &v103;
      v133 = &v102;
      InteractionInternal = this;
      v162 = 4LL;
      v160 = 4LL;
      v158 = 4LL;
      v156 = 4LL;
      v154 = 4LL;
      v152 = 4LL;
      v150 = 4LL;
      v148 = 4LL;
      v146 = 4LL;
      v144 = 4LL;
      v142 = 4LL;
      v140 = 4LL;
      v138 = 4LL;
      v136 = 4LL;
      v134 = 4LL;
      v132 = 4LL;
      v131 = (const struct CVisualTree **)&v101;
      v130 = 8LL;
      p_InteractionInternal = &v116;
      v128 = 8LL;
      v127 = &InteractionInternal;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1803F78C8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 2LL;
      UserData.Size = *(unsigned __int16 *)off_1803F78C8;
      v124 = &unk_1803CE082;
      UserData.Reserved = 2;
      v125 = 489;
      v126 = 1;
      LODWORD(v98) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x14u, &UserData);
    }
  }
}
