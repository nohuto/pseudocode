/*
 * XREFs of ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?OnBeginTransitionRequest@CTabletModeTransition@@UEAAJXZ
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??2CAnimationComponent@@SAPEAX_K@Z
 *     ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransitionVisualController::CreateDesktopSnapshotComponent(
        CTransitionVisualController *a1,
        __int64 a2,
        const struct tagRECT *a3,
        int *a4,
        __int64 *a5)
{
  CAnimatedTransitionVisual *v8; // rsi
  LONG v9; // r12d
  LONG v10; // r13d
  LPVOID v11; // rbx
  int v12; // eax
  __int64 v13; // rbp
  unsigned int v14; // edi
  struct CVisual *RootVisualForDesktop; // rbx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  int v18; // eax
  unsigned int v20; // [rsp+20h] [rbp-58h]
  CAnimatedTransitionVisual *v21; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h]
  LPVOID v23; // [rsp+40h] [rbp-38h]
  unsigned __int64 v24; // [rsp+90h] [rbp+18h] BYREF

  v8 = 0LL;
  v21 = 0LL;
  v9 = 0;
  if ( a3->right - a3->left >= 0 )
  {
    v9 = a3->right - a3->left;
  }
  LODWORD(v22) = v9;
  v10 = 0;
  if ( a3->bottom - a3->top >= 0 )
  {
    v10 = a3->bottom - a3->top;
  }
  HIDWORD(v22) = v10;
  v24 = 0LL;
  v11 = CAnimationComponent::operator new();
  v23 = v11;
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(int *, __int64))(*(_QWORD *)a4 + 112LL))(a4, 10LL);
    v13 = CAnimationComponent::CAnimationComponent((__int64)v11, -1LL, 10LL, v12, (__int64)a4);
  }
  else
  {
    v13 = 0LL;
  }
  if ( !v13 )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      0x8007000E,
      0x4DFu,
      0LL);
    return v14;
  }
  *(_DWORD *)(v13 + 60) = 0x7FFFFFFF;
  GetDesktopID(1LL, (__int64)&v24);
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v24);
  if ( !RootVisualForDesktop )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      0x8007000E,
      0x4E5u,
      0LL);
    goto LABEL_28;
  }
  v16 = CTransitionVisualController::_SetDesktopId(a1, v24);
  v14 = v16;
  if ( v16 < 0 )
  {
    v20 = 1256;
  }
  else
  {
    v17 = CAnimatedTransitionVisual::Create(&v21);
    v14 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v17,
        0x4EBu,
        0LL);
      v8 = v21;
      goto LABEL_28;
    }
    v8 = v21;
    if ( !v21 )
    {
      v14 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        0x8007000E,
        0x4ECu,
        0LL);
      goto LABEL_28;
    }
    v16 = CAnimatedTransitionVisual::SetVisual(v21, RootVisualForDesktop, 1, a3);
    v14 = v16;
    if ( v16 < 0 )
    {
      v20 = 1263;
    }
    else
    {
      v16 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(v8, RootVisualForDesktop);
      v14 = v16;
      if ( v16 < 0 )
      {
        v20 = 1266;
      }
      else
      {
        v16 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        v14 = v16;
        if ( v16 >= 0 )
        {
          CAnimatedTransitionVisual::SetBeginRect(v8, a3);
          CAnimatedTransitionVisual::SetEndRect(v8, a3);
          CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v8 + 8), v9, v10);
          *((_QWORD *)v8 + 111) = v22;
          CVisual::SetInterpolationMode((__int64)v8 + 8, 1);
          v18 = (*(__int64 (__fastcall **)(int *, __int64))(*(_QWORD *)a4 + 112LL))(a4, 10LL);
          CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v8, a4[18], v18);
          *((_BYTE *)v8 + 908) = CStoryboard::IsRTL();
          CAnimationComponent::SetTransitionVisual((CAnimationComponent *)v13, v8);
          *(struct tagRECT *)(v13 + 88) = *a3;
          if ( *(_DWORD *)(v13 + 68) != 2 )
          {
            *(_DWORD *)(v13 + 68) = 1;
          }
          *((_QWORD *)v8 + 110) = 0LL;
          *a5 = v13;
          CBaseObject::AddRef((CBaseObject *)v13);
          goto LABEL_28;
        }
        v20 = 1267;
      }
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v16,
    v20,
    0LL);
LABEL_28:
  CBaseObject::Release((CBaseObject *)v13);
  if ( v8 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v8 + 8));
  }
  return v14;
}
