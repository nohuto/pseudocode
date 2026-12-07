/*
 * XREFs of ?ForceUpdateScene@CWindowList@@QEAAJXZ
 * Callers:
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 *     ?SetCompSyncHandle@CTabSwitch@@UEAAXPEAX@Z
 *     ?StartImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?ForceUpdateScene@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SynchronizedCommit@CCompositor@@QEAAJPEAX@Z
 *     ?UpdateScene@CGlobalLightSet@@QEAAJXZ
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceUpdateScene(CWindowList *this)
{
  CWindowList *Ptr; // rdi
  CDesktopManager *v2; // rcx
  CDesktopManager *v3; // rbx
  __int64 v4; // r14
  __int64 i; // rsi
  CDesktopManager *v6; // rcx
  _QWORD *j; // rbx
  struct CVisual *v8; // rdx
  struct CVisual *v9; // rdx
  CGlobalLightSet *v10; // rcx
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v12; // r9
  __int64 v13; // rax
  struct CVisual *v14; // rdx
  struct CVisual *v15; // rdx
  void *v16; // rdx
  int v17; // eax
  int v18; // esi
  void *v19; // r14
  int v20; // eax
  void *v21; // rdx
  int v22; // ebx
  CDesktopManager *v24; // rcx
  CDesktopManager *v25; // rcx
  __int64 v26; // r8
  DWORD LastError; // ebx
  PVOID RestartKey; // [rsp+30h] [rbp-48h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h]
  _RTL_CRITICAL_SECTION *v30; // [rsp+40h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Ptr = this;
  v31.Ptr = (ULONGLONG)this;
  v30 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v3 = CDesktopManager::s_pDesktopManagerInstance;
  v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
  v29 = v4;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)v3 + 310); i = (unsigned int)(i + 1) )
  {
    CDesktopManager::UpdateSceneImpl(v2, *(struct CVisual **)(*((_QWORD *)v3 + 152) + 8 * i));
  }
  for ( j = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)Ptr + 8), &RestartKey);
        j;
        j = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)Ptr + 8), &RestartKey) )
  {
    v8 = (struct CVisual *)j[3];
    if ( v8 )
    {
      CDesktopManager::UpdateSceneImpl(v6, v8);
    }
    v9 = (struct CVisual *)j[5];
    if ( v9 )
    {
      CDesktopManager::UpdateSceneImpl(v6, v9);
    }
    v10 = (CGlobalLightSet *)j[7];
    if ( v10 )
    {
      CGlobalLightSet::UpdateScene(v10);
    }
  }
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
    winrt::Udwm::Transitions::TransitionManager::ForceUpdateScene(Current);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C3D,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v12);
    v4 = v29;
    Ptr = (CWindowList *)v31.Ptr;
  }
  v13 = *((_QWORD *)Ptr + 72);
  if ( v13 )
  {
    v14 = *(struct CVisual **)(v13 + 48);
    if ( v14 )
    {
      CDesktopManager::UpdateSceneImpl(v25, v14);
    }
  }
  if ( v4 && *(_QWORD *)(v4 + 8) )
  {
    CWindowList::MoveTransitionAndTouchVisualToFront((CVisual **)Ptr);
    CDesktopManager::UpdateSceneImpl(v24, *(struct CVisual **)(v4 + 8));
  }
  v15 = (struct CVisual *)*((_QWORD *)Ptr + 74);
  if ( v15 && *((_QWORD *)v15 + 3) )
  {
    CDesktopManager::UpdateSceneImpl(v25, v15);
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &CommitChannel_UpdateScene,
      v26,
      1u,
      &v31);
  }
  v16 = (void *)*((_QWORD *)Ptr + 81);
  if ( !v16 || v16 == (void *)-1LL )
  {
    v16 = (void *)*((_QWORD *)Ptr + 79);
  }
  v17 = CCompositor::SynchronizedCommit(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v16);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7253LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v17);
  }
  *((_BYTE *)Ptr + 699) = 0;
  CWindowList::CommitAndCloseResizeCompSyncObject(Ptr);
  v19 = (void *)*((_QWORD *)Ptr + 81);
  if ( v19 && v19 != (void *)-1LL )
  {
    LastError = GetLastError();
    CloseHandle(v19);
    SetLastError(LastError);
  }
  *((_QWORD *)Ptr + 81) = 0LL;
  v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                        + 32LL)
                                          + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL));
  v22 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7261LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v20);
  }
  if ( v18 < 0 || v22 < 0 )
  {
    wil::details::SetEvent(*(wil::details **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 80LL), v21);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
