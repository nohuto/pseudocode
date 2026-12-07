/*
 * XREFs of ?_SetUnifiedCenter@CGroupingStoryboard@@IEAAXPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_HandleThumbnailTag@CAppArrangementImmediate@@AEAAJPEAVCWindowData@@_N@Z
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     _CAppSwitch::_WindowEnumCallback_::_81_::_lambda_1_::operator()
 *     _CGroupingStoryboard::_Create3DComponent_::_44_::_lambda_1_::operator()
 * Callees:
 *     ?_GetUnionRect@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAUtagRECT@@@Z
 *     ?_NumberOfWindowsInUnionRect@CGroupingStoryboard@@IEAAIW4DWMTRANSITION_TARGET@@@Z
 *     ?GetBeginRect@CAnimatedTransitionVisual@@UEAAJPEAUtagRECT@@@Z
 *     ?MapPointIntoRectangle@@YAXAEBUD2D_POINT_2F@@AEBUtagRECT@@PEAUD2D_POINT_3F@@@Z
 *     ?SetOverrideRotationCenter@CAnimatedTransitionVisual@@QEAAXPEAUD2D_POINT_3F@@W4RotationCenterReference3D@@@Z
 *     ?SetOverrideScalingCenter@CAnimatedTransitionVisual@@QEAAXPEAUD2D_POINT_3F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGroupingStoryboard::_SetUnifiedCenter(CGroupingStoryboard *this, struct CAnimationComponent *a2)
{
  unsigned int v3; // edi
  CAnimatedTransitionVisual *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+28h] [rbp-18h]
  struct tagRECT v8; // [rsp+30h] [rbp-10h] BYREF
  struct D2D_POINT_2F v9; // [rsp+50h] [rbp+10h] BYREF

  v3 = *((_DWORD *)a2 + 6) & 0xFFF;
  if ( ((*(__int64 (__fastcall **)(CGroupingStoryboard *, _QWORD))(*(_QWORD *)this + 120LL))(this, v3) & 8) != 0 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0LL;
    if ( (int)CGroupingStoryboard::_GetUnionRect(this, v3, &v8) >= 0 )
    {
      v9.x = (float)(v8.left + v8.right) * 0.5;
      v5 = (CAnimatedTransitionVisual *)*((_QWORD *)a2 + 5);
      v9.y = (float)(v8.bottom + v8.top) * 0.5;
      v8 = 0LL;
      CAnimatedTransitionVisual::GetBeginRect(v5, &v8);
      MapPointIntoRectangle(&v9, &v8, (struct D2D_POINT_3F *)&v6);
      CAnimatedTransitionVisual::SetOverrideRotationCenter(*((_QWORD *)a2 + 5), (__int64)&v6);
      CAnimatedTransitionVisual::SetOverrideScalingCenter(
        *((CAnimatedTransitionVisual **)a2 + 5),
        (struct D2D_POINT_3F *)&v6);
      if ( (unsigned int)CGroupingStoryboard::_NumberOfWindowsInUnionRect(this, v3) > 1 || v3 - 45 <= 1 )
      {
        if ( *((_DWORD *)a2 + 17) != 2 )
        {
          *((_DWORD *)a2 + 17) = 3;
        }
      }
      else if ( *((_DWORD *)a2 + 17) != 2 )
      {
        *((_DWORD *)a2 + 17) = 1;
      }
    }
  }
}
