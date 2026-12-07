/*
 * XREFs of ??1?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Destroy@CBatchCommand@@AEAAXXZ
 */

void __fastcall std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(CBatchCommand **a1)
{
  CBatchCommand *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CBatchCommand::Destroy(*a1);
    operator delete(v1);
  }
}
