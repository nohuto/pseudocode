/*
 * XREFs of ??0?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@PEAU12@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@YAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@0@PEAU10@00AEAV?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@0@@Z
 *     ??$make_unique@VCVisualTreePath@@AEAV1@$0A@@std@@YA?AV?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@0@AEAVCVisualTreePath@@@Z
 *     ??0CBackdropVisualImage@@AEAA@PEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_N@Z
 *     ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 *     ?GetWorldTransform@CVisual@@QEBAJAEBVCVisualTreePath@@PEAVCMILMatrix@@@Z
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

void **__fastcall detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
        _QWORD *a1,
        __int128 **a2)
{
  _OWORD *v2; // r15
  void **v3; // rdi
  _OWORD *v4; // rbx
  __int128 *v5; // r14
  __int128 *v6; // rsi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int128 v11; // xmm0
  _OWORD *v13; // rdi
  unsigned __int64 v14; // r13
  LPVOID v15; // r12
  void *v16; // rdi
  __int64 v17; // rbx
  void *v18; // rax
  void *v19; // rcx
  void *v20; // rax
  bool v21; // zf
  __int64 v22; // r13
  __int128 v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  unsigned __int64 v28; // [rsp+A8h] [rbp+48h]
  __int64 v29; // [rsp+B0h] [rbp+50h]

  v2 = a1 + 3;
  v3 = (void **)a1;
  *a1 = a1 + 3;
  a1[1] = a1 + 3;
  v4 = a1 + 3;
  a1[2] = a1 + 7;
  v5 = a2[1];
  v6 = *a2;
  v7 = v5 - *a2;
  v28 = v7;
  if ( v7 > 2 )
  {
    v14 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, 2uLL, v7);
    v15 = operator new[](saturated_mul(v14, 0x10uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)v15, 0LL);
    v16 = *v3;
    v23 = v25;
    v24 = v26;
    v17 = a1[1];
    v18 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v23,
                    (v17 - (__int64)v16) >> 4);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v16, v17, v18);
    v3 = (void **)a1;
    v19 = 0LL;
    v20 = (void *)*a1;
    v21 = *a1 == (_QWORD)v2;
    *a1 = v15;
    if ( !v21 )
    {
      v19 = v20;
    }
    operator delete(v19);
    v2 = (_OWORD *)*a1;
    v7 = v28;
    v4 = (_OWORD *)*a1;
    v22 = *a1 + 16 * v14;
    a1[1] = *a1;
    a1[2] = v22;
  }
  v8 = v4 - v2;
  v29 = 16 * v8;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)&v2[v8], v7);
  v23 = v25;
  v24 = v26;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v23, v7);
  v9 = v8;
  if ( v7 < v8 )
  {
    v9 = v7;
  }
  v25 = v23;
  v26 = v24;
  if ( v4 != &v4[-v9] )
  {
    v13 = &v4[-v9];
    do
    {
      --v4;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v25);
      *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v25) = *v4;
    }
    while ( v4 != v13 );
    v3 = (void **)a1;
  }
  if ( v8 > v7 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)v2, v8);
    v23 = v25;
    v24 = v26;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v23, v8);
    v25 = v23;
    v26 = v24;
    v10 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
            &v25,
            -((__int64)(v29 - 16 * v7) >> 4));
    memmove_0((void *)(v10 - (v29 - 16 * v7)), v2, v29 - 16 * v7);
  }
  v3[1] = (char *)v3[1] + 16 * v7;
  while ( v6 != v5 )
  {
    v11 = *v6++;
    *v2++ = v11;
  }
  return v3;
}
