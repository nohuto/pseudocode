/*
 * XREFs of ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 * Callers:
 *     ?AnimationGapTimerCallbackInternal@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callees:
 *     ??$StartAnimatingInputView@AEAIAEA_NI@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N$$QEAI@Z
 *     ??$StoryboardCompleted@AEAU?$atomic@I@std@@_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@I@std@@$$QEA_N1@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIApplicationFrameWrapper@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?GetFirstViewType@KBViewInfo@@QEBAIXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 *     KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment
 */

__int64 __fastcall TouchKeyboardExperienceManager::AnimateInputView(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2,
        HWND hwnd,
        char a4)
{
  bool IsAnimationEnabled; // al
  const char *v9; // r9
  __int64 v10; // rdx
  HMONITOR v12; // rbx
  const struct tagRECT *v13; // rdx
  float v14; // xmm1_4
  int v15; // ebx
  float v16; // xmm2_4
  float v17; // xmm0_4
  tagRECT *p_Rect; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  char v21; // al
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, __int64); // rax
  int FirstViewType; // eax
  __int64 *started; // rax
  const unsigned __int16 *v27; // r8
  unsigned int v28; // eax
  WCHAR *v29; // r8
  int v30; // eax
  char *v31; // [rsp+20h] [rbp-99h]
  const char *v32; // [rsp+28h] [rbp-91h]
  char v33[8]; // [rsp+40h] [rbp-79h] BYREF
  char v34[8]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v35[2]; // [rsp+50h] [rbp-69h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-59h] BYREF
  tagRECT v37; // [rsp+70h] [rbp-49h] BYREF
  int v38[4]; // [rsp+80h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+90h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v33[0] = a4;
  IsAnimationEnabled = KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled();
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x29D,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)!IsAnimationEnabled,
    (__int64)"Should not animate window if system animation is disabled",
    v32);
  LODWORD(v35[0]) = *((_DWORD *)a2 + 39);
  TouchKeyboardExperienceTelemetryLogger::StartAnimatingInputView<unsigned int &,bool &,unsigned int>(
    (int *)a2 + 26,
    v33,
    (int *)v35);
  Rect = 0LL;
  if ( !GetWindowRect(hwnd, &Rect) )
  {
    v10 = 677LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
             v9);
  }
  *(tagRECT *)v38 = Rect;
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v12 = MonitorFromWindow(hwnd, 1u);
  if ( !GetMonitorInfoW(v12, &mi) )
  {
    v10 = 683LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
             v9);
  }
  if ( !v12 )
  {
    return 2147500037LL;
  }
  v14 = 0.0;
  if ( !KeyboardHosting::IsRectNull((struct KBViewInfo *)((char *)a2 + 136), v13) )
  {
    v14 = (float)(*((_DWORD *)a2 + 35) - *((_DWORD *)a2 + 31));
  }
  if ( *((_DWORD *)a2 + 39) == 1 )
  {
    v15 = (a4 != 0) + 2;
    v17 = (float)(mi.rcMonitor.bottom - Rect.top) - v14;
  }
  else
  {
    if ( *((_DWORD *)a2 + 39) != 2 )
    {
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x2D6,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        "AnimationKind is not supported",
        v31);
    }
    v15 = 26 - (a4 != 0);
    if ( a4 )
    {
      v16 = FLOAT_0_1;
    }
    else
    {
      v16 = FLOAT_0_050000001;
    }
    v17 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(Rect.bottom - Rect.top) - v14) & _xmm) * v16;
  }
  p_Rect = (tagRECT *)v38;
  if ( !a4 )
  {
    p_Rect = &Rect;
  }
  OffsetRect(p_Rect, 0, (int)v17);
  rc = *(tagRECT *)v38;
  v37 = Rect;
  OffsetRect(&rc, -v38[0], -v38[1]);
  OffsetRect(&v37, -v37.left, -v37.top);
  v19 = CExperienceManagerAnimationHelper::Begin(
          (__int64)this + 640,
          *((_QWORD *)a2 + 1),
          v15 | (a4 != 0 ? 25165824 : 562036736),
          (__int64)&rc,
          (__int64)v38,
          (__int64)&v37,
          (__int64)&Rect,
          (__int64)&mi.rcMonitor);
  if ( v19 < 0 )
  {
    v20 = 739LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  if ( !a4 )
  {
    v21 = *((_BYTE *)this + 929);
    *((_BYTE *)this + 929) = 0;
    if ( v21 )
    {
      v33[0] = 1;
      v34[0] = 0;
      TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
        (unsigned int *)this + 231,
        v34,
        v33);
      v22 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL);
      TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(this, v22, (WCHAR *)L"Hide", 0);
    }
  }
  v23 = *((_QWORD *)a2 + 1);
  v24 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 40LL);
  if ( a4 )
  {
    v19 = v24(v23, 0LL);
    if ( v19 < 0 )
    {
      v20 = 751LL;
      goto LABEL_21;
    }
    TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
    *((_BYTE *)this + 928) = 1;
    FirstViewType = KBViewInfo::GetFirstViewType(a2);
    started = KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment(v35, FirstViewType);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 103, started);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v35);
  }
  else
  {
    v19 = v24(v23, 1LL);
    if ( v19 < 0 )
    {
      v20 = 761LL;
      goto LABEL_21;
    }
    TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 1u);
    *((_BYTE *)this + 929) = 1;
  }
  _InterlockedExchange((volatile __int32 *)this + 231, *((_DWORD *)a2 + 26));
  v27 = L"Show";
  if ( !a4 )
  {
    v27 = L"Hide";
  }
  v28 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 231, 5LL, v27);
  TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(this, v28, v29, 1);
  v30 = CExperienceManagerAnimationHelper::End((TouchKeyboardExperienceManager *)((char *)this + 640));
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      771LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  return 0LL;
}
