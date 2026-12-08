/*
 * XREFs of ??$_Emplace_one_at_back@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@AEAAAEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@$$QEAU21@@Z
 * Callers:
 *     ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@AEAAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@QEAU21@$$QEAU21@@Z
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

__int64 *__fastcall std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_one_at_back<std::pair<CVisual const *,CVisualTreePath const>>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 **v3; // r13
  _OWORD *v4; // rsi
  __int64 v5; // r15
  __int128 *v6; // r14
  unsigned __int64 v7; // rdi
  _OWORD *v8; // r12
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 *result; // rax
  _OWORD *v15; // r13
  unsigned __int64 v16; // r13
  LPVOID v17; // r12
  void *v18; // rdi
  __int64 v19; // rbx
  void *v20; // rax
  _OWORD *v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int128 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int128 v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h]
  unsigned __int64 v28; // [rsp+C0h] [rbp+50h]
  unsigned __int64 v29; // [rsp+C0h] [rbp+50h]
  __int64 *v30; // [rsp+C8h] [rbp+58h]

  v2 = a1[1];
  v3 = a1;
  v30 = v2;
  if ( v2 == a1[2] )
  {
    return std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
             a1,
             v2,
             a2);
  }
  v4 = v2 + 4;
  *v2 = *a2;
  v2[3] = (__int64)(v2 + 8);
  v2[1] = (__int64)(v2 + 4);
  v2[2] = (__int64)(v2 + 4);
  v5 = a2[2];
  v6 = (__int128 *)a2[1];
  v7 = (v5 - (__int64)v6) >> 4;
  v28 = v7;
  if ( v7 > 2 )
  {
    v16 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, 2uLL, v7);
    v17 = operator new[](saturated_mul(v16, 0x10uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)v17, 0LL);
    v18 = (void *)v2[1];
    v19 = v2[2];
    v23 = v25;
    v24 = v26;
    v20 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v23,
                    (v19 - (__int64)v18) >> 4);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v18, v19, v20);
    v2 = v30;
    v21 = (_OWORD *)v30[1];
    v30[1] = (__int64)v17;
    if ( v21 == v4 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v4 = (_OWORD *)v30[1];
    v7 = v28;
    v30[2] = (__int64)v4;
    v30[3] = (__int64)&v4[v16];
    v3 = a1;
  }
  v8 = (_OWORD *)v2[1];
  v29 = v4 - v8;
  v22 = 16 * v29;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)&v8[v29], v7);
  v23 = v25;
  v24 = v26;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v23, v7);
  v9 = v29;
  v10 = v29;
  if ( v7 < v29 )
  {
    v10 = v7;
  }
  v25 = v23;
  v26 = v24;
  if ( v4 != &v4[-v10] )
  {
    v15 = &v4[-v10];
    do
    {
      --v4;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v25);
      *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v25) = *v4;
    }
    while ( v4 != v15 );
    v3 = a1;
    v9 = v29;
  }
  if ( v9 > v7 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)v8, v9);
    v23 = v25;
    v24 = v26;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v23, v11);
    v25 = v23;
    v26 = v24;
    v12 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
            &v25,
            -((__int64)(v22 - 16 * v7) >> 4));
    memmove_0((void *)(v12 - (v22 - 16 * v7)), v8, v22 - 16 * v7);
    v2 = v30;
  }
  v2[2] += 16 * v7;
  while ( v6 != (__int128 *)v5 )
  {
    v13 = *v6++;
    *v8++ = v13;
  }
  result = v3[1];
  v3[1] = result + 8;
  return result;
}
