/*
 * XREFs of ?reserve_region@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCachedBlur@CBlurredBackdropCache@@_K0@Z
 * Callers:
 *     ??$emplace_back@PEAVCBackdropVisualImage@@PEBXUEffectInput@@@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCBackdropVisualImage@@PEBXUEffectInput@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0EffectInput@@QEAA@AEBU0@@Z
 *     ??_GCachedBlur@CBlurredBackdropCache@@QEAAPEAXI@Z
 *     ??C?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@QEBAPEAUCachedBlur@CBlurredBackdropCache@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?ensure_extra_capacity@?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

CBlurredBackdropCache::CachedBlur *__fastcall detail::vector_facade<CBlurredBackdropCache::CachedBlur,detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // r12
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // r13
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  CBlurredBackdropCache::CachedBlur *v13; // r15
  CBlurredBackdropCache::CachedBlur *v14; // rbx
  CBlurredBackdropCache::CachedBlur *v15; // rdi
  _QWORD *v17; // r12
  _QWORD *v18; // rax
  char *v19; // r8
  __int128 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  char v24[32]; // [rsp+60h] [rbp-20h] BYREF

  v3 = (__int64 *)a1;
  detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    a1,
    1uLL);
  v4 = *v3;
  v5 = (_QWORD *)v3[1];
  v6 = ((__int64)v5 - *v3) >> 7;
  v7 = v6 << 7;
  v8 = v6 - a2;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v22, (v6 << 7) + *v3, 1LL);
  v20 = v22;
  v21 = v23;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v20, v9);
  v10 = v6 - a2;
  v22 = v20;
  if ( (unsigned __int64)(v6 - a2) > 1 )
  {
    v10 = 1LL;
  }
  v23 = v21;
  v11 = v10 << 7;
  if ( v5 != (_QWORD *)((char *)v5 - v11) )
  {
    v17 = (_QWORD *)((char *)v5 - v11);
    do
    {
      v5 -= 16;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v22);
      v18 = (_QWORD *)stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *>::operator->(&v22);
      *v18 = *v5;
      v18[1] = v5[1];
      EffectInput::EffectInput((EffectInput *)(v18 + 2), (const struct EffectInput *)(v5 + 2));
    }
    while ( v5 != v17 );
    v3 = (__int64 *)a1;
  }
  v12 = a2 << 7;
  if ( v8 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v22, v4, v6);
    v20 = v22;
    v21 = v23;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v20, v6);
    v19 = (char *)((v6 << 7) + v4 - 128);
    v22 = v20;
    v13 = (CBlurredBackdropCache::CachedBlur *)(v12 + v4);
    v23 = v21;
    std::move_backward<std::move_iterator<CBlurredBackdropCache::CachedBlur *>,stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *>>(
      (__int64)v24,
      (char *)(v12 + v4),
      v19,
      &v22);
  }
  else
  {
    v13 = (CBlurredBackdropCache::CachedBlur *)(v4 + v12);
  }
  v14 = v13;
  if ( v7 + v4 >= (unsigned __int64)(v12 + 128 + v4) )
  {
    v7 = v12 + 128;
  }
  v15 = (CBlurredBackdropCache::CachedBlur *)(v4 + v7);
  if ( v13 != v15 )
  {
    do
    {
      CBlurredBackdropCache::CachedBlur::`scalar deleting destructor'(v14);
      v14 = (CBlurredBackdropCache::CachedBlur *)((char *)v14 + 128);
    }
    while ( v14 != v15 );
  }
  v3[1] += 128LL;
  return v13;
}
