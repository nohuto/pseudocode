/*
 * XREFs of ?clear_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ReadyToUnpin@CDelayUnpin@CD3DDevice@@QEAA_NU_LUID@@II@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 */

__int64 __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  bool v10; // zf
  __int64 result; // rax
  _QWORD v12[4]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+50h] [rbp-28h] BYREF

  v3 = *a1;
  v6 = a1[1] - *a1;
  v7 = a2 + a3;
  v8 = v6 >> 4;
  v9 = a2;
  v10 = a2 + a3 == v8;
  if ( a2 + a3 > v8 )
  {
    result = std::_Xoverflow_error((__int64)"overflow", a2, a3, a2);
    __debugbreak();
  }
  if ( !v10 )
  {
    if ( v9 && (!v3 || v9 < 0 || v8 < v9) )
    {
      _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    v12[2] = v9;
    v12[0] = v3;
    v12[1] = v8;
    result = std::move<std::move_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
               (__int64)v13,
               v3 + 16 * v7,
               v3 + 16 * v8,
               v12);
  }
  a1[1] += -16 * a3;
  return result;
}
