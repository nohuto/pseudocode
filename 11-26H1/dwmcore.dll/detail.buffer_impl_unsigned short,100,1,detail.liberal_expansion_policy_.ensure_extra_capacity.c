/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@G$0GE@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@GV?$buffer_impl@G$0GE@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAG_K0@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAG@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAG@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::buffer_impl<unsigned short,100,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbp
  LPVOID v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  void *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]

  v2 = a1[1];
  v4 = a1[2];
  result = (v4 - v2) >> 1;
  if ( result < a2 )
  {
    v6 = (v2 - *a1) >> 1;
    if ( v6 + a2 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x1800BA237LL);
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v4 - *a1) >> 1),
           (v4 - *a1) >> 1,
           v6 + a2);
    v8 = operator new[](saturated_mul(v7, 2uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v15, (__int64)v8, v6);
    v9 = a1[1];
    v10 = (_QWORD *)*a1;
    v11 = (v9 - *a1) >> 1;
    v17 = v15;
    v18 = v16;
    v12 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<unsigned short *> &,__int64>(&v17, v11);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v10, v9, v12);
    v13 = (_QWORD *)*a1;
    *a1 = v8;
    if ( v13 == a1 + 3 )
    {
      v13 = 0LL;
    }
    operator delete(v13);
    v14 = (_QWORD *)*a1;
    a1[1] = *a1 + 2 * v6;
    result = (unsigned __int64)v14 + 2 * v7;
    a1[2] = result;
  }
  return result;
}
