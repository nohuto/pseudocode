/*
 * XREFs of ?push_back@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAUVisualTreePathUnit@CVisualTreePath@@@Z
 * Callers:
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@QEBAPEAUD2D_RECT_F@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

_OWORD *__fastcall detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::push_back(
        __int64 *a1,
        _OWORD *a2)
{
  _OWORD *v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // r15
  __int64 *v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _OWORD *result; // rax
  _OWORD *v12; // r12
  unsigned __int64 v13; // r14
  LPVOID v14; // rsi
  __int64 v15; // rbx
  void *v16; // rdi
  __int64 v17; // rdx
  void *v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // r14
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]

  v2 = (_OWORD *)a1[1];
  v3 = *a1;
  v4 = ((__int64)v2 - *a1) >> 4;
  v5 = a1;
  if ( !((a1[2] - (__int64)v2) >> 4) )
  {
    if ( v4 + 1 < v4 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18001295CLL);
    }
    v13 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (a1[2] - v3) >> 4, v4 + 1);
    v14 = operator new[](saturated_mul(v13, 0x10uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, (__int64)v14, v4);
    v15 = v5[1];
    v16 = (void *)*v5;
    v17 = (v15 - *v5) >> 4;
    v21 = v23;
    v22 = v24;
    v18 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v21,
                    v17);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v16, v15, v18);
    v19 = (__int64 *)*v5;
    *v5 = (__int64)v14;
    if ( v19 == v5 + 3 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v3 = *v5;
    v2 = (_OWORD *)(*v5 + 16 * v4);
    v20 = *v5 + 16 * v13;
    v5[1] = (__int64)v2;
    v5[2] = v20;
  }
  v6 = ((__int64)v2 - v3) >> 4;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, 16 * v6 + v3, 1LL);
  v21 = v23;
  v22 = v24;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v21, v7);
  v8 = v6 - v4;
  v23 = v21;
  if ( v6 - v4 > 1 )
  {
    v8 = 1LL;
  }
  v24 = v22;
  v9 = 16 * v8;
  if ( v2 != &v2[v9 / 0xFFFFFFFFFFFFFFF0uLL] )
  {
    v12 = &v2[v9 / 0xFFFFFFFFFFFFFFF0uLL];
    do
    {
      --v2;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v23);
      *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v23) = *v2;
    }
    while ( v2 != v12 );
    v5 = a1;
  }
  if ( v6 - v4 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, v3, v6);
    v21 = v23;
    v22 = v24;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v21, v6);
    v23 = v21;
    v24 = v22;
    v10 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
            &v23,
            -((__int64)(16 * v6 - 16 * v4 - 16) >> 4));
    memmove_0((void *)(v10 - (16 * v6 - 16 * v4 - 16)), (const void *)(v3 + 16 * v4), 16 * v6 - 16 * v4 - 16);
  }
  v5[1] += 16LL;
  result = a2;
  *(_OWORD *)(v3 + 16 * v4) = *a2;
  return result;
}
