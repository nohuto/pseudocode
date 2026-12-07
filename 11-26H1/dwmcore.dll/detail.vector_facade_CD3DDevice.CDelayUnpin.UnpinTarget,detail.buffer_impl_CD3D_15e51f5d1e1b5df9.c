/*
 * XREFs of ??4?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??4CDelayUnpin@CD3DDevice@@QEAAAEAV01@$$QEAV01@@Z
 * Callees:
 *     ??$assign@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@X@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@0@Z
 *     ??$swap@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 *     ?clear@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

__int64 *__fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != a1 )
  {
    if ( detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap<2>((char **)a1, (char **)a2) )
    {
      detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::clear(a2);
    }
    else
    {
      v5 = a2[1];
      v6 = *a2;
      detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::assign<std::move_iterator<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>>,void>(
        a1,
        &v6,
        &v5);
    }
  }
  return a1;
}
