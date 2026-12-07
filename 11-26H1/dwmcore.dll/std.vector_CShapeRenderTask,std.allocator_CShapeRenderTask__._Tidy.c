/*
 * XREFs of ?_Tidy@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1CShapeDrawingContext@@QEAA@XZ
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::vector<CShapeRenderTask>::_Tidy(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 16) - (_QWORD)v2;
    v5 = v2;
    v4 = 8 * (v3 >> 3);
    if ( v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, &v4);
      v2 = v5;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
