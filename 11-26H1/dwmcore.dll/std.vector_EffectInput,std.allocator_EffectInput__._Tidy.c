/*
 * XREFs of ?_Tidy@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::vector<EffectInput>::_Tidy(__int64 a1)
{
  CDrawListBitmap *v1; // rbx
  CDrawListBitmap *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(CDrawListBitmap **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(CDrawListBitmap **)(a1 + 8);
    while ( v1 != v3 )
    {
      CDrawListBitmap::~CDrawListBitmap(v1);
      v1 = (CDrawListBitmap *)((char *)v1 + 112);
    }
    v4 = *(void **)a1;
    v5 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
    v7 = *(void **)a1;
    v6 = 16 * (v5 >> 4);
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v7, &v6);
      v4 = v7;
    }
    operator delete(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
