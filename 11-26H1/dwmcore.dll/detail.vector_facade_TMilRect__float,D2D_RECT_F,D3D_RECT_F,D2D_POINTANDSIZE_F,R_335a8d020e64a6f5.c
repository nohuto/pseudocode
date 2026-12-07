/*
 * XREFs of ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?AddClippedOcclusionRect@COcclusionContext@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@_N@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NPEAVCDrawListEntryBuilder@@@Z
 *     ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??$move_backward@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@QEBAPEAUD2D_RECT_F@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  _OWORD *v2; // rdi
  __int64 *v3; // r13
  __int64 v4; // rbx
  unsigned __int64 v5; // r12
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 result; // rax
  _OWORD *v11; // rsi
  _OWORD *v12; // r13
  unsigned __int64 v13; // r14
  LPVOID v14; // rbx
  __int64 v15; // rdi
  void *v16; // rsi
  __int64 v17; // rdx
  void *v18; // rax
  void *v19; // rcx
  bool v20; // zf
  __int64 v21; // r14
  __int128 v22; // [rsp+28h] [rbp-49h] BYREF
  __int64 v23; // [rsp+38h] [rbp-39h]
  __int128 v24; // [rsp+48h] [rbp-29h] BYREF
  __int64 v25; // [rsp+58h] [rbp-19h]
  _BYTE v26[48]; // [rsp+68h] [rbp-9h] BYREF

  v2 = (_OWORD *)a1[1];
  v3 = a1;
  v4 = *a1;
  v5 = ((__int64)v2 - *a1) >> 4;
  if ( a2 <= v5 )
  {
    return detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::clear_region(
             a1,
             (__int64)(16 * a2) >> 4,
             (__int64)((__int64)v2 - v4 + -16 * a2) >> 4);
  }
  v6 = a1[2];
  v7 = a2 - v5;
  if ( (v6 - (__int64)v2) >> 4 < a2 - v5 )
  {
    v13 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)((v6 - v4) >> 4),
            (v6 - v4) >> 4,
            a2);
    v14 = operator new[](saturated_mul(v13, 0x10uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v24, (__int64)v14, v5);
    v15 = v3[1];
    v16 = (void *)*v3;
    v17 = (v15 - *v3) >> 4;
    v22 = v24;
    v23 = v25;
    v18 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v22,
                    v17);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v16, v15, v18);
    v19 = (void *)*v3;
    v20 = *v3 == (_QWORD)(v3 + 3);
    *v3 = (__int64)v14;
    if ( v20 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v4 = *v3;
    v2 = (_OWORD *)(*v3 + 16 * v5);
    v21 = *v3 + 16 * v13;
    v3[1] = (__int64)v2;
    v3[2] = v21;
  }
  v8 = ((__int64)v2 - v4) >> 4;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v24, v4 + 16 * v8, v7);
  v22 = v24;
  v23 = v25;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v22, v7);
  v9 = v8 - v5;
  if ( v7 < v8 - v5 )
  {
    v9 = v7;
  }
  v24 = v22;
  v25 = v23;
  if ( v2 != &v2[-v9] )
  {
    v12 = &v2[-v9];
    do
    {
      --v2;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v24);
      *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v24) = *v2;
    }
    while ( v2 != v12 );
    v3 = a1;
  }
  if ( v8 - v5 > v7 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v24, v4, v8);
    v22 = v24;
    v23 = v25;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v22, v8);
    v24 = v22;
    v25 = v23;
    std::move_backward<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
      (__int64)v26,
      (const void *)(v4 + 16 * v5),
      v4 + 16 * (v8 - v7),
      &v24);
  }
  result = 16 * v7;
  v3[1] += 16 * v7;
  v11 = (_OWORD *)(v4 + 16 * v5);
  if ( v7 )
  {
    *v11 = 0LL;
    qmemcpy(v11 + 1, v11, 8 * ((16 * v7 - 9) >> 3));
  }
  return result;
}
