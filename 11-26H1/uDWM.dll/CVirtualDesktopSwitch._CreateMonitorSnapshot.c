/*
 * XREFs of ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CVirtualDesktopSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?OnTransitionWindow@CVirtualDesktopSwitch@@EEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??2CAnimationComponent@@SAPEAX_K@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 */

__int64 __fastcall CVirtualDesktopSwitch::_CreateMonitorSnapshot(
        CVirtualDesktopSwitch *this,
        struct CWindowData *a2,
        struct tagRECT *a3,
        char a4,
        struct CAnimationComponent **a5)
{
  CAnimatedTransitionVisual *v5; // rsi
  LONG v7; // eax
  LONG v8; // ecx
  LONG v11; // ecx
  LONG v13; // eax
  unsigned int v14; // ebx
  struct CVisual *RootVisualForDesktop; // rbp
  LPVOID v16; // rax
  __int64 v17; // rdi
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  __int64 v20; // rax
  CAnimatedTransitionVisual *v21; // rcx
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  unsigned __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  CAnimatedTransitionVisual *v26; // [rsp+38h] [rbp-50h] BYREF
  __int64 v27; // [rsp+40h] [rbp-48h]
  LPVOID v28; // [rsp+48h] [rbp-40h]

  v5 = 0LL;
  v26 = 0LL;
  v7 = 0;
  v8 = a3->right - a3->left;
  v25 = 0LL;
  if ( v8 >= 0 )
  {
    v7 = v8;
  }
  v11 = a3->bottom - a3->top;
  LODWORD(v27) = v7;
  v13 = 0;
  if ( v11 >= 0 )
  {
    v13 = v11;
  }
  HIDWORD(v27) = v13;
  if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v25) )
  {
    v14 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      0x80004005,
      0x1268u,
      0LL);
    return v14;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v25);
  v16 = CAnimationComponent::operator new();
  v28 = v16;
  if ( v16 )
  {
    v17 = CAnimationComponent::CAnimationComponent((__int64)v16, 0LL, *((_DWORD *)a2 + 186) & 0xFFF, 1, (__int64)this);
    if ( v17 )
    {
      v18 = CAnimatedTransitionVisual::Create(&v26);
      v5 = v26;
      v14 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v18, 0x1272u, 0LL);
        goto LABEL_19;
      }
      v19 = CAnimatedTransitionVisual::SetVisual(v26, RootVisualForDesktop, 1, a3);
      v14 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0x1273u, 0LL);
        goto LABEL_19;
      }
      CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v5, *((_DWORD *)this + 18), 1);
      v20 = v27;
      *((_QWORD *)v5 + 110) = 0LL;
      *((_QWORD *)v5 + 111) = v20;
      CAnimationComponent::SetTransitionVisual((CAnimationComponent *)v17, v5);
      *(struct tagRECT *)(v17 + 88) = *a3;
      if ( a4 )
      {
        v21 = *(CAnimatedTransitionVisual **)(v17 + 40);
        *(_BYTE *)(v17 + 67) = 1;
        v22 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(v21, RootVisualForDesktop);
        v14 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v22,
            0x127Fu,
            0LL);
          goto LABEL_19;
        }
        v23 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        v14 = v23;
        if ( v23 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v23,
            0x1280u,
            0LL);
LABEL_19:
          CBaseObject::Release((CBaseObject *)v17);
          goto LABEL_21;
        }
      }
      *a5 = (struct CAnimationComponent *)v17;
      CBaseObject::AddRef((CBaseObject *)v17);
      goto LABEL_19;
    }
  }
  v14 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
    1LL,
    0x8007000E,
    0x1270u,
    0LL);
LABEL_21:
  if ( v5 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v5 + 8));
  }
  return v14;
}
