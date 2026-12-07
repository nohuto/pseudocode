/*
 * XREFs of ?IsNoAlphaFormOf@@YAHW4DXGI_FORMAT@@0@Z
 * Callers:
 *     ?Append_Convert@ScanPipelineBuilder@@QEAAJAEBUPixelFormatInfo@@0W4Subpipe@1@@Z
 *     ?IsEqualPixelFormatInfo@@YA_NAEBUPixelFormatInfo@@0@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNoAlphaFormOf(enum DXGI_FORMAT a1, enum DXGI_FORMAT a2)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 == DXGI_FORMAT_B8G8R8X8_UNORM )
  {
    return a2 == DXGI_FORMAT_B8G8R8A8_UNORM;
  }
  return result;
}
