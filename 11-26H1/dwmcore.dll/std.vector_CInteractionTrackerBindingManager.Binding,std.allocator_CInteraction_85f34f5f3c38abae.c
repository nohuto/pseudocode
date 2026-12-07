/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVCInteractionTracker2@@AEAPEAV1@AEAW4InteractionTrackerBindingModeFlags@@@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@AEAAPEAUBinding@CInteractionTrackerBindingManager@@QEAU23@AEAPEAVCInteractionTracker2@@1AEAW4InteractionTrackerBindingModeFlags@@@Z
 * Callers:
 *     ??$emplace_back@AEAPEAVCInteractionTracker2@@AEAPEAV1@AEAW4InteractionTrackerBindingModeFlags@@@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@QEAAAEAUBinding@CInteractionTrackerBindingManager@@AEAPEAVCInteractionTracker2@@0AEAW4InteractionTrackerBindingModeFlags@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@YAPEAUBinding@CInteractionTrackerBindingManager@@QEAU12@0PEAU12@AEAV?$allocator@UBinding@CInteractionTrackerBindingManager@@@0@@Z
 *     ??0Binding@CInteractionTrackerBindingManager@@QEAA@PEAVCInteractionTracker2@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ??1_Reallocation_guard@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@AEAAXQEAUBinding@CInteractionTrackerBindingManager@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<CInteractionTrackerBindingManager::Binding>::_Emplace_reallocate<CInteractionTracker2 * &,CInteractionTracker2 * &,enum InteractionTrackerBindingModeFlags &>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  __int64 v5; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // r14
  SIZE_T size_of; // rax
  CInteractionTrackerBindingManager::Binding *v13; // rdi
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rbp
  __int64 v17; // rdx
  CInteractionTrackerBindingManager::Binding *v18; // r8
  __int64 v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+40h] [rbp-38h]

  v5 = *a1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v9 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v10 = v9 + 1;
  v11 = std::vector<CInteractionTrackerBindingManager::Binding>::_Calculate_growth(a1, v9 + 1);
  size_of = std::_Get_size_of_n<24>(v11);
  v13 = (CInteractionTrackerBindingManager::Binding *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a4;
  v21[0] = a1;
  v21[2] = v11;
  v15 = *a5;
  v16 = (__int64)v13 + 24 * ((a2 - v5) / 24);
  v23 = v16 + 24;
  CInteractionTrackerBindingManager::Binding::Binding(v16, *a3, v14, v15, (__int64)a1);
  v17 = a1[1];
  v18 = v13;
  v19 = *a1;
  v22 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<CInteractionTrackerBindingManager::Binding *>(v19, a2, v13);
    v17 = a1[1];
    v18 = (CInteractionTrackerBindingManager::Binding *)(v16 + 24);
    v19 = a2;
    v22 = (__int64)v13;
  }
  std::_Uninitialized_move<CInteractionTrackerBindingManager::Binding *>(v19, v17, v18);
  v21[1] = 0LL;
  std::vector<CInteractionTrackerBindingManager::Binding>::_Change_array((__int64)a1, (__int64)v13, v10, v11);
  std::vector<CInteractionTrackerBindingManager::Binding>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v16;
}
