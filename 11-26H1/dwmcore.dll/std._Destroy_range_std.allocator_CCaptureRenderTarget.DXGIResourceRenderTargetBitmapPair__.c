/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@YAXPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU12@AEAV?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@YAPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU12@0PEAU12@AEAV?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@QEAA@XZ
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?_Change_array@?$vector@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@AEAAXQEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@_K1@Z
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 * Callees:
 *     ??1DXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>>(
        CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *this,
        CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *a2)
{
  CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair::~DXGIResourceRenderTargetBitmapPair(v3);
      v3 = (CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
}
