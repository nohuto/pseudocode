/*
 * XREFs of ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 * Callers:
 *     ??$assign@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@X@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@0@Z
 *     ??0CDelayUnpin@CD3DDevice@@QEAA@AEBV01@@Z
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-38h]
  unsigned __int64 v16; // [rsp+40h] [rbp-30h]
  char v17[32]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v19; // [rsp+A8h] [rbp+38h] BYREF

  detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    a1,
    a3);
  v6 = *a1;
  v7 = a1[1];
  v8 = (v7 - *a1) >> 4;
  v9 = v8 - a2;
  v10 = *a1 + 16 * v8;
  if ( a3 && (!v10 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
LABEL_10:
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  v18 = a1[1];
  v14 = v10;
  v11 = v8 - a2;
  v15 = a3;
  if ( a3 < v9 )
  {
    v11 = a3;
  }
  v16 = a3;
  v19 = v7 - 16 * v11;
  detail::move_backward_uninitialized<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
    &v19,
    &v18,
    &v14);
  if ( v9 <= a3 )
  {
    v12 = 16 * a2;
  }
  else
  {
    if ( v8 && (!v6 || v8 < 0) )
    {
      goto LABEL_10;
    }
    v12 = 16 * a2;
    v14 = v6;
    v15 = v8;
    v16 = v8;
    std::move_backward<std::move_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
      (__int64)v17,
      v12 + v6,
      v6 + 16 * (v8 - a3),
      &v14);
  }
  a1[1] += 16 * a3;
  return v12 + v6;
}
