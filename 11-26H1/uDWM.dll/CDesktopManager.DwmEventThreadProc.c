/*
 * XREFs of ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AbandonActiveAnimations@CDesktopManager@@AEAAXXZ
 *     ?CheckForActiveAnimations@CDesktopManager@@AEAA_NXZ
 *     ?Cleanup@CAnimationEngine@@QEAAXXZ
 *     ?CreateInstance@CAnimationEngine@@SAJPEAPEAV1@@Z
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenComposedEvent@@YAJIKPEAPEAX@Z
 *     ?ProcessAnimationTick@CDesktopManager@@CAJPEAT_LARGE_INTEGER@@0PEA_N@Z
 *     ?RegisterWindowClass@CDesktopManager@@SAJPEBGP6A_JPEAUHWND__@@I_K_J@ZPEAG@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Shutdown@CDisplayBroker@@QEAAXXZ
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 *     ?ValidateDXGIAdapterAndDevice@CGraphicsDeviceManager@@QEAAJPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::DwmEventThreadProc(LPVOID lpThreadParameter)
{
  int v2; // edi
  char v3; // r12
  char v4; // r14
  __int64 (*v5)(HWND, unsigned int, unsigned __int64, __int64); // rdx
  const unsigned __int16 *v6; // rcx
  signed __int32 v7; // eax
  signed __int32 v8; // ebx
  HRESULT v9; // eax
  signed __int32 Instance; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  SC_HANDLE v13; // rax
  SC_HANDLE v14; // rdi
  SC_HANDLE v15; // rax
  DWORD v16; // eax
  SC_HANDLE v17; // rcx
  HANDLE v18; // rsi
  __int64 v19; // rdx
  DWORD v20; // r15d
  __int64 *v21; // rcx
  __int64 v22; // rcx
  char v23; // di
  DWORD v24; // r14d
  CDesktopManager *v25; // rcx
  char v26; // al
  __int64 v27; // r8
  char v28; // cl
  DWORD v29; // r8d
  bool v30; // si
  const HANDLE *v31; // rdx
  DWORD v32; // edi
  signed __int32 v33; // eax
  signed __int32 updated; // eax
  __int64 v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  signed __int32 LastError; // eax
  const unsigned __int16 *v40; // r8
  CDesktopManager *v41; // rcx
  CDesktopManager *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  unsigned int dwFlags; // [rsp+20h] [rbp-E0h]
  bool v47; // [rsp+30h] [rbp-D0h] BYREF
  char v48; // [rsp+31h] [rbp-CFh]
  char v49; // [rsp+32h] [rbp-CEh]
  unsigned __int16 v50; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v51; // [rsp+38h] [rbp-C8h]
  unsigned int v52; // [rsp+3Ch] [rbp-C4h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+48h] [rbp-B8h] BYREF
  union _LARGE_INTEGER v55; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h]
  DWORD nCount; // [rsp+80h] [rbp-80h]
  _RTL_CRITICAL_SECTION *v59; // [rsp+88h] [rbp-78h]
  tagMSG Msg; // [rsp+90h] [rbp-70h] BYREF
  SC_HANDLE hSCObject; // [rsp+C0h] [rbp-40h] BYREF
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+C8h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v63; // [rsp+120h] [rbp+20h] BYREF

  v2 = -2147221008;
  hObject = 0LL;
  v55.QuadPart = 0LL;
  Frequency.QuadPart = 0LL;
  v3 = 0;
  v48 = 0;
  v4 = 0;
  v50 = 0;
  hSCObject = 0LL;
  nCount = 0;
  *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 282) = GetCurrentThreadId();
  SetLastError(0);
  if ( !QueryPerformanceFrequency(&Frequency) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    dwFlags = 2233;
    goto LABEL_90;
  }
  v7 = CDesktopManager::RegisterWindowClass(v6, v5, &v50);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x8BBu, 0LL);
    goto LABEL_93;
  }
  v9 = CoInitializeEx(0LL, 4u);
  v2 = v9;
  v51 = v9;
  v8 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x8C2u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x8C3u, 0LL);
    goto LABEL_93;
  }
  Instance = CAnimationEngine::CreateInstance((struct CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance + 22);
  v8 = Instance;
  if ( Instance < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Instance, 0x8C5u, 0LL);
    goto LABEL_93;
  }
  if ( (int)CDesktopManager::InitializeComObjects((__int64 **)CDesktopManager::s_pDesktopManagerInstance, v11, v12) < 0 )
  {
    v13 = OpenSCManagerW(0LL, 0LL, 4u);
    v14 = v13;
    if ( v13 )
    {
      v15 = OpenServiceW(v13, L"RPCSS", 4u);
      hSCObject = v15;
      if ( v15 )
      {
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)CWaitForService::s_ServiceStarted;
        pNotifyBuffer.pContext = &hSCObject;
        v16 = NotifyServiceStatusChangeW(v15, 8u, &pNotifyBuffer);
        v17 = v14;
        if ( !v16 )
        {
          CloseServiceHandle(v14);
LABEL_15:
          v2 = v51;
          goto LABEL_16;
        }
      }
      else
      {
        v17 = v14;
      }
      CloseServiceHandle(v17);
    }
    if ( hSCObject )
    {
      CloseServiceHandle(hSCObject);
      hSCObject = 0LL;
    }
    goto LABEL_15;
  }
LABEL_16:
  SetLastError(0);
  if ( !SetEvent(lpThreadParameter) )
  {
    v38 = GetLastError();
    v8 = v38;
    if ( v38 > 0 )
    {
      v8 = (unsigned __int16)v38 | 0x80070000;
    }
    dwFlags = 2257;
LABEL_90:
    if ( v8 >= 0 )
    {
      v8 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, dwFlags, 0LL);
    goto LABEL_93;
  }
  v49 = 1;
  v52 = 0;
  while ( 1 )
  {
    v18 = hObject;
    if ( !hObject && (int)MilCompositionEngine_GetComposedEventId((__int64)&v52) >= 0 )
    {
      OpenComposedEvent(v52, v19, &hObject);
      v18 = hObject;
    }
    memset(&Msg, 0, sizeof(Msg));
    nCount = 0;
    v56 = 0LL;
    LOWORD(v57) = 0;
    v56 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 80LL);
    nCount = 1;
    v57 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 88LL);
    nCount = 2;
    v20 = -1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    {
      v21 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 136LL);
      if ( v21 )
      {
        v22 = *v21;
      }
      else
      {
        v22 = 0LL;
      }
      v20 = nCount;
      *(&v56 + nCount++) = v22;
    }
    v23 = 0;
    v24 = -1;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( CDesktopManager::s_pDesktopManagerInstance )
    {
      v26 = CDesktopManager::CheckForActiveAnimations(v25);
      v23 = v26;
      if ( v18 && *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 24) | (unsigned __int8)v26 )
      {
        v48 = 1;
        v24 = nCount;
        *(&v56 + nCount++) = (__int64)v18;
      }
      else
      {
        v48 = 0;
      }
      if ( EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context[0], &UdwmAllAnimationFinished_Info) )
      {
        if ( v23 )
        {
          CDesktopManager::s_fFireAnimationFinished = 1;
        }
        else if ( CDesktopManager::s_fFireAnimationFinished == 1 )
        {
          if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              Microsoft_Windows_Dwm_Udwm_Provider_Context,
              &UdwmAllAnimationFinished_Info,
              v27,
              1u,
              &v63);
          }
          CDesktopManager::s_fFireAnimationFinished = 0;
        }
      }
    }
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( !v48 && v3 )
    {
      v28 = 1;
      v29 = 64;
LABEL_42:
      v3 = 0;
      goto LABEL_43;
    }
    v28 = 0;
    v29 = 64;
    if ( !v48 )
    {
      goto LABEL_42;
    }
    if ( !v3 )
    {
      v55.QuadPart = -1LL;
      v3 = 1;
      v29 = 0;
      v30 = 0;
      v47 = 0;
      goto LABEL_46;
    }
LABEL_43:
    v30 = 0;
    v47 = 0;
    if ( v28 )
    {
      v30 = v23;
      goto LABEL_70;
    }
    if ( !v3 )
    {
      v29 = -1;
    }
LABEL_46:
    v31 = (const HANDLE *)&v56;
    if ( !nCount )
    {
      v31 = 0LL;
    }
    v32 = MsgWaitForMultipleObjectsEx(nCount, v31, v29, 0x1CFFu, 6u);
    if ( v32 != nCount )
    {
      if ( v32 < 2 )
      {
        v59 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v47 = 0;
        v36 = CGraphicsDeviceManager::ValidateDXGIAdapterAndDevice(
                *((wil::details ***)CDesktopManager::s_pDesktopManagerInstance + 7),
                &v47,
                v35);
        v8 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x95Eu, 0LL);
          LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
          goto LABEL_79;
        }
        v30 = !v47;
        LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
      }
      else if ( v3 && (v32 == v24 || v32 == 258) )
      {
        v33 = CDesktopManager::ProcessAnimationTick(&v55, &Frequency, &v47);
        v8 = v33;
        if ( v33 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, 0x966u, 0LL);
          goto LABEL_79;
        }
        v30 = v47;
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl)
             && v32 == v20 )
      {
        updated = CWindowList::UpdateCursorDecorations(
                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                    &v47);
        v8 = updated;
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x96Bu, 0LL);
          goto LABEL_79;
        }
        v30 = v47;
      }
      goto LABEL_70;
    }
    if ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      break;
    }
LABEL_70:
    if ( Msg.message == 18 )
    {
      goto LABEL_79;
    }
    if ( v30 )
    {
      v59 = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      if ( CDesktopManager::s_pDesktopManagerInstance )
      {
        v37 = CWindowList::UpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
        v8 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x984u, 0LL);
          LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
          goto LABEL_79;
        }
      }
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    }
  }
  while ( Msg.message != 18 )
  {
    DispatchMessageW(&Msg);
    if ( !Msg.hwnd )
    {
      CDesktopManager::HandleThreadMessage(Msg.message, (HWND)Msg.wParam, Msg.lParam);
    }
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      goto LABEL_70;
    }
  }
LABEL_79:
  if ( hObject )
  {
    CloseHandle(hObject);
  }
  v2 = v51;
  v4 = v49;
LABEL_93:
  if ( hSCObject )
  {
    CloseServiceHandle(hSCObject);
    hSCObject = 0LL;
  }
  if ( v4 )
  {
    v59 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( CDesktopManager::s_pDesktopManagerInstance )
    {
      CDesktopManager::EnableLivePreviewInputHooks(0, 0, v40);
      if ( v50 )
      {
        UnregisterClassW((LPCWSTR)v50, g_hInstance);
      }
      CDesktopManager::AbandonActiveAnimations(v41);
      v42 = CDesktopManager::s_pDesktopManagerInstance;
      v43 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 33);
      if ( v43 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v43 + 16LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                 + 33));
        v42 = CDesktopManager::s_pDesktopManagerInstance;
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 33) = 0LL;
      }
      v44 = *((_QWORD *)v42 + 34);
      if ( v44 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v44 + 16LL))(*((_QWORD *)v42 + 34));
        v42 = CDesktopManager::s_pDesktopManagerInstance;
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 34) = 0LL;
      }
      if ( *((_QWORD *)v42 + 22) )
      {
        CAnimationEngine::Cleanup(*((CAnimationEngine **)v42 + 22));
        v42 = CDesktopManager::s_pDesktopManagerInstance;
      }
      if ( *((_QWORD *)v42 + 22) )
      {
        CAnimationEngine::Release(*((CAnimationEngine **)v42 + 22));
        v42 = CDesktopManager::s_pDesktopManagerInstance;
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 22) = 0LL;
      }
      CDisplayBroker::Shutdown(*((CDisplayBroker **)v42 + 27));
    }
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  }
  if ( v2 >= 0 )
  {
    CoUninitialize();
  }
  if ( v8 >= 0 )
  {
    return (unsigned int)v8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x88980702, 0x9B9u, 0LL);
  return 2291664642LL;
}
