/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?reserve@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_copy@PEAUEffectInput@@PEAU1@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@PEAU1@00AEAV?$allocator@UEffectInput@@@0@@Z
 *     ??1_Simple_reallocation_guard@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXQEAUEffectInput@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

void __fastcall std::vector<EffectInput>::_Reallocate<0>(struct EffectInput **a1, __int64 *a2)
{
  __int64 v4; // rdi
  EffectInput *v5; // rax
  const struct EffectInput *v6; // rdx
  __int64 v7; // rbx
  struct EffectInput *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( (unsigned __int64)*a2 > 0x249249249249249LL )
  {
    std::_Throw_bad_array_new_length();
  }
  v5 = (EffectInput *)std::_Allocate<16,std::_Default_allocate_traits>(112 * *a2);
  v6 = a1[1];
  v7 = (__int64)v5;
  v10[2] = *a2;
  v8 = *a1;
  v10[0] = a1;
  std::_Uninitialized_copy<EffectInput *,EffectInput *,std::allocator<EffectInput>>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<EffectInput>::_Change_array((__int64)a1, v7, v4, v9);
  std::vector<EffectInput>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v10);
}
