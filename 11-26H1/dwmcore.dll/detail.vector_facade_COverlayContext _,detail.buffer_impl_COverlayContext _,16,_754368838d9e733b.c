/*
 * XREFs of ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEBAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v2; // r13
  unsigned __int64 v4; // rsi
  __int64 *v5; // r12
  _QWORD *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // r12
  signed __int64 v14; // rbx
  __int64 v15; // rax
  __int64 result; // rax
  unsigned __int64 v17; // rdi
  LPVOID v18; // rbx
  __int64 v19; // r8
  void *v20; // rdx
  __int64 *v21; // rcx
  __int64 v22; // rcx
  __int128 v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  void *v27; // [rsp+A0h] [rbp+40h] BYREF
  __int64 *v28; // [rsp+A8h] [rbp+48h]
  __int64 v29; // [rsp+B0h] [rbp+50h]

  v28 = a2;
  v2 = a1 + 1;
  v4 = (a1[1] - *a1) >> 3;
  if ( (a1[2] - a1[1]) >> 3 )
  {
    v5 = a1 + 1;
  }
  else
  {
    if ( v4 + 1 < v4 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18013EAB9LL);
    }
    v17 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (a1[2] - *a1) >> 3, v4 + 1);
    v18 = operator new[](saturated_mul(v17, 8uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, (__int64)v18, v4);
    v19 = *v2;
    v20 = (void *)*a1;
    v23 = v25;
    v24 = v26;
    std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
      (__int64)&v25,
      v20,
      v19,
      &v23);
    v21 = (__int64 *)*a1;
    *a1 = (__int64)v18;
    v27 = 0LL;
    if ( v21 == a1 + 3 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v22 = *a1;
    *v2 = *a1 + 8 * v4;
    a1[2] = v22 + 8 * v17;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v27);
    v5 = a1 + 1;
  }
  v6 = (_QWORD *)*v2;
  v7 = *a1;
  v8 = (*v2 - *a1) >> 3;
  v9 = 8 * v8 + *a1;
  v29 = 8 * v8;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, v9, 1LL);
  v23 = v25;
  v24 = v26;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v23, v10);
  v11 = v8 - v4;
  v25 = v23;
  if ( v8 - v4 > 1 )
  {
    v11 = 1LL;
  }
  v26 = v24;
  v12 = 8 * v11;
  if ( v6 != &v6[v12 / 0xFFFFFFFFFFFFFFF8uLL] )
  {
    v13 = &v6[v12 / 0xFFFFFFFFFFFFFFF8uLL];
    do
    {
      --v6;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v25);
      *(_QWORD *)stdext::checked_array_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>::operator->(&v25) = *v6;
    }
    while ( v6 != v13 );
    v5 = a1 + 1;
  }
  if ( v8 - v4 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v25, v7, v8);
    v23 = v25;
    v24 = v26;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v23, v8);
    v25 = v23;
    v26 = v24;
    v14 = v29 - 8 * v4 - 8;
    v15 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(&v25, -(v14 >> 3));
    memmove_0((void *)(v15 - v14), (const void *)(v7 + 8 * v4), v14);
  }
  *v5 = a1[1] + 8;
  result = *v28;
  *(_QWORD *)(v7 + 8 * v4) = *v28;
  return result;
}
