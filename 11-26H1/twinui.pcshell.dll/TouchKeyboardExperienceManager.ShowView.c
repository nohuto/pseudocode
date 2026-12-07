/*
 * XREFs of ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callers:
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 * Callees:
 *     ??$_Copy_memmove_n@PEBURect@Foundation@Windows@winrt@@PEAU1234@@std@@YAPEAURect@Foundation@Windows@winrt@@PEBU1234@_KPEAU1234@@Z
 *     ??$SizeOrModeChangeAnimationStateInShowView@AEAU?$atomic@_N@std@@I@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@_N@std@@$$QEAI@Z
 *     ??$ViewShown@AEAII@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAI@Z
 *     ??4ViewOptions@@QEAAAEAU0@AEBU0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?load@?$_Atomic_storage@W4PreloadPreference@KeyboardHosting@@$03@std@@QEBA?AW4PreloadPreference@KeyboardHosting@@W4memory_order@2@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::ShowView(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2,
        const struct tagRECT *a3,
        const struct ViewOptions *a4)
{
  const struct ViewOptions *v4; // rsi
  int v7; // eax
  unsigned int LastError; // ebx
  int v9; // eax
  void **v10; // r13
  char *v11; // rcx
  unsigned __int64 v12; // rsi
  char *v13; // rbx
  unsigned __int64 v14; // r12
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v19; // rdx
  const char *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // r13
  const struct tagRECT *v24; // rdx
  RECT *v25; // rcx
  RECT v26; // xmm0
  __int64 v27; // rdx
  volatile __int32 *v28; // r12
  unsigned int *v29; // rcx
  int v30; // eax
  struct tagRECT *v31; // r12
  int v32; // ecx
  int v33; // eax
  __int32 v34; // ebx
  char v35; // [rsp+40h] [rbp-49h]
  char *v36; // [rsp+48h] [rbp-41h] BYREF
  __int64 v37; // [rsp+50h] [rbp-39h] BYREF
  const struct ViewOptions *v38; // [rsp+58h] [rbp-31h]
  HWND hWnd[2]; // [rsp+60h] [rbp-29h] BYREF
  struct tagRECT v40; // [rsp+70h] [rbp-19h] BYREF
  RECT v41; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = a4;
  v38 = a4;
  *(_QWORD *)&v40.left = a3;
  v37 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a2 + 1) + 32LL))(*((_QWORD *)a2 + 1), &v37);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4455LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    v22 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return LastError;
  }
  hWnd[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v37 + 24LL))(v37, hWnd);
  LastError = v9;
  if ( v9 < 0 )
  {
    v27 = 4457LL;
    goto LABEL_39;
  }
  v35 = 0;
  if ( *((_DWORD *)v4 + 1) && KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled() )
  {
    v23 = 0;
    if ( !std::_Atomic_storage<bool,1>::load((__int64)a2 + 34) )
    {
      goto LABEL_30;
    }
    if ( *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26) )
    {
      if ( (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)this + 233) == 3
        || (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load(v29) == 1 )
      {
        goto LABEL_30;
      }
      v23 = 1;
      v28 = (volatile __int32 *)((char *)this + 932);
      if ( *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26) )
      {
        *((_BYTE *)this + 930) = 0;
        v30 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 96LL))(*((_QWORD *)this + 100));
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4480LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v30);
        }
      }
    }
    else
    {
      v23 = 1;
      v28 = (volatile __int32 *)((char *)this + 932);
    }
    ViewOptions::operator=((__int64)a2 + 152, (__int64)v4);
    TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, a2, *(const struct tagRECT **)&v40.left);
    v35 = 1;
    _InterlockedExchange(v28, 0);
    *((_BYTE *)this + 936) = 0;
    if ( !(unsigned int)TouchKeyboardExperienceManager::AnimateInputView(this, a2, hWnd[0], 1)
      && *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26) )
    {
      if ( KeyboardHosting::IsRectNull((struct KBViewInfo *)((char *)a2 + 136), v24) )
      {
        v26 = *(RECT *)((char *)a2 + 120);
      }
      else
      {
        v26 = *v25;
      }
      v41 = v26;
      KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(
        &v36,
        1u,
        *((_DWORD *)v4 + 1) == 1,
        &v41);
      _InterlockedExchange((volatile __int32 *)this + 236, (__int32)v36);
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 100) + 80LL))(
             *((_QWORD *)this + 100),
             HIDWORD(v36),
             0LL);
      LastError = v9;
      if ( v9 < 0 )
      {
        v27 = 4514LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_20;
      }
    }
LABEL_30:
    LODWORD(v36) = std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)this + 233);
    TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationStateInShowView<std::atomic<bool> &,unsigned int>(
      (__int64)a2 + 34,
      (int *)&v36);
    if ( !v23
      && *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26)
      && (!std::_Atomic_storage<bool,1>::load((__int64)a2 + 34)
       || (unsigned int)std::_Atomic_storage<enum KeyboardHosting::PreloadPreference,4>::load((unsigned int *)this + 233)) )
    {
      v31 = *(struct tagRECT **)&v40.left;
      v32 = -(*(_DWORD *)(*(_QWORD *)&v40.left + 4LL)
            + *((_DWORD *)a2 + 33)
            - *((_DWORD *)a2 + 31)
            - *(_DWORD *)(*(_QWORD *)&v40.left + 12LL));
      if ( *(_DWORD *)(*(_QWORD *)&v40.left + 4LL)
         + *((_DWORD *)a2 + 33)
         - *((_DWORD *)a2 + 31)
         - *(_DWORD *)(*(_QWORD *)&v40.left + 12LL) > 0 )
      {
        v32 = *(_DWORD *)(*(_QWORD *)&v40.left + 4LL)
            + *((_DWORD *)a2 + 33)
            - *((_DWORD *)a2 + 31)
            - *(_DWORD *)(*(_QWORD *)&v40.left + 12LL);
      }
      v33 = *((_DWORD *)v4 + 1);
      if ( v33 == *((_DWORD *)a2 + 39) )
      {
        if ( v32 <= 1 )
        {
          goto LABEL_31;
        }
        v34 = 3;
      }
      else
      {
        v34 = (v33 == 1) + 1;
      }
      ViewOptions::operator=((__int64)a2 + 152, (__int64)v4);
      _InterlockedExchange((volatile __int32 *)this + 235, v34);
      if ( !(unsigned int)TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
                            (__int64)this,
                            (__int64 *)a2,
                            0,
                            v31,
                            v34,
                            L"ShowView") )
      {
        TouchKeyboardExperienceManager::FireInputPaneHidingEvent(this, *((_DWORD *)this + 151), 0);
        goto LABEL_12;
      }
    }
LABEL_31:
    if ( v35 )
    {
      goto LABEL_12;
    }
  }
  *((_BYTE *)a2 + 152) = *(_BYTE *)v4;
  *((_BYTE *)a2 + 153) = *((_BYTE *)v4 + 1);
  *((_BYTE *)a2 + 154) = *((_BYTE *)v4 + 2);
  *((_BYTE *)a2 + 155) = *((_BYTE *)v4 + 3);
  *((_DWORD *)a2 + 39) = *((_DWORD *)v4 + 1);
  *((_DWORD *)a2 + 40) = *((_DWORD *)v4 + 2);
  *((_DWORD *)a2 + 41) = *((_DWORD *)v4 + 3);
  *(_OWORD *)((char *)a2 + 168) = *((_OWORD *)v4 + 1);
  v10 = (void **)((char *)a2 + 184);
  if ( (char *)a2 + 184 != (char *)v4 + 32 )
  {
    v11 = (char *)*((_QWORD *)v4 + 4);
    v36 = v11;
    v12 = (__int64)(*((_QWORD *)v4 + 5) - (_QWORD)v11) >> 4;
    v13 = (char *)*v10;
    if ( v12 > (__int64)(*((_QWORD *)a2 + 25) - *((_QWORD *)a2 + 23)) >> 4 )
    {
      std::vector<Windows::Foundation::Rect>::_Clear_and_reserve_geometric((void **)a2 + 23, v12);
      v13 = (char *)*v10;
      v11 = v36;
    }
    else
    {
      v14 = (__int64)(*((_QWORD *)a2 + 24) - (_QWORD)v13) >> 4;
      if ( v12 > v14 )
      {
        std::_Copy_memmove_n<winrt::Windows::Foundation::Rect const *,winrt::Windows::Foundation::Rect *>(
          v11,
          (__int64)(*((_QWORD *)a2 + 24) - (_QWORD)v13) >> 4,
          *((void **)a2 + 23));
        v13 = (char *)*((_QWORD *)a2 + 24);
        v12 -= v14;
        v11 = &v36[16 * v14];
      }
    }
    std::_Copy_memmove_n<winrt::Windows::Foundation::Rect const *,winrt::Windows::Foundation::Rect *>(v11, v12, v13);
    *((_QWORD *)a2 + 24) = &v13[16 * v12];
    v4 = v38;
  }
  TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, a2, *(const struct tagRECT **)&v40.left);
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 40LL))(*((_QWORD *)a2 + 1), 0LL);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4555LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    v21 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return LastError;
  }
  TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
  v40 = *(struct tagRECT *)((char *)a2 + 120);
  v16 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
          (KeyboardHosting::TabTipAdapter **)this,
          (const struct tagRECT *)*((unsigned int *)a2 + 26),
          &v40,
          (struct tagRECT *)((char *)a2 + 136));
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4561LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  }
LABEL_12:
  if ( *((_DWORD *)v4 + 3) )
  {
    v19 = -1LL;
    if ( *((_DWORD *)v4 + 3) != 1 )
    {
      v19 = 1LL;
    }
    if ( !SetWindowPos(hWnd[0], (HWND)v19, 0, 0, 0, 0, 3u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x11D8,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                    v20);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      return LastError;
    }
  }
  LODWORD(v36) = *((_DWORD *)a2 + 41);
  TouchKeyboardExperienceTelemetryLogger::ViewShown<unsigned int &,unsigned int>((_DWORD *)a2 + 26, (int *)&v36);
  v17 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
