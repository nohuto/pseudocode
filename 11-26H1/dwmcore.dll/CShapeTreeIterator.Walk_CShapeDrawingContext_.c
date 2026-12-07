/*
 * XREFs of ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBVCShapeRenderTask@@@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAPEAVCShapeRenderTask@@QEAV2@AEBV2@@Z
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$move@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@QEBAPEAVMatrix3x2F@D2D1@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall CShapeTreeIterator::Walk<CShapeDrawingContext>(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // xmm10_4
  unsigned int v4; // r12d
  __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int64 v7; // r13
  CSpriteVectorShape *v8; // r15
  __int64 *v9; // rbx
  bool v10; // zf
  __int64 v11; // rax
  float *v12; // rcx
  float v13; // xmm5_4
  float v14; // xmm6_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm7_4
  float v20; // xmm2_4
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // rax
  detail::liberal_expansion_policy *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  float v26; // xmm5_4
  float v27; // xmm3_4
  float v28; // xmm6_4
  __m128 v29; // xmm7
  __m128 v30; // xmm8
  __int64 v31; // r12
  __int64 v32; // rbx
  __int64 v33; // rbx
  unsigned int v34; // r8d
  __int64 v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rdi
  __int64 v38; // r15
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // r12
  __int64 v41; // r9
  __int64 v42; // rcx
  unsigned int v43; // eax
  int v44; // ebx
  unsigned int v45; // eax
  unsigned int v46; // ebx
  __int64 v47; // rax
  DWORD v48; // ebx
  __int64 v49; // rcx
  int v50; // edx
  int v51; // eax
  unsigned int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  char *v56; // r14
  char *v57; // rsi
  __int64 v58; // rax
  int v59; // ebx
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  int v64; // edx
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // xmm1_8
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  signed __int32 RenderTasks; // eax
  float *v73; // rcx
  float v74; // xmm7_4
  float v75; // xmm1_4
  float v76; // xmm0_4
  __int64 v77; // rdx
  unsigned int v79; // edi
  unsigned int v80; // r15d
  HANDLE ProcessHeap; // rax
  void *v82; // rax
  void *v83; // r13
  void *v84; // r15
  HANDLE v85; // rax
  unsigned __int64 v86; // rax
  float v87; // xmm1_4
  float v88; // xmm0_4
  unsigned __int64 v89; // rdi
  LPVOID v90; // rbx
  __int64 v91; // r8
  void *v92; // rdx
  void *v93; // rcx
  __int64 v94; // rdx
  __int16 v95; // [rsp+38h] [rbp-D0h]
  char v96; // [rsp+3Ah] [rbp-CEh]
  struct D2D_RECT_F v97; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v98; // [rsp+50h] [rbp-B8h]
  char *v99; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v100[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v101; // [rsp+78h] [rbp-90h]
  __int128 v102; // [rsp+88h] [rbp-80h] BYREF
  __int64 v103; // [rsp+98h] [rbp-70h]
  unsigned __int64 v104; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v105; // [rsp+B0h] [rbp-58h]
  __int64 v106; // [rsp+B8h] [rbp-50h]
  __int128 v107; // [rsp+C0h] [rbp-48h]
  __int128 v108; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v109; // [rsp+E0h] [rbp-28h]
  _BYTE v110[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v111; // [rsp+118h] [rbp+10h]
  int v112; // [rsp+120h] [rbp+18h]
  int v113; // [rsp+124h] [rbp+1Ch]
  int v114; // [rsp+128h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v3 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v4 = 0;
  v5 = a3;
  v6 = a1;
  v7 = 0xFFFFFFFFLL;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  v105 = a3;
  v106 = a1;
  *(_QWORD *)(a1 + 8) = a2;
  while ( 1 )
  {
LABEL_2:
    v8 = *(CSpriteVectorShape **)(v5 + 8);
    v95 = 256;
    v9 = (__int64 *)*((_QWORD *)v8 + 9);
    v96 = (*(__int64 (__fastcall **)(CSpriteVectorShape *, __int64))(*(_QWORD *)v8 + 64LL))(v8, 138LL);
    if ( v96 )
    {
      v10 = *((_BYTE *)v8 + 97) == 0;
      HIBYTE(v95) = 0;
      v97 = (struct D2D_RECT_F)*((_OWORD *)v8 + 5);
      if ( !v10 )
      {
        if ( *(_BYTE *)(v5 + 521) )
        {
          v11 = *(_QWORD *)(v5 + 64);
          v114 = 0;
          *(_DWORD *)v110 = *(_DWORD *)(v11 - 24);
          *(_DWORD *)&v110[4] = *(_DWORD *)(v11 - 20);
          *(_QWORD *)&v110[8] = 0LL;
          *(_QWORD *)&v110[16] = *(_QWORD *)(v11 - 16);
          *(_OWORD *)&v110[24] = 0LL;
          *(_QWORD *)&v110[40] = 1065353216LL;
          v111 = *(_QWORD *)(v11 - 8);
          v112 = 0;
          *(_WORD *)((char *)&v114 + 1) = 40;
          v113 = 1065353216;
          LOBYTE(v114) = 8;
          CMILMatrix::Multiply((const struct CMILMatrix *)v110, (__m128 *)(v5 + 352), (struct CMILMatrix *)(v5 + 420));
          *(_BYTE *)(v5 + 521) = 0;
        }
        v12 = (float *)(v5 + 420);
        if ( (char)(4 * *(_BYTE *)(v5 + 484)) >> 6 != 1 )
        {
          if ( (char)(4 * *(_BYTE *)(v5 + 484)) >> 6 < 0 )
          {
LABEL_8:
            v13 = v97.left + v12[12];
            v14 = v97.top + v12[13];
            v15 = v97.right + v12[12];
            v16 = v97.bottom + v12[13];
            goto LABEL_9;
          }
          if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v12)
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(*v12 - 1.0) & v3) < 0.000081380211
            && COERCE_FLOAT(COERCE_UNSIGNED_INT(v12[5] - 1.0) & v3) < 0.000081380211 )
          {
            *(_BYTE *)(v5 + 484) = *(_BYTE *)(v5 + 484) & 0xCF ^ 0x30;
            goto LABEL_8;
          }
          *(_BYTE *)(v5 + 484) = *(_BYTE *)(v5 + 484) & 0xCF ^ 0x10;
        }
        if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v12) )
        {
          v74 = v73[5];
          v15 = (float)(*v73 * v97.right) + v73[12];
          v16 = (float)(v74 * v97.bottom) + v73[13];
          v14 = (float)(v74 * v97.top) + v73[13];
          v13 = (float)(*v73 * v97.left) + v73[12];
          v75 = v15;
          v76 = v16;
          if ( *v73 <= 0.0 || v74 <= 0.0 )
          {
            if ( v13 > v15 )
            {
              v97.left = (float)(*v73 * v97.right) + v73[12];
              v15 = v13;
              v13 = v75;
            }
            if ( v14 > v16 )
            {
              v97.top = v16;
              v16 = v14;
              v14 = v76;
            }
          }
          goto LABEL_9;
        }
        goto LABEL_105;
      }
    }
    while ( v9 )
    {
      if ( *(_QWORD *)(v5 + 16) )
      {
        v21 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
      }
      else
      {
        v21 = *(_QWORD *)(v5 + 328);
      }
      v104 = v21;
      v109 = 0LL;
      v22 = *v9;
      v108 = 0LL;
      (*(void (__fastcall **)(__int64 *, unsigned __int64 *, __int128 *))(v22 + 216))(v9, &v104, &v108);
      v23 = *(detail::liberal_expansion_policy **)(v5 + 64);
      v24 = *(_QWORD *)(v5 + 72);
      v25 = *(_QWORD *)(v5 + 56);
      v26 = *((float *)v23 - 6);
      v29 = (__m128)*((unsigned int *)v23 - 4);
      v27 = *((float *)v23 - 4);
      v28 = *((float *)v23 - 5);
      v30 = (__m128)*((unsigned int *)v23 - 3);
      *(float *)&v102 = (float)(v27 * *((float *)&v108 + 1)) + (float)(v26 * *(float *)&v108);
      *((float *)&v102 + 1) = (float)(v30.m128_f32[0] * *((float *)&v108 + 1)) + (float)(v28 * *(float *)&v108);
      v29.m128_f32[0] = (float)((float)(v29.m128_f32[0] * *((float *)&v109 + 1)) + (float)(v26 * *(float *)&v109))
                      + *((float *)v23 - 2);
      *((float *)&v102 + 2) = (float)(v27 * *((float *)&v108 + 3)) + (float)(v26 * *((float *)&v108 + 2));
      v7 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v23 - v25) >> 3);
      *((float *)&v102 + 3) = (float)(v30.m128_f32[0] * *((float *)&v108 + 3)) + (float)(v28 * *((float *)&v108 + 2));
      v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] * *((float *)&v109 + 1)) + (float)(v28 * *(float *)&v109))
                      + *((float *)v23 - 1);
      if ( 0xAAAAAAAAAAAAAAABuLL * ((v24 - (__int64)v23) >> 3) )
      {
        goto LABEL_22;
      }
      if ( v7 + 1 >= v7 )
      {
        v89 = detail::liberal_expansion_policy::expand(v23, 0xAAAAAAAAAAAAAAABuLL * ((v24 - v25) >> 3), v7 + 1);
        v90 = operator new[](saturated_mul(v89, 0x18uLL));
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v110, (__int64)v90, v7);
        v91 = *(_QWORD *)(v5 + 64);
        v92 = *(void **)(v5 + 56);
        *(_OWORD *)&v100[1] = *(_OWORD *)v110;
        v101 = *(_QWORD *)&v110[16];
        std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
          (__int64)v110,
          v92,
          v91,
          &v100[1]);
        v93 = *(void **)(v5 + 56);
        v99 = 0LL;
        *(_QWORD *)(v5 + 56) = v90;
        if ( v93 == (void *)(v5 + 80) )
        {
          v93 = 0LL;
        }
        operator delete(v93);
        v94 = *(_QWORD *)(v5 + 56);
        *(_QWORD *)(v5 + 64) = v94 + 24 * v7;
        *(_QWORD *)(v5 + 72) = v94 + 24 * v89;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v99);
LABEL_22:
        v31 = *(_QWORD *)(v5 + 56);
        v32 = *(_QWORD *)(v5 + 64) - v31;
        v99 = *(char **)(v5 + 64);
        v33 = 0xAAAAAAAAAAAAAAABuLL * (v32 >> 3);
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v97, v31 + 24 * v33, 1LL);
        *(struct D2D_RECT_F *)&v100[1] = v97;
        v101 = v98;
        stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
          &v100[1],
          v34);
        v35 = v33 - v7;
        if ( v33 - v7 > 1 )
        {
          v35 = 1LL;
        }
        *(_OWORD *)v110 = *(_OWORD *)&v100[1];
        *(_QWORD *)&v110[16] = v101;
        if ( v99 != &v99[-24 * v35] )
        {
          v56 = v99;
          v57 = &v99[-24 * v35];
          do
          {
            v56 -= 24;
            stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(v110);
            v58 = stdext::checked_array_iterator<D2D1::Matrix3x2F *>::operator->(v110);
            *(_OWORD *)v58 = *(_OWORD *)v56;
            *(_QWORD *)(v58 + 16) = *((_QWORD *)v56 + 2);
          }
          while ( v56 != v57 );
          v5 = v105;
          v6 = v106;
        }
        if ( v33 - v7 > 1 )
        {
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v110, v31, v33);
          *(_OWORD *)&v100[1] = *(_OWORD *)v110;
          v101 = *(_QWORD *)&v110[16];
          stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
            &v100[1],
            v33);
          *(_OWORD *)v110 = *(_OWORD *)&v100[1];
          *(_QWORD *)&v110[16] = v101;
          std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
            (__int64)&v97,
            (const void *)(v31 + 24 * v7),
            v31 + 24 * (v33 - 1),
            v110);
        }
        *(_QWORD *)(v5 + 64) += 24LL;
        v36 = 3 * v7;
        v7 = 0xFFFFFFFFLL;
        *(_OWORD *)(v31 + 8 * v36) = v102;
        *(_QWORD *)(v31 + 8 * v36 + 16) = _mm_unpacklo_ps(v29, v30).m128_u64[0];
        v4 = 0;
        *(_BYTE *)(v5 + 520) = 1;
        if ( !v96 )
        {
          *(_BYTE *)(v5 + 521) = 1;
        }
        break;
      }
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_105:
      CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v73, &v97, (struct D2D_POINT_2F *const)v110);
      v13 = *(float *)v110;
      v86 = 1LL;
      v14 = *(float *)&v110[4];
      v15 = *(float *)v110;
      v16 = *(float *)&v110[4];
      do
      {
        v87 = *(float *)&v110[8 * v86];
        v88 = *(float *)&v110[8 * v86 + 4];
        v13 = fminf(v13, v87);
        ++v86;
        v14 = fminf(v14, v88);
        v15 = fmaxf(v15, v87);
        v16 = fmaxf(v16, v88);
      }
      while ( v86 < 4 );
LABEL_9:
      LOBYTE(v95) = v15 > v13
                 && v16 > v14
                 && (v17 = *(float *)(v5 + 336), v18 = *(float *)(v5 + 344), v18 > v17)
                 && (v19 = *(float *)(v5 + 348), v20 = *(float *)(v5 + 340), v19 > v20)
                 && v15 > v17
                 && v18 > v13
                 && v16 > v20
                 && v19 > v14;
    }
    if ( (_BYTE)v95 )
    {
      if ( *(_BYTE *)(v5 + 520) )
      {
        v67 = *(_QWORD *)(v5 + 64);
        v68 = *(_QWORD *)(v5 + 504);
        *(_DWORD *)v110 = 1;
        v69 = *(_QWORD *)(v67 - 8);
        *(_OWORD *)&v110[8] = *(_OWORD *)(v67 - 24);
        *(_QWORD *)&v110[24] = v69;
        if ( v68 == *(_QWORD *)(v5 + 512) )
        {
          std::vector<CShapeRenderTask>::_Emplace_reallocate<CShapeRenderTask const &>(
            (void **)(v5 + 496),
            v68,
            (__int128 *)v110);
        }
        else
        {
          v70 = *(_OWORD *)&v110[16];
          *(_OWORD *)v68 = *(_OWORD *)v110;
          v71 = *(_OWORD *)&v110[32];
          *(_OWORD *)(v68 + 16) = v70;
          *(_QWORD *)&v70 = v111;
          *(_OWORD *)(v68 + 32) = v71;
          *(_QWORD *)(v68 + 48) = v70;
          *(_QWORD *)(v5 + 504) += 56LL;
        }
        *(_BYTE *)(v5 + 520) = 0;
      }
      RenderTasks = CSpriteVectorShape::CreateRenderTasks(v8, (struct CShapeDrawingContext *)v5);
      v48 = RenderTasks;
      if ( RenderTasks < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTasks, 0x148u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x24u, 0LL);
        goto LABEL_80;
      }
    }
    if ( !HIBYTE(v95) )
    {
      goto LABEL_31;
    }
    v59 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8) + 320LL))(*(_QWORD *)(v6 + 8));
    if ( !v59 )
    {
      goto LABEL_31;
    }
    v60 = *(unsigned int *)(v6 + 40);
    *(_QWORD *)&v107 = *(_QWORD *)(v6 + 16);
    *((_QWORD *)&v107 + 1) = *(unsigned int *)(v6 + 24);
    v61 = *(unsigned int *)(v6 + 44);
    if ( (_DWORD)v60 == (_DWORD)v61 )
    {
      break;
    }
LABEL_54:
    *(_OWORD *)(*(_QWORD *)(v6 + 32) + 16LL * *(unsigned int *)(v6 + 40)) = v107;
    v62 = *(_DWORD *)(v6 + 52);
    v63 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v63;
    if ( v62 <= v63 )
    {
      v62 = v63;
    }
    *(_DWORD *)(v6 + 52) = v62;
    if ( *(_DWORD *)(v6 + 28) == 1 )
    {
      v64 = 0;
    }
    else
    {
      v64 = v59 - 1;
    }
    *(_DWORD *)(v6 + 24) = v64;
    v65 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8) + 328LL))(*(_QWORD *)(v6 + 8));
    v66 = *(_QWORD *)(v6 + 8);
    ++*(_DWORD *)(v6 + 4);
    v7 = 0xFFFFFFFFLL;
    *(_QWORD *)(v6 + 16) = v66;
    *(_QWORD *)(v6 + 8) = v65;
    if ( !v65 )
    {
      while ( 1 )
      {
LABEL_31:
        v37 = *(_QWORD **)(v5 + 8);
        if ( v37[9] )
        {
          v38 = *(_QWORD *)(v5 + 56);
          v39 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(v5 + 64) - v38) >> 3);
          v40 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(v5 + 64) - v38 - 24) >> 3) + 1;
          if ( v40 > v39 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
            JUMPOUT(0x1800C6020LL);
          }
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
            v110,
            *(_QWORD *)(v5 + 56),
            0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(v5 + 64) - v38) >> 3));
          if ( v40 != v39 )
          {
            v102 = *(_OWORD *)v110;
            v103 = *(_QWORD *)&v110[16];
            stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(
              &v102,
              v41);
            *(_OWORD *)v110 = v102;
            *(_QWORD *)&v110[16] = v103;
            std::move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
              (__int64)&v100[1],
              (void *)(v38 + 24 * v40),
              v38 + 24 * v39,
              v110);
          }
          *(_QWORD *)(v5 + 64) -= 24LL;
          *(_BYTE *)(v5 + 520) = 1;
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*v37 + 64LL))(v37, 138LL) )
          {
            *(_BYTE *)(v5 + 521) = 1;
          }
        }
        v42 = *(_QWORD *)(v6 + 16);
        if ( v42
          && ((v7 = 0xFFFFFFFFLL, *(_DWORD *)(v6 + 28) == 1)
           && *(_DWORD *)(v6 + 24) != -1
           && (v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 320LL))(v42),
               v44 = *(_DWORD *)(v6 + 24),
               v44 + 1 < v43)
           || !*(_DWORD *)(v6 + 28) && (v44 = *(_DWORD *)(v6 + 24)) != 0) )
        {
          v45 = v44 - 1;
          v46 = v44 + 1;
          if ( *(_DWORD *)(v6 + 28) != 1 )
          {
            v46 = v45;
          }
          v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + 16) + 328LL))(*(_QWORD *)(v6 + 16), v46);
          v4 = 0;
          *(_DWORD *)(v6 + 24) = v46;
          *(_QWORD *)(v6 + 8) = v47;
          v48 = 0;
          if ( v47 )
          {
            goto LABEL_2;
          }
        }
        else
        {
          v48 = 1;
          v4 = 0;
        }
        if ( *(_DWORD *)(v6 + 4) )
        {
          v49 = 0LL;
          v97.bottom = 0.0;
          v50 = 0;
          v51 = *(_DWORD *)(v6 + 40);
          if ( v51 )
          {
            v52 = v51 - 1;
            *(_DWORD *)(v6 + 40) = v52;
            v53 = v52;
            v54 = *(_QWORD *)(v6 + 32);
            v53 *= 2LL;
            v50 = *(_DWORD *)(v54 + 8 * v53 + 8);
            v49 = *(_QWORD *)(v54 + 8 * v53);
          }
          v55 = *(_QWORD *)(v6 + 16);
          *(_QWORD *)(v6 + 16) = v49;
          --*(_DWORD *)(v6 + 4);
          *(_QWORD *)(v6 + 8) = v55;
          *(_DWORD *)(v6 + 24) = v50;
          if ( v55 )
          {
            continue;
          }
        }
        goto LABEL_80;
      }
    }
  }
  if ( 2 * v61 > v7 )
  {
    v77 = 98LL;
    goto LABEL_78;
  }
  v79 = 64;
  if ( (unsigned int)(2 * v61) > 0x40 )
  {
    v79 = 2 * v61;
  }
  v80 = 16 * v60;
  if ( 16 * v60 <= v7 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v79 <= 0x10 )
    {
      v48 = -2147024809;
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      v82 = HeapAlloc(ProcessHeap, 0, 16LL * v79);
      v83 = v82;
      if ( v82 )
      {
        memcpy_0(v82, *(const void **)(v6 + 32), v80);
        v84 = *(void **)(v6 + 32);
        if ( v84 )
        {
          v85 = GetProcessHeap();
          HeapFree(v85, 0, v84);
        }
        *(_QWORD *)(v6 + 32) = v83;
        *(_DWORD *)(v6 + 44) = v79;
        goto LABEL_54;
      }
      v48 = -2147024882;
    }
    v77 = 104LL;
    goto LABEL_79;
  }
  v77 = 101LL;
LABEL_78:
  v48 = -2147024362;
LABEL_79:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v77,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v48);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v48);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x87u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x29u, 0LL);
LABEL_80:
  *(_DWORD *)(v6 + 4) = 0;
  *(_DWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 8) = 0LL;
  *(_QWORD *)(v6 + 16) = 0LL;
  CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Optimize(v6 + 32);
  if ( (v48 & 0x80000000) != 0 )
  {
    return v48;
  }
  return v4;
}
