/*
 * XREFs of ?Pop@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAA_NPEAUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 )
  {
    *(_DWORD *)(a1 + 8) = v1 - 1;
    LOBYTE(v1) = 1;
  }
  return v1;
}
