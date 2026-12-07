/*
 * XREFs of ??$GetAllPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@AEBAXAEBV?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@2@MMM@Z
 * Callers:
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAM@std@@V?$checked_array_iterator@PEAM@stdext@@@std@@YA?AV?$checked_array_iterator@PEAM@stdext@@V?$move_iterator@PEAM@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@QEBAPEAW4Type@IRenderTarget@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?push_back@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBM@Z
 *     memmove_0
 */

char *__fastcall CoordMap::GetAllPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
        __int64 a1,
        float **a2,
        __int64 *a3,
        float a4,
        float a5,
        float a6)
{
  float *v6; // rbx
  float *v7; // rdi
  __int64 v8; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  float v14; // xmm9_4
  float v15; // xmm6_4
  char *result; // rax
  float v17; // xmm8_4
  __int64 v18; // rdx
  detail::liberal_expansion_policy *v19; // rcx
  unsigned __int64 v20; // rsi
  _DWORD *v21; // rbx
  __int64 v22; // r15
  detail::liberal_expansion_policy *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  _DWORD *i; // r13
  __int64 v27; // r13
  char v28; // dl
  unsigned __int64 v29; // rsi
  __int64 v30; // r13
  char *v31; // rbx
  __int64 v32; // r14
  __int64 v33; // rax
  char *j; // r15
  float v35; // xmm0_4
  __int64 v36; // r13
  unsigned __int64 v37; // r13
  char *v38; // rsi
  __int64 v39; // r15
  unsigned __int64 v40; // r14
  unsigned int v41; // r8d
  __int64 v42; // rax
  __int64 v43; // rax
  char *v44; // r15
  __int64 v45; // rsi
  char *v46; // r15
  __int64 v47; // rsi
  __int64 v48; // rax
  signed __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  SIZE_T v53; // r9
  unsigned __int64 v54; // rdi
  SIZE_T v55; // rax
  unsigned __int64 v56; // kr00_8
  LPVOID v57; // rbx
  __int64 v58; // r8
  void *v59; // rdx
  void *v60; // rcx
  bool v61; // zf
  __int64 v62; // rcx
  unsigned __int64 v63; // r14
  LPVOID v64; // rsi
  __int64 v65; // r8
  void *v66; // rdx
  __int64 *v67; // rcx
  __int64 v68; // rcx
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rdi
  LPVOID v71; // rbx
  __int64 v72; // r8
  void *v73; // rdx
  __int64 *v74; // rcx
  __int64 v75; // rcx
  _QWORD v76[3]; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v77; // [rsp+48h] [rbp-89h]
  __int128 v78; // [rsp+58h] [rbp-79h] BYREF
  __int64 v79; // [rsp+68h] [rbp-69h]
  __int128 v80; // [rsp+78h] [rbp-59h] BYREF
  __int64 v81; // [rsp+88h] [rbp-49h]
  float *v82; // [rsp+F8h] [rbp+27h]
  __int64 v83; // [rsp+128h] [rbp+57h] BYREF
  float *v84; // [rsp+130h] [rbp+5Fh]
  detail::liberal_expansion_policy *v85; // [rsp+138h] [rbp+67h]

  v83 = a1;
  v8 = a3[1];
  v11 = *a3;
  v12 = (v8 - *a3) >> 2;
  if ( v12 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v80, v11, v12);
    a3[1] += -4 * v13;
    v8 = a3[1];
  }
  v14 = a6;
  v15 = fmaxf(a4, **a2);
  result = (char *)(((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFF0uLL);
  v17 = fminf(a5, *(float *)((char *)*a2 + (_QWORD)result - 16));
  if ( (float)(v17 - v15) <= a6 )
  {
    return result;
  }
  v18 = a3[2];
  v19 = (detail::liberal_expansion_policy *)*a3;
  v84 = v6;
  v20 = (v8 - (__int64)v19) >> 2;
  v82 = v7;
  if ( !((v18 - v8) >> 2) )
  {
    if ( v20 + 1 < v20 )
    {
      goto LABEL_41;
    }
    v52 = detail::liberal_expansion_policy::expand(v19, (v18 - (__int64)v19) >> 2, v20 + 1);
    v54 = v52;
    v56 = v52;
    v55 = 4 * v52;
    if ( !is_mul_ok(v56, 4uLL) )
    {
      v55 = v53;
    }
    v57 = operator new[](v55);
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v78, (__int64)v57, v20);
    v58 = a3[1];
    v59 = (void *)*a3;
    *(_OWORD *)&v76[1] = v78;
    v77 = v79;
    std::uninitialized_move<std::move_iterator<float *>,stdext::checked_array_iterator<float *>>(
      (__int64)&v80,
      v59,
      v58,
      &v76[1]);
    v60 = (void *)*a3;
    v61 = *a3 == (_QWORD)(a3 + 3);
    v83 = 0LL;
    *a3 = (__int64)v57;
    if ( v61 )
    {
      v60 = 0LL;
    }
    operator delete(v60);
    v62 = *a3;
    a3[1] = *a3 + 4 * v20;
    a3[2] = v62 + 4 * v54;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v83);
  }
  v21 = (_DWORD *)a3[1];
  v83 = *a3;
  v22 = ((__int64)v21 - v83) >> 2;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v78, v83 + 4 * v22, 1LL);
  *(_OWORD *)&v76[1] = v78;
  v77 = v79;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76[1], 1LL);
  v24 = v22 - v20;
  if ( v22 - v20 > 1 )
  {
    v24 = 1LL;
  }
  v78 = *(_OWORD *)&v76[1];
  v79 = v77;
  v25 = 4 * v24;
  for ( i = &v21[v25 / 0xFFFFFFFFFFFFFFFCuLL]; v21 != i; *(_DWORD *)v23 = *v21 )
  {
    --v21;
    stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v78);
    v23 = (detail::liberal_expansion_policy *)stdext::checked_array_iterator<enum IRenderTarget::Type *>::operator->(&v78);
  }
  v27 = v83;
  if ( v22 - v20 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v78, v83, v22);
    *(_OWORD *)&v76[1] = v78;
    v77 = v79;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76[1], v22);
    v78 = *(_OWORD *)&v76[1];
    v79 = v77;
    v49 = 4 * v22 - 4 * v20 - 4;
    v50 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(&v78, -(v49 >> 2));
    memmove_0((void *)(v50 - v49), (const void *)(v27 + 4 * v20), v49);
  }
  a3[1] += 4LL;
  *(float *)(v27 + 4 * v20) = v15;
  v28 = 0;
  v6 = *a2;
  v7 = a2[1];
  while ( v6 != v7 )
  {
    v35 = *v6;
    if ( (float)(v15 + v14) >= *v6 )
    {
      goto LABEL_37;
    }
    if ( v35 >= (float)(v17 - v14) )
    {
      break;
    }
    v23 = (detail::liberal_expansion_policy *)a3[1];
    v36 = (__int64)v23 - *a3;
    if ( v36 && v14 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v35 - *((float *)v23 - 1)) & _xmm) )
    {
      goto LABEL_35;
    }
    v37 = v36 >> 2;
    if ( (a3[2] - (__int64)v23) >> 2 )
    {
      goto LABEL_26;
    }
    if ( v37 + 1 >= v37 )
    {
      v63 = detail::liberal_expansion_policy::expand(v23, (a3[2] - *a3) >> 2, v37 + 1);
      v64 = operator new[](saturated_mul(v63, 4uLL));
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v78, (__int64)v64, v37);
      v65 = a3[1];
      v66 = (void *)*a3;
      *(_OWORD *)&v76[1] = v78;
      v77 = v79;
      std::uninitialized_move<std::move_iterator<float *>,stdext::checked_array_iterator<float *>>(
        (__int64)&v78,
        v66,
        v65,
        &v76[1]);
      v67 = (__int64 *)*a3;
      *a3 = (__int64)v64;
      v83 = 0LL;
      if ( v67 == a3 + 3 )
      {
        v67 = 0LL;
      }
      operator delete(v67);
      v68 = *a3;
      a3[1] = *a3 + 4 * v37;
      a3[2] = v68 + 4 * v63;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v83);
