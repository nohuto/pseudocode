/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCachedBlur@CBlurredBackdropCache@@_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@_J@Z
 *     ??$_Uninitialized_move_unchecked@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@std@@PEAUCachedBlur@CBlurredBackdropCache@@@std@@YAPEAUCachedBlur@CBlurredBackdropCache@@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@0@V30@PEAU12@@Z
 *     ??$destruct_range@UCachedBlur@CBlurredBackdropCache@@@detail@@YAXPEAUCachedBlur@CBlurredBackdropCache@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  LPVOID v7; // rsi
  _QWORD *v8; // rbx
  CBlurredBackdropCache::CachedBlur *v9; // rdi
  __int64 v10; // rdx
  _QWORD *v11; // rax
  CBlurredBackdropCache::CachedBlur *v12; // rcx
  unsigned __int64 v13; // r14
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  if ( (v4 - v2) >> 7 < a2 )
  {
    v5 = (v2 - *(_QWORD *)a1) >> 7;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x1800E2F7FLL);
    }
    v6 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v4 - *(_QWORD *)a1) >> 7),
           (v4 - *(_QWORD *)a1) >> 7,
           v5 + a2);
    v7 = operator new[](saturated_mul(v6, 0x80uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v14, (__int64)v7, v5);
    v8 = *(_QWORD **)(a1 + 8);
    v9 = *(CBlurredBackdropCache::CachedBlur **)a1;
    v10 = ((__int64)v8 - *(_QWORD *)a1) >> 7;
    v16 = v14;
    v17 = v15;
    v11 = (_QWORD *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *> &,__int64>(
                      &v16,
                      v10);
    std::_Uninitialized_move_unchecked<std::move_iterator<CBlurredBackdropCache::CachedBlur *>,CBlurredBackdropCache::CachedBlur *>(
      v9,
      v8,
      v11);
    detail::destruct_range<CBlurredBackdropCache::CachedBlur>(
      *(CBlurredBackdropCache::CachedBlur **)a1,
      *(CBlurredBackdropCache::CachedBlur **)(a1 + 8));
    v12 = *(CBlurredBackdropCache::CachedBlur **)a1;
    *(_QWORD *)a1 = v7;
    if ( v12 == (CBlurredBackdropCache::CachedBlur *)(a1 + 24) )
    {
      v12 = 0LL;
    }
    operator delete(v12);
    v13 = *(_QWORD *)a1 + (v5 << 7);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + (v6 << 7);
    *(_QWORD *)(a1 + 8) = v13;
  }
}
