/*
 * XREFs of ?reserve_region@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@_K0@Z
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@Z
 * Callees:
 *     ??$destruct_range@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@detail@@YAXPEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@std@@V?$checked_array_iterator@PEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@stdext@@V?$move_iterator@PEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEBAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 **__fastcall detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rsi
  __int64 ***v5; // r14
  __int64 **v6; // rsi
  __int64 **v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 **v13; // r15
  __int64 **v14; // rbx
  __int64 **v15; // rdi
  __int64 **v17; // r14
  _QWORD *v18; // rax
  __int64 *v19; // rcx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 **v22; // rbx
  __int64 *v23; // r8
  __int64 **v24; // rdx
  __int64 **v25; // rcx
  bool v26; // zf
  __int64 **v27; // rcx
  __int64 **v28; // r8
  __int128 v29; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+30h] [rbp-50h]
  __int128 v31; // [rsp+40h] [rbp-40h] BYREF
  __int64 v32; // [rsp+50h] [rbp-30h]
  char v33[32]; // [rsp+60h] [rbp-20h] BYREF
  void *v35; // [rsp+D0h] [rbp+50h] BYREF

  v35 = a3;
  v3 = *((_QWORD *)a1 + 1);
  v5 = (__int64 ***)a1;
  if ( !((*((_QWORD *)a1 + 2) - v3) >> 3) )
  {
    v20 = (v3 - *(_QWORD *)a1) >> 3;
    if ( v20 + 1 < v20 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x18002B67BLL);
    }
    v21 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 3, v20 + 1);
    v22 = (__int64 **)operator new[](saturated_mul(v21, 8uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v31, (__int64)v22, v20);
    v23 = (__int64 *)v5[1];
    v24 = *v5;
    v29 = v31;
    v30 = v32;
    std::uninitialized_move<std::move_iterator<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy> *>,stdext::checked_array_iterator<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy> *>>(
      (__int64)&v31,
      (__int64 *)v24,
      v23,
      &v29);
    detail::destruct_range<std::unique_ptr<CCachedImageProducer::CCachedRealization>>(*v5, v5[1]);
    v25 = *v5;
    v26 = *v5 == (__int64 **)(v5 + 3);
    v35 = 0LL;
    *v5 = v22;
    if ( v26 )
    {
      v25 = 0LL;
    }
    operator delete(v25);
    v27 = *v5;
    v5[1] = &(*v5)[v20];
    v5[2] = &v27[v21];
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v35);
  }
  v6 = *v5;
  v7 = v5[1];
  v8 = v7 - *v5;
  v9 = 8 * v8;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v31, (__int64)&(*v5)[v8], 1LL);
  v29 = v31;
  v30 = v32;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v29, v10);
  v11 = v8 - a2;
  v31 = v29;
  if ( (unsigned __int64)(v8 - a2) > 1 )
  {
    v11 = 1LL;
  }
  v32 = v30;
  v12 = 8 * v11;
  if ( v7 != &v7[v12 / 0xFFFFFFFFFFFFFFF8uLL] )
  {
    v17 = &v7[v12 / 0xFFFFFFFFFFFFFFF8uLL];
    do
    {
      --v7;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v31);
      v18 = (_QWORD *)stdext::checked_array_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>::operator->(&v31);
      v19 = *v7;
      *v7 = 0LL;
      *v18 = v19;
    }
    while ( v7 != v17 );
    v5 = (__int64 ***)a1;
  }
  if ( (unsigned __int64)(v8 - a2) > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v31, (__int64)v6, v8);
    v29 = v31;
    v30 = v32;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v29, v8);
    v31 = v29;
    v32 = v30;
    v28 = &v6[v8 - 1];
    v13 = &v6[a2];
    std::move_backward<std::move_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *>,stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *>>(
      (__int64)v33,
      v13,
      v28,
      &v31);
  }
  else
  {
    v13 = &v6[a2];
  }
  v14 = v13;
  if ( (__int64 **)((char *)v6 + v9) >= &v6[a2 + 1] )
  {
    v9 = 8 * a2 + 8;
  }
  v15 = (__int64 **)((char *)v6 + v9);
  if ( v13 != v15 )
  {
    do
    {
      std::unique_ptr<CCachedImageProducer::CCachedRealization>::~unique_ptr<CCachedImageProducer::CCachedRealization>(v14++);
    }
    while ( v14 != v15 );
  }
  ++v5[1];
  return v13;
}