LABEL_26:
      v38 = (char *)a3[1];
      v85 = (detail::liberal_expansion_policy *)*a3;
      v39 = (v38 - (char *)v85) >> 2;
      v83 = v39;
      v40 = v39 - v37;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v80, (__int64)v85 + 4 * v39, 1LL);
      *(_OWORD *)&v76[1] = v80;
      v77 = v81;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76[1], v41);
      v42 = v39 - v37;
      if ( v39 - v37 > 1 )
      {
        v42 = 1LL;
      }
      v78 = *(_OWORD *)&v76[1];
      v79 = v77;
      v43 = 4 * v42;
      if ( v38 != &v38[-v43] )
      {
        v44 = &v38[-v43];
        do
        {
          v38 -= 4;
          stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v78);
          *(_DWORD *)stdext::checked_array_iterator<enum IRenderTarget::Type *>::operator->(&v78) = *(_DWORD *)v38;
        }
        while ( v38 != v44 );
        v39 = v83;
      }
      if ( v40 > 1 )
      {
        v45 = (__int64)v85;
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v80, (__int64)v85, v39);
        *(_OWORD *)&v76[1] = v80;
        v77 = v81;
        stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76[1], v39);
        v46 = (char *)(v45 + 4 * v37);
        v80 = *(_OWORD *)&v76[1];
        v47 = v45 + 4 * v83 - 4;
        v81 = v77;
        v48 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
                &v80,
                -((v47 - (__int64)v46) >> 2));
        memmove_0(&v46[v48 - v47], v46, v47 - (_QWORD)v46);
      }
      v23 = v85;
      a3[1] += 4LL;
      v28 = 0;
      *((float *)v23 + v37) = *v6;
