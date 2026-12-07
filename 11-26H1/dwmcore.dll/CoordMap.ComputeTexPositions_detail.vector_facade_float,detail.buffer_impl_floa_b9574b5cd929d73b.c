/*
 * XREFs of ??$ComputeTexPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@V12@@CoordMap@@QEBAXHV?$span@$$CBM$0?0@gsl@@0AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@1M@Z
 * Callers:
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     ??$ComputeTexPositionsWorker@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@KAXV?$span@$$CBM$0?0@gsl@@V?$span@$$CBURampPair@CoordMap@@$0?0@2@AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@M@Z
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAM@std@@V?$checked_array_iterator@PEAM@stdext@@@std@@YA?AV?$checked_array_iterator@PEAM@stdext@@V?$move_iterator@PEAM@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAURampPair@CoordMap@@@std@@V?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@V?$move_iterator@PEAURampPair@CoordMap@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAURampPair@CoordMap@@@stdext@@QEBAPEAURampPair@CoordMap@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?clear@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CoordMap::ComputeTexPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>,detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
        detail::liberal_expansion_policy *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 *a5,
        __int64 *a6,
        float a7)
{
  unsigned int *v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  char *v15; // r15
  _BYTE *v16; // r12
  __int64 v17; // r8
  __int64 v18; // r8
  _DWORD *v19; // rsi
  _DWORD *v20; // rbx
  unsigned __int64 v21; // r15
  char *v22; // r15
  __int64 *v23; // r12
  __int64 v24; // r8
  __int64 v25; // r8
  detail::liberal_expansion_policy *v26; // rcx
  __int64 *v27; // rsi
  __int64 v28; // rbx
  unsigned __int64 v29; // r13
  __int64 v30; // r14
  unsigned int v31; // r8d
  __int64 v32; // rax
  char *v33; // rdi
  unsigned __int64 v34; // r13
  __int64 v35; // r14
  __int64 v36; // r8
  __int64 v37; // rax
  char *v38; // rdi
  __int64 v39; // rcx
  __int64 *v40; // r15
  __int64 v41; // r8
  __int64 v42; // r8
  unsigned __int64 v44; // rdi
  SIZE_T v45; // r10
  SIZE_T v46; // rax
  LPVOID v47; // rbx
  __int64 v48; // r8
  void *v49; // rdx
  void *v50; // rcx
  bool v51; // zf
  __int64 v52; // rcx
  unsigned __int64 v53; // rdi
  SIZE_T v54; // r10
  SIZE_T v55; // rax
  LPVOID v56; // rbx
  __int64 v57; // r8
  void *v58; // rdx
  __int64 *v59; // rcx
  __int64 v60; // rcx
  char *v61; // rsi
  __int64 v62; // rax
  char *v63; // rsi
  __int64 v64; // rax
  unsigned __int64 v65; // r14
  char *v66; // rdi
  void *v67; // rcx
  unsigned __int64 v68; // r14
  char *v69; // rdi
  void *v70; // rcx
  __int128 v71; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v72; // [rsp+30h] [rbp-D0h]
  __int128 v73; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h]
  __int128 v75; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v76; // [rsp+70h] [rbp-90h]
  void *v77[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v78[2]; // [rsp+90h] [rbp-70h] BYREF
  detail::liberal_expansion_policy *v79; // [rsp+A0h] [rbp-60h]
  __int128 v80; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v81; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-30h]
  __int128 v83; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v84; // [rsp+F0h] [rbp-10h]
  char *v85; // [rsp+100h] [rbp+0h] BYREF
  char *v86; // [rsp+108h] [rbp+8h]
  char *v87; // [rsp+110h] [rbp+10h]
  _BYTE v88[72]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v89; // [rsp+160h] [rbp+60h] BYREF

  v85 = v88;
  v79 = a1;
  v86 = v88;
  *(_QWORD *)&v83 = a4;
  v87 = (char *)&v89;
  *(_QWORD *)&v80 = a3;
  v84 = a6;
  v78[0] = a5;
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::clear(a5);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::clear(a6);
  v9 = *v8;
  v10 = (a5[1] - *a5) >> 2;
  if ( v9 > v10 )
  {
    v11 = (a5[2] - a5[1]) >> 2;
    if ( v11 < (unsigned int)v9 - v10 )
    {
      v44 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)v11, (a5[2] - *a5) >> 2, v9);
      v46 = 4 * v44;
      if ( !is_mul_ok(v44, 4uLL) )
      {
        v46 = v45;
      }
      v47 = operator new[](v46);
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v75, (__int64)v47, v10);
      v48 = a5[1];
      v49 = (void *)*a5;
      v71 = v75;
      v72 = v76;
      std::uninitialized_move<std::move_iterator<float *>,stdext::checked_array_iterator<float *>>(
        (__int64)&v73,
        v49,
        v48,
        &v71);
      v50 = (void *)*a5;
      v51 = *a5 == (_QWORD)(a5 + 3);
      v77[0] = 0LL;
      *a5 = (__int64)v47;
      if ( v51 )
      {
        v50 = 0LL;
      }
      operator delete(v50);
      v52 = *a5;
      a5[1] = *a5 + 4 * v10;
      a5[2] = v52 + 4 * v44;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(v77);
    }
  }
  v12 = *a4;
  v13 = (a6[1] - *a6) >> 2;
  if ( v12 > v13 )
  {
    v14 = (unsigned int)v12 - v13;
    if ( (a6[2] - a6[1]) >> 2 < v14 )
    {
      v53 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)v14, (a6[2] - *a6) >> 2, v12);
      v55 = 4 * v53;
      if ( !is_mul_ok(v53, 4uLL) )
      {
        v55 = v54;
      }
      v56 = operator new[](v55);
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v75, (__int64)v56, v13);
      v57 = a6[1];
      v58 = (void *)*a6;
      v71 = v75;
      v72 = v76;
      std::uninitialized_move<std::move_iterator<float *>,stdext::checked_array_iterator<float *>>(
        (__int64)&v73,
        v58,
        v57,
        &v71);
      v59 = (__int64 *)*a6;
      *a6 = (__int64)v56;
      v77[0] = 0LL;
      if ( v59 == a6 + 3 )
      {
        v59 = 0LL;
      }
      operator delete(v59);
      v60 = *a6;
      a6[1] = *a6 + 4 * v13;
      a6[2] = v60 + 4 * v53;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(v77);
    }
  }
  v15 = v86;
  v16 = v85;
  v17 = 0xAAAAAAAAAAAAAAABuLL * ((v86 - v85) >> 2);
  if ( v17 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v73, (__int64)v85, v17);
    v16 = v85;
    v15 = &v86[-12 * v18];
    v86 = v15;
  }
  v19 = (_DWORD *)*((_QWORD *)v79 + 1);
  v20 = *(_DWORD **)v79;
  v77[0] = v19;
  while ( v20 != v19 )
  {
    if ( !v20[3] )
    {
      v34 = 0xAAAAAAAAAAAAAAABuLL * ((v15 - v16) >> 2);
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v87 - v15) >> 2)) )
      {
        if ( v34 + 1 < v34 )
        {
LABEL_65:
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
          JUMPOUT(0x1802C2F21LL);
        }
        v65 = detail::liberal_expansion_policy::expand(
                (detail::liberal_expansion_policy *)0xAAAAAAAAAAAAAAABLL,
                0xAAAAAAAAAAAAAAABuLL * ((v87 - v16) >> 2),
                v34 + 1);
        v66 = (char *)operator new[](saturated_mul(v65, 0xCuLL));
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v75, (__int64)v66, v34);
        v71 = v75;
        v72 = v76;
        std::uninitialized_move<std::move_iterator<CoordMap::RampPair *>,stdext::checked_array_iterator<CoordMap::RampPair *>>(
          (__int64)&v75,
          v85,
          (__int64)v86,
          &v71);
        v67 = v85;
        v51 = v85 == v88;
        v85 = v66;
        if ( v51 )
        {
          v67 = 0LL;
        }
        operator delete(v67);
        v16 = v85;
        v15 = &v85[12 * v34];
        v86 = v15;
        v87 = &v85[12 * v65];
      }
      v35 = 0xAAAAAAAAAAAAAAABuLL * ((v15 - v16) >> 2);
      *(_QWORD *)&v81 = v35 - v34;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
        &v73,
        (__int64)&v16[4 * ((v15 - v16) >> 2)],
        1LL);
      v71 = v73;
      v72 = v74;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v71, v36);
      v37 = v35 - v34;
      v75 = v71;
      if ( v35 - v34 > 1 )
      {
        v37 = 1LL;
      }
      v76 = v72;
      v38 = &v15[-12 * v37];
      if ( v15 != v38 )
      {
        do
        {
          v61 = v15;
          v15 -= 12;
          stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v75);
          v62 = stdext::checked_array_iterator<CoordMap::RampPair *>::operator->(&v75);
          *(_QWORD *)v62 = *(_QWORD *)v15;
          *(_DWORD *)(v62 + 8) = *((_DWORD *)v15 + 2);
        }
        while ( v61 - 12 != v38 );
        v19 = v77[0];
      }
      if ( (unsigned __int64)v81 > 1 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v73, (__int64)v16, v35);
        v71 = v73;
        v72 = v74;
        stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v71, v35);
        v73 = v71;
        v74 = v72;
        std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
          (__int64)&v75,
          &v16[12 * v34],
          (__int64)&v16[12 * v35 - 12],
          &v73);
      }
      v86 += 12;
      v39 = 3 * v34;
      *(_QWORD *)&v16[4 * v39] = *(_QWORD *)v20;
      *(_DWORD *)&v16[4 * v39 + 8] = v20[2];
      v15 = v86;
      v16 = v85;
    }
    v20 += 4;
  }
  v21 = 0xAAAAAAAAAAAAAAABuLL * ((v15 - v16) >> 2);
  if ( v21 == -1LL || !v16 && v21 )
  {
    goto LABEL_38;
  }
  *(_QWORD *)&v81 = v21;
  v80 = *(_OWORD *)v80;
  *((_QWORD *)&v81 + 1) = v16;
  CoordMap::ComputeTexPositionsWorker<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
    (unsigned __int64)&v80,
    (unsigned __int64 *)&v81,
    v78[0],
    a7);
  v22 = v86;
  v23 = (__int64 *)v85;
  v24 = 0xAAAAAAAAAAAAAAABuLL * ((v86 - v85) >> 2);
  if ( v24 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v73, (__int64)v85, v24);
    v23 = (__int64 *)v85;
    v22 = &v86[-12 * v25];
    v86 = v22;
  }
  v26 = v79;
  v27 = (__int64 *)*((_QWORD *)v79 + 24);
  v28 = *((_QWORD *)v79 + 23);
  v78[0] = v27;
  while ( (__int64 *)v28 != v27 )
  {
    if ( !*(_DWORD *)(v28 + 12) )
    {
      v29 = 0xAAAAAAAAAAAAAAABuLL * ((v22 - (char *)v23) >> 2);
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v87 - v22) >> 2)) )
      {
        if ( v29 + 1 < v29 )
        {
          goto LABEL_65;
        }
        v68 = detail::liberal_expansion_policy::expand(v26, 0xAAAAAAAAAAAAAAABuLL * ((v87 - (char *)v23) >> 2), v29 + 1);
        v69 = (char *)operator new[](saturated_mul(v68, 0xCuLL));
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
          &v73,
          (__int64)v69,
          0xAAAAAAAAAAAAAAABuLL * ((v22 - (char *)v23) >> 2));
        v75 = v73;
        v76 = v74;
        std::uninitialized_move<std::move_iterator<CoordMap::RampPair *>,stdext::checked_array_iterator<CoordMap::RampPair *>>(
          (__int64)&v73,
          v85,
          (__int64)v86,
          &v75);
        v70 = v85;
        v51 = v85 == v88;
        v85 = v69;
        if ( v51 )
        {
          v70 = 0LL;
        }
        operator delete(v70);
        v23 = (__int64 *)v85;
        v22 = &v85[12 * v29];
        v86 = v22;
        v87 = &v85[12 * v68];
      }
      v30 = 0xAAAAAAAAAAAAAAABuLL * ((v22 - (char *)v23) >> 2);
      *(_QWORD *)&v80 = v30 - v29;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(
        &v81,
        (__int64)v23 + 4 * ((v22 - (char *)v23) >> 2),
        1LL);
      v71 = v81;
      v72 = v82;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v71, v31);
      v32 = v30 - v29;
      v75 = v71;
      if ( v30 - v29 > 1 )
      {
        v32 = 1LL;
      }
      v76 = v72;
      v33 = &v22[-12 * v32];
      if ( v22 != v33 )
      {
        do
        {
          v63 = v22;
          v22 -= 12;
          stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v75);
          v64 = stdext::checked_array_iterator<CoordMap::RampPair *>::operator->(&v75);
          *(_QWORD *)v64 = *(_QWORD *)v22;
          *(_DWORD *)(v64 + 8) = *((_DWORD *)v22 + 2);
        }
        while ( v63 - 12 != v33 );
        v27 = v78[0];
      }
      if ( (unsigned __int64)v80 > 1 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v73, (__int64)v23, v30);
        v71 = v73;
        v72 = v74;
        stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v71, v30);
        v73 = v71;
        v74 = v72;
        std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
          (__int64)&v75,
          (char *)v23 + 12 * v29,
          (__int64)v23 + 12 * v30 - 12,
          &v73);
      }
      v86 += 12;
      v26 = (detail::liberal_expansion_policy *)(3 * v29);
      *(__int64 *)((char *)v23 + 4 * (_QWORD)v26) = *(_QWORD *)v28;
      *((_DWORD *)v23 + (_QWORD)v26 + 2) = *(_DWORD *)(v28 + 8);
      v22 = v86;
      v23 = (__int64 *)v85;
    }
    v28 += 16LL;
  }
  v40 = (__int64 *)(0xAAAAAAAAAAAAAAABuLL * ((v22 - (char *)v23) >> 2));
  if ( v40 == (__int64 *)-1LL || !v23 && v40 )
  {
LABEL_38:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v78[0] = v40;
  v83 = *(_OWORD *)v83;
  v78[1] = v23;
  CoordMap::ComputeTexPositionsWorker<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
    (unsigned __int64)&v83,
    (unsigned __int64 *)v78,
    v84,
    a7);
  v41 = 0xAAAAAAAAAAAAAAABuLL * ((v86 - v85) >> 2);
  if ( v41 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v73, (__int64)v85, v41);
    v86 -= 12 * v42;
  }
  return detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v85);
}
