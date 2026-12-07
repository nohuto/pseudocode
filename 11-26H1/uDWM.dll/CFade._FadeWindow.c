/*
 * XREFs of ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_WindowEnumCallback@CChangePanel@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CFadeIn@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CFadeOut@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?GetOwnedInclusiveClipRect@CTransitionVisualController@@QEAAXPEAVCWindowData@@PEAUtagRECT@@@Z
 *     ?HasAnimatingOwnerWindow@CStoryboard@@QEAA_NPEAVCWindowData@@H@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFade::_FadeWindow(CFade *this, struct CWindowData *a2, char a3)
{
  CAnimatedTransitionVisual **v3; // rdi
  bool v4; // zf
  bool IsWindowTrackedAndCloakChanged; // r15
  CWindowPropertyTracker *WPT; // rax
  __int64 v10; // rdx
  char v11; // r8
  signed __int32 v12; // eax
  char IsLauncherShownAboveWindow; // al
  bool v14; // dl
  float v15; // xmm6_4
  int v16; // r8d
  int v17; // edx
  int v18; // eax
  signed __int32 v19; // eax
  int v20; // eax
  signed __int32 v21; // eax
  int v22; // eax
  struct tagRECT *v23; // rbx
  CAnimatedTransitionVisual *v24; // rcx
  bool v25; // cf
  tagRECT *v26; // rax
  CBaseObject *v28; // [rsp+48h] [rbp-19h] BYREF
  CImmersiveState *v29; // [rsp+50h] [rbp-11h] BYREF
  struct tagRECT v30; // [rsp+58h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+68h] [rbp+7h] BYREF

  v3 = 0LL;
  v4 = (*((_DWORD *)a2 + 186) & 0x100000) == 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( v4 )
  {
    WPT = CStoryboard::_GetWPT(this);
    IsWindowTrackedAndCloakChanged = CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(
                                       WPT,
                                       *(HWND *)(v10 + 40),
                                       v11);
  }
  else
  {
    IsWindowTrackedAndCloakChanged = (*((_BYTE *)a2 + 740) & 1) == 0
                                  && a3 == CTransitionVisualController::HasVisibleStyle(*((HWND *)a2 + 5));
  }
  v12 = CImmersiveState::Create(&v29, *((_QWORD *)a2 + 17));
  if ( v12 >= 0 )
  {
    IsLauncherShownAboveWindow = CImmersiveState::IsLauncherShownAboveWindow(v29, a2);
    v14 = 0;
    if ( !IsLauncherShownAboveWindow )
    {
      v14 = IsWindowTrackedAndCloakChanged;
    }
    if ( a3 || !v14 )
    {
      if ( !v14 )
      {
        goto LABEL_33;
      }
      if ( a3 )
      {
        v15 = 0.0;
LABEL_14:
        if ( (*((_DWORD *)a2 + 186) & 0x20000) != 0 )
        {
          CTransitionVisualController::GetOwnedInclusiveClipRect(
            *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
            (struct tagRECT *)a2,
            &v30);
          v16 = -*((_DWORD *)a2 + 13);
          v17 = -*((_DWORD *)a2 + 12);
          rc = v30;
          OffsetRect(&rc, v17, v16);
          v18 = (*(__int64 (__fastcall **)(CFade *, _QWORD))(*(_QWORD *)this + 112LL))(
                  this,
                  *((unsigned int *)a2 + 186));
          v19 = CStoryboard::_CreateAndAddAnimationComponentWithRect(this, a2, 1, v18, &rc, 0LL, -1, &v28);
          if ( v19 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v19,
              0x207u,
              0LL);
LABEL_17:
            v3 = (CAnimatedTransitionVisual **)v28;
            goto LABEL_31;
          }
          v3 = (CAnimatedTransitionVisual **)v28;
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(CFade *))(*(_QWORD *)this + 112LL))(this);
          v21 = CStoryboard::_CreateAndAddAnimationComponent(this, a2, 1, v20, &v28);
          if ( v21 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v21,
              0x20Bu,
              0LL);
            goto LABEL_17;
          }
          v3 = (CAnimatedTransitionVisual **)v28;
          v30 = *(struct tagRECT *)((char *)v28 + 88);
        }
        v22 = *((_DWORD *)a2 + 186);
        v23 = (struct tagRECT *)((char *)a2 + 764);
        if ( (v22 & 0x1000000) != 0 )
        {
          v30 = *v23;
        }
        v24 = v3[5];
        v25 = (v22 & 0x800000) != 0;
        v26 = &v30;
        if ( v25 )
        {
          v26 = v23;
        }
        rc = *v26;
        CAnimatedTransitionVisual::SetBeginRect(v24, &v30);
        CAnimatedTransitionVisual::SetEndRect(v3[5], &rc);
        CAnimatedTransitionVisual::SetBeginAlpha(v3[5], v15);
        CAnimatedTransitionVisual::SetEndAlpha(v3[5], 1.0 - v15);
        goto LABEL_31;
      }
    }
    else if ( CStoryboard::HasAnimatingOwnerWindow((CStoryboard *)IsWindowTrackedAndCloakChanged, a2) )
    {
      goto LABEL_33;
    }
    v15 = FLOAT_0_99000001;
    goto LABEL_14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v12, 0x1E8u, 0LL);
LABEL_31:
  if ( v3 )
  {
    CBaseObject::Release((CBaseObject *)v3);
  }
LABEL_33:
  if ( v29 )
  {
    CBaseObject::Release(v29);
  }
  return 0LL;
}