LABEL_35:
      if ( v28 || v6[1] == v6[2] )
      {
        goto LABEL_37;
      }
      goto LABEL_42;
    }
LABEL_41:
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_42:
    if ( (unsigned __int64)((a3[1] - *a3) >> 2) > 1 )
    {
      detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::push_back(
        a3,
        (unsigned int *)v6);
      v28 = 1;
    }
LABEL_37:
    v6 += 4;
  }
  v29 = (a3[1] - *a3) >> 2;
  if ( (a3[2] - a3[1]) >> 2 )
  {
    goto LABEL_13;
  }
  if ( v29 + 1 < v29 )
  {
    goto LABEL_41;
  }
  v69 = detail::liberal_expansion_policy::expand(v23, (a3[2] - *a3) >> 2, v29 + 1);
  v70 = v69;
  v71 = operator new[](saturated_mul(v69, 4uLL));
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v80, (__int64)v71, v29);
  v72 = a3[1];
  v73 = (void *)*a3;
  v78 = v80;
  v79 = v81;
  std::uninitialized_move<std::move_iterator<float *>,stdext::checked_array_iterator<float *>>(
    (__int64)&v80,
    v73,
    v72,
    &v78);
  v74 = (__int64 *)*a3;
  *a3 = (__int64)v71;
  v83 = 0LL;
  if ( v74 == a3 + 3 )
  {
    v74 = 0LL;
  }
  operator delete(v74);
  v75 = *a3;
  a3[1] = *a3 + 4 * v29;
  a3[2] = v75 + 4 * v70;
  std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v83);
LABEL_13:
  v30 = *a3;
  v31 = (char *)a3[1];
  v32 = (__int64)&v31[-*a3] >> 2;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v80, *a3 + 4 * v32, 1LL);
  *(_OWORD *)&v76[1] = v80;
  v77 = v81;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76[1], 1LL);
  v33 = v32 - v29;
  if ( v32 - v29 > 1 )
  {
    v33 = 1LL;
  }
  v78 = *(_OWORD *)&v76[1];
  v79 = v77;
  result = (char *)(4 * v33);
  for ( j = (char *)(v31 - result); v31 != j; *(_DWORD *)result = *(_DWORD *)v31 )
  {
    v31 -= 4;
    stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v78);
    result = (char *)stdext::checked_array_iterator<enum IRenderTarget::Type *>::operator->(&v78);
  }
  if ( v32 - v29 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v80, v30, v32);
    *(_OWORD *)&v76[1] = v80;
    v77 = v81;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76[1], v32);
    v80 = *(_OWORD *)&v76[1];
    v81 = v77;
    v51 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
            &v80,
            -((__int64)(4 * v32 - 4 * v29 - 4) >> 2));
    result = (char *)memmove_0(
                       (void *)(v51 - (4 * v32 - 4 * v29 - 4)),
                       (const void *)(v30 + 4 * v29),
                       4 * v32 - 4 * v29 - 4);
  }
  a3[1] += 4LL;
  *(float *)(v30 + 4 * v29) = v17;
  return result;
}
