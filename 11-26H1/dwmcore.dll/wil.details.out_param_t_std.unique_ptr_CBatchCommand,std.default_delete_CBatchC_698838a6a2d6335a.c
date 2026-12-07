/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Destroy@CBatchCommand@@AEAAXXZ
 */

void __fastcall wil::details::out_param_t<std::unique_ptr<CBatchCommand>>::~out_param_t<std::unique_ptr<CBatchCommand>>(
        __int64 a1)
{
  CBatchCommand *v1; // rbx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(CBatchCommand ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CBatchCommand::Destroy(v1);
      operator delete(v1);
    }
  }
}
