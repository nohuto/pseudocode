/*
 * XREFs of ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 * Callers:
 *     ?OnEditControlSelectionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlSelectionChangedEventArgs@45678@@Z
 *     ?TimerDeferredShowRequestCallback@TabTipAdapter@KeyboardHosting@@CAJPEAX@Z
 * Callees:
 *     ??$DeferredRequestExecuted@IAEA_NI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEA_N0@Z
 *     ??$PreviousDeferredRequestCanceled@IIAEAY08$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY08$$CBD@Z
 *     ??$Start@$$V@OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$Start@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEBQEBG_NAEA_NAEA_N@OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@$$QEAIAEBQEBG$$QEA_NAEA_N4@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     ?ShellRequestedStateChangeReasonToString@KeyboardHosting@@YAPEBGW4ShellRequestedStateChangeReason@1@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TabTipAdapter::ExecuteDeferredRequest(__int64 a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // r15
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, char *, char *, int *, __int64 *); // rbx
  int v11; // eax
  int v12; // ebx
  int InputAppState; // edi
  char IsAnyKeyboardClientRegistered; // al
  unsigned int v15; // ebx
  unsigned int v16; // edi
  int v17; // eax
  DWORD v18; // edx
  unsigned int v19; // ebx
  unsigned int v20; // edi
  int v21; // eax
  DWORD v22; // edx
  char v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25; // [rsp+41h] [rbp-BFh] BYREF
  char v26; // [rsp+42h] [rbp-BEh] BYREF
  int v27; // [rsp+43h] [rbp-BDh] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v33; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[80]; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v35[42]; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v36[42]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread(
    (__int64)v34,
    (__int64)"TabTipAdapter::ExecuteDeferredRequest");
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 96LL))(*(_QWORD *)(a1 + 104));
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 864));
    if ( *(_BYTE *)(a1 + 844) )
    {
      LODWORD(v28) = a2;
      v6 = (unsigned int *)(a1 + 852);
      v29 = *(_DWORD *)(a1 + 852);
      TouchKeyboardExperienceTelemetryLogger::DeferredRequestExecuted<unsigned int,bool &,unsigned int>(
        &v29,
        (char *)(a1 + 845),
        (int *)&v28);
      v31 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 128) + 48LL))(
             *(_QWORD *)(a1 + 128),
             *(unsigned int *)(a1 + 852),
             &v31);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2450LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v7);
LABEL_6:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v32);
        goto LABEL_28;
      }
      if ( v31 == 1 )
      {
        v25 = 0;
        v24 = 0;
        v29 = 0;
        v30 = 0LL;
        v9 = *(_QWORD *)(a1 + 120);
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, char *, int *, __int64 *))(*(_QWORD *)v9 + 168LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v11 = v10(v9, *v6, &v25, &v24, &v29, &v30);
        v5 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2458LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v11);
LABEL_10:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          goto LABEL_6;
        }
        if ( *(_BYTE *)(a1 + 845) )
        {
          v12 = 10;
          if ( a2 )
          {
            if ( a2 == 1 )
            {
              v12 = 8;
            }
          }
          else
          {
            v12 = 7;
          }
          InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState(a1);
          v26 = 1;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
          {
            IsAnyKeyboardClientRegistered = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered((RTL_SRWLOCK *)a1);
          }
          else
          {
            IsAnyKeyboardClientRegistered = *(_BYTE *)(a1 + 398);
          }
          LOBYTE(v27) = IsAnyKeyboardClientRegistered;
          v33 = KeyboardHosting::ShellRequestedStateChangeReasonToString(v12);
          LODWORD(v28) = InputAppState;
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::Start<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType &,unsigned int,unsigned short const * const &,bool,bool &,bool &>(
            v35,
            (int *)(a1 + 852),
            (int *)&v28,
            &v33,
            (char *)&v27,
            (char *)(a1 + 832),
            &v26);
          v15 = *(_DWORD *)(a1 + 848);
          v16 = *v6;
          v28 = v30;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v28);
          v17 = KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData((__int64 **)a1, &v28, v16, v15);
          v5 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2487LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
              (const char *)(unsigned int)v17);
            TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v35);
            goto LABEL_10;
          }
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v35,
            v18);
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v35);
        }
        else
        {
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity *)v36);
          v19 = *(_DWORD *)(a1 + 848);
          v20 = *v6;
          v28 = v30;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v28);
          v21 = KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData((__int64 **)a1, &v28, v20, v19);
          v5 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2493LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
              (const char *)(unsigned int)v21);
            TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v36);
            goto LABEL_10;
          }
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v36,
            v22);
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v36);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      else
      {
        v29 = *(_DWORD *)(a1 + 848);
        LODWORD(v28) = *v6;
        TouchKeyboardExperienceTelemetryLogger::PreviousDeferredRequestCanceled<unsigned int,unsigned int,char const (&)[9]>(
          (int *)&v28,
          &v29,
          v8);
        IhmNotification::SendKeyboardSetVisible(0, 0, 0, 0);
      }
    }
    *(_WORD *)(a1 + 844) = 0;
    *(_DWORD *)(a1 + 848) = 0;
    *(_DWORD *)(a1 + 852) = 11;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v32);
    v5 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2439LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v34);
  return v5;
}
