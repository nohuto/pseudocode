/*
 * XREFs of ?reserve_region@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAD_K0@Z
 * Callers:
 *     AppendCustomSamplerShaderBody
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEA_N@std@@V?$checked_array_iterator@PEA_N@stdext@@@std@@YA?AV?$checked_array_iterator@PEA_N@stdext@@V?$move_iterator@PEA_N@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEA_N@stdext@@QEBAPEA_NXZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r15
  __int64 *v6; // rsi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r8
  _BYTE *v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned __int64 v12; // rax
  _BYTE *v13; // rsi
  SIZE_T v15; // rdi
  LPVOID v16; // rbx
  __int64 v17; // r8
  void *v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rcx
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]
  void *v26; // [rsp+B0h] [rbp+50h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  v6 = (__int64 *)a1;
  if ( *((_QWORD *)a1 + 2) - v3 < a3 )
  {
    v7 = v3 - *(_QWORD *)a1;
    v8 = v7 + a3;
    if ( v8 >= v7 )
    {
      v15 = detail::liberal_expansion_policy::expand(a1, *((_QWORD *)a1 + 2) - *(_QWORD *)a1, v8);
      v16 = operator new[](v15);
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, (__int64)v16, v7);
      v17 = v6[1];
      v18 = (void *)*v6;
      v21 = v23;
      v22 = v24;
      std::uninitialized_move<std::move_iterator<bool *>,stdext::checked_array_iterator<bool *>>(
        (__int64)&v23,
        v18,
        v17,
        &v21);
      v19 = (__int64 *)*v6;
      *v6 = (__int64)v16;
      v26 = 0LL;
      if ( v19 == v6 + 3 )
      {
        v19 = 0LL;
      }
      operator delete(v19);
      v20 = *v6;
      v6[1] = *v6 + v7;
      v6[2] = v15 + v20;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v26);
    }
    else
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
  }
  v9 = (_BYTE *)v6[1];
  v10 = *v6;
  v11 = (__int64)&v9[-*v6];
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, (__int64)v9, a3);
  v21 = v23;
  v22 = v24;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v21, a3);
  v12 = v11 - a2;
  if ( a3 < v11 - a2 )
  {
    v12 = a3;
  }
  v23 = v21;
  v24 = v22;
  if ( v9 != &v9[-v12] )
  {
    v13 = &v9[-v12];
    do
    {
      --v9;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v23);
      *(_BYTE *)stdext::checked_array_iterator<bool *>::operator->(&v23) = *v9;
    }
    while ( v9 != v13 );
    v6 = (__int64 *)a1;
  }
  if ( v11 - a2 > a3 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v23, v10, v11);
    v21 = v23;
    v22 = v24;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v21, v11);
    v23 = v21;
    v24 = v22;
    stdext::checked_array_iterator<char *>::_Verify_offset((__int64)&v23, a2 - (v11 - a3));
    memmove_0((void *)(v22 + v21 - (v11 - a3 - a2)), (const void *)(v10 + a2), v11 - a3 - a2);
  }
  v6[1] += a3;
  return v10 + a2;
}
