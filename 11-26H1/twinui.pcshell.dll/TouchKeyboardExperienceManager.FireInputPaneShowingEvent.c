/*
 * XREFs of ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 * Callers:
 *     ?FireInputPaneShowing@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 * Callees:
 *     ??$FireInputPaneShowingEvent@AEAIAEAUtagRECT@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAUtagRECT@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?NotifyOcclusionToCoreInputViewManager@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetFocusedWindow
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
        KeyboardHosting::TabTipAdapter **this,
        const struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  unsigned int v6; // edi
  _OWORD *v7; // r8
  _OWORD *v8; // r9
  int v9; // eax
  unsigned int v10; // esi
  HWND FocusedWindow; // rax
  HWND Ancestor; // rax
  float *v14; // rcx
  HWND v15; // rsi
  float v16; // xmm3_4
  int v17; // r9d
  float v18; // xmm1_4
  int CurrentTextSelectionRect; // eax
  char IsEnabled; // al
  __int64 v21; // rcx
  unsigned int ViewDisplayMode; // eax
  int v23; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v24[4]; // [rsp+48h] [rbp-40h] BYREF
  struct tagRECT v25; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v23 = (int)a2;
  v6 = (unsigned int)a2;
  if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a4, a2) )
  {
    *v7 = *v8;
  }
  TouchKeyboardExperienceTelemetryLogger::FireInputPaneShowingEvent<unsigned int &,tagRECT &>(&v23, a3);
  v9 = KeyboardHosting::TabTipAdapter::NotifyOcclusionToCoreInputViewManager(this[72], v6, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( v6 == *((_DWORD *)this + 151) )
    {
      FocusedWindow = anonymous_namespace_::GetFocusedWindow();
      Ancestor = GetAncestor(FocusedWindow, 2u);
      v14 = (float *)this[72];
      v15 = Ancestor;
      v16 = v14[225];
      v17 = (int)(float)(v14[224] + v14[226]);
      v18 = v16 + v14[227];
      v24[0] = (int)v14[224];
      v24[2] = v17;
      v24[1] = (int)v16;
      v25 = 0LL;
      v24[3] = (int)v18;
      CurrentTextSelectionRect = KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(
                                   (KeyboardHosting::TabTipAdapter *)v14,
                                   &v25);
      if ( CurrentTextSelectionRect < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4599LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)CurrentTextSelectionRect);
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
      v21 = (__int64)this[72];
      if ( IsEnabled )
      {
        ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode(v21, v6);
      }
      else
      {
        ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode(v21);
      }
      (*(void (__fastcall **)(KeyboardHosting::TabTipAdapter *, HWND, struct tagRECT *, _QWORD, _DWORD *, struct tagRECT *))(*(_QWORD *)this[43] + 24LL))(
        this[43],
        v15,
        a3,
        ViewDisplayMode,
        v24,
        &v25);
      *((_DWORD *)this + 153) = 1;
    }
    KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(this[72], v6, 1u);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4589LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
