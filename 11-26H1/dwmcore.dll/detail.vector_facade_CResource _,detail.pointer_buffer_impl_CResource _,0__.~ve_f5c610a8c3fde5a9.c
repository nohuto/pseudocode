/*
 * XREFs of ??1?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ??1CBrush@@MEAA@XZ
 *     ??1CPropertySet@@UEAA@XZ
 *     ??1CResource@@MEAA@XZ
 * Callees:
 *     ??1?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEAA@XZ
 *     ?clear_region@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@IEAAX_K0@Z
 *     ?size@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_KXZ
 */

void __fastcall detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::~vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>(
        __int64 *a1)
{
  __int64 v2; // rax

  v2 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::size(a1);
  if ( v2 )
  {
    detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::clear_region(a1, 0LL, v2);
  }
  detail::pointer_buffer_impl<CResource *,0>::~pointer_buffer_impl<CResource *,0>(a1);
}
