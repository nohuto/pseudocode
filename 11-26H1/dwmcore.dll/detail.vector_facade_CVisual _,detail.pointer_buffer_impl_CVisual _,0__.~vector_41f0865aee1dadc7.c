/*
 * XREFs of ??1?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ??1CSpotLight@@UEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??1?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEAA@XZ
 *     ?clear@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAAXXZ
 */

void __fastcall detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::~vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>(
        __int64 *a1)
{
  detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::clear(a1);
  detail::pointer_buffer_impl<CResource *,0>::~pointer_buffer_impl<CResource *,0>(a1);
}
