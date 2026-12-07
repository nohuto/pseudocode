/*
 * XREFs of ??1?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEAA@XZ
 * Callers:
 *     ??1?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCCompositionSurfaceBitmap@@V?$pointer_buffer_impl@PEAVCCompositionSurfaceBitmap@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCGdiSpriteBitmap@@V?$pointer_buffer_impl@PEAVCGdiSpriteBitmap@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall detail::pointer_buffer_impl<CResource *,0>::~pointer_buffer_impl<CResource *,0>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( (v1 & 3) == 1 )
  {
    operator delete((void *)((v1 & 0xFFFFFFFFFFFFFFFCuLL) - 16));
  }
}
