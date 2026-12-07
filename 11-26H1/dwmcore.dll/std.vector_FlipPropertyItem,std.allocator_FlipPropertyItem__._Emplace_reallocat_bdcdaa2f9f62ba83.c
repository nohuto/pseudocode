/*
 * XREFs of ??$_Emplace_reallocate@AEBUFlipPropertyItem@@@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAPEAUFlipPropertyItem@@QEAU2@AEBU2@@Z
 * Callers:
 *     ?CommitRecordedStatistics@CCompositionSwapchainStatistics@@UEAAJPEAVIOverlaySwapChain@@@Z
 *     ?Present@CCaptureRenderTarget@@MEAAJXZ
 *     ?SendWindowedSwapChainMetadata@CCaptureRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@YAPEAU_DWMCaptureWindowInformation@@QEAU1@0PEAU1@AEAV?$allocator@U_DWMCaptureWindowInformation@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UScribbleFrame@CComputeScribbleScheduler@@V?$allocator@UScribbleFrame@CComputeScribbleScheduler@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAXQEAUFlipPropertyItem@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(
        void **a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  SIZE_T size_of; // rax
  char *v11; // rax
  __int128 v12; // xmm0
  char *v13; // rdi
  __int64 v14; // rsi
  char *v15; // r8
  __int128 v16; // xmm1
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v21; // [rsp+38h] [rbp-40h]
  _OWORD *v22; // [rsp+40h] [rbp-38h]

  v4 = a2 - (_QWORD)*a1;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<FlipPropertyItem>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<32>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v20[0] = a1;
  v13 = &v11[v4 & 0xFFFFFFFFFFFFFFE0uLL];
  v20[2] = v9;
  v14 = (__int64)v11;
  v21 = v13;
  v15 = v11;
  *(_OWORD *)v13 = v12;
  v16 = a3[1];
  v22 = v13 + 32;
  *((_OWORD *)v13 + 1) = v16;
  v17 = (__int64)a1[1];
  v18 = *a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<_DWMCaptureWindowInformation *>(v18, a2, v11);
    v17 = (__int64)a1[1];
    v15 = v13 + 32;
    v18 = (void *)a2;
    v21 = (char *)v14;
  }
  std::_Uninitialized_move<_DWMCaptureWindowInformation *>(v18, v17, v15);
  v20[1] = 0LL;
  std::vector<FlipPropertyItem>::_Change_array((__int64)a1, v14, v8, v9);
  std::vector<CComputeScribbleScheduler::ScribbleFrame>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v13;
}
