/*
 * XREFs of ??$assign@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@X@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@0@Z
 * Callers:
 *     ??4?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAAEAV01@$$QEAV01@@Z
 * Callees:
 *     ?clear@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 */

__int64 __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::assign<std::move_iterator<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>>,void>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 result; // rax
  _DWORD *v9; // rcx

  detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::clear(a1);
  v6 = *a3;
  v7 = *a2;
  result = detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::reserve_region(
             a1,
             0LL,
             (v6 - v7) >> 4);
  v9 = (_DWORD *)(result + 12);
  while ( v7 != v6 )
  {
    *(_QWORD *)(v9 - 3) = *(_QWORD *)v7;
    *(v9 - 1) = *(_DWORD *)(v7 + 8);
    result = *(unsigned int *)(v7 + 12);
    v7 += 16LL;
    *v9 = result;
    v9 += 4;
  }
  return result;
}
