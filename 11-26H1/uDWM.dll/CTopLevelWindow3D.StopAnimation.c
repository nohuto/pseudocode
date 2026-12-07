/*
 * XREFs of ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?SetParent@CTopLevelWindow3D@@UEAAJPEAVCContainerVisual@@@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimation@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StopAnimationsOfOwnedWindows_::_2_::_lambda_1___
 * Callees:
 *     ??$?8$$A6AJXZ@std@@YA_NAEBV?$function@$$A6AJXZ@0@$$T@Z
 *     ?_Dwm_Xbad_function_call@std@@YAXXZ
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?EnsureWorkAreaChangeTransitionRemoved@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetScenarioGuid@CTopLevelWindow3D@@AEAAXW4WindowAnimationType@1@PEAU_GUID@@@Z
 *     ?IsDelayTransition@CTopLevelWindow3D@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueueDestroySprite@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CTopLevelWindow3D::StopAnimation(CTopLevelWindow3D *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  signed __int32 v5; // eax
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  _QWORD *v7; // rsi
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  CTimelineBase **v12; // rdx
  __int64 v13; // r8
  CTimelineBase *v14; // rcx
  __int64 v15; // rdx
  char v16; // r11
  char v17; // r11
  CLivePreview *v18; // rcx
  CTopLevelWindow *v19; // rcx
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h]
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+78h] [rbp-88h]
  GUID v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[128]; // [rsp+90h] [rbp-70h] BYREF

  v2 = 0;
  if ( std::operator==<long (void)>((__int64)this + 360) )
  {
    goto LABEL_47;
  }
  v4 = *((_QWORD *)this + 52);
  if ( !v4 )
  {
    std::_Dwm_Xbad_function_call();
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v2 = v5;
  if ( v5 >= 0 )
  {
LABEL_47:
    if ( *((_BYTE *)this + 195) )
    {
      *((_BYTE *)this + 195) = 0;
      Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
      winrt::Udwm::Transitions::TransitionManager::EnsureWorkAreaChangeTransitionRemoved(
        Current,
        *(HWND *)(*((_QWORD *)this + 29) + 40LL));
    }
    if ( *((_QWORD *)this + 33) )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0qp_EtwEventWriteTransfer(
          v3,
          &UdwmAnimation_Stop,
          *((unsigned int *)this + 70),
          *(_QWORD *)(*((_QWORD *)this + 29) + 40LL));
      }
      v7 = (_QWORD *)((char *)this + 272);
      if ( *((_QWORD *)this + 34) )
      {
        v8 = *((_DWORD *)this + 70);
        v29 = 0LL;
        CTopLevelWindow3D::GetScenarioGuid(v3, v8, &v29);
        GetAnimationScenarioNameFromGUID((__int64)&v29, (__int64)v30, 64LL);
        v9 = *v7;
        v27 = 0LL;
        v28 = 0;
        v26 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 88LL))(v9, &v26) >= 0 )
        {
          v10 = *v7;
          v25 = v28;
          v11 = *((_QWORD *)this + 33);
          v23 = v26;
          v24 = v27;
          (*(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD, _BYTE *, _QWORD, int))(*(_QWORD *)v10 + 216LL))(
            v10,
            &v23,
            0LL,
            0LL,
            v30,
            0LL,
            (int)*(double *)(v11 + 24));
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 40LL))(*v7, 0LL);
        wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 34);
      }
      v12 = (CTimelineBase **)((char *)this + 288);
      v13 = 6LL;
      do
      {
        if ( *v12 )
        {
          CTimelineBase::Release(*v12);
          *v12 = 0LL;
        }
        ++v12;
        --v13;
      }
      while ( v13 );
      v14 = (CTimelineBase *)*((_QWORD *)this + 33);
      if ( v14 )
      {
        CTimelineBase::Release(v14);
        *((_QWORD *)this + 33) = 0LL;
      }
      if ( CDesktopManager::UnregisterForGlobalTimeChangeNotification(this) )
      {
        --*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 10);
      }
      if ( *((_DWORD *)this + 70) == 9 && !*((_BYTE *)this + 192)
        || *((_DWORD *)this + 71) && !CTopLevelWindow3D::IsDelayTransition(this) )
      {
        *(_OWORD *)((char *)this + 216) = *(_OWORD *)(*((_QWORD *)this + 29) + 48LL);
      }
      if ( !CTopLevelWindow3D::IsDelayTransition(this) )
      {
        *((_DWORD *)this + 71) = 0;
      }
      *((_DWORD *)this + 70) = 0;
    }
    else if ( *((_BYTE *)this + 336) && CDesktopManager::UnregisterForGlobalTimeChangeNotification(this) )
    {
      *((_BYTE *)this + 336) = 0;
    }
    CTopLevelWindow3D::ReleaseSceneObjects(this);
    v15 = *((_QWORD *)this + 29);
    v16 = *(_BYTE *)(v15 + 736);
    if ( (v16 & 4) != 0 )
    {
      v21 = CWindowList::QueueDestroySprite(
              *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
              (struct CWindowData *)v15);
      v2 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x72Bu, 0LL);
      }
    }
    else
    {
      v17 = v16 & 1;
      if ( !v17
        || (v18 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57), !*((_BYTE *)v18 + 184))
        || !v15
        || !CLivePreview::_IsInLivePreview(v18, (const struct CWindowData *)v15) )
      {
        v19 = *(CTopLevelWindow **)(v15 + 440);
        if ( v19 )
        {
          v20 = CTopLevelWindow::ShowWindow(v19, v17);
          v2 = v20;
          if ( v20 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x726u, 0LL);
          }
        }
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x6CBu, 0LL);
  }
  return v2;
}
