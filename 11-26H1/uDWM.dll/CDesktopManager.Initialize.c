/*
 * XREFs of ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Create@CDesktopManager@@SAJPEAUIUnknown@@PEAPEAV1@@Z
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??0CAnimationClockCoordinator@@QEAA@XZ
 *     ??0CAnimationScheduler@@QEAA@XZ
 *     ??0CCaptureManager@@QEAA@XZ
 *     ??0CContactManager@@QEAA@XZ
 *     ??0CIconicBitmapRegistry@@QEAA@XZ
 *     ??0CImmersiveIconicBitmapRegistry@@QEAA@XZ
 *     ??0CTransitionVisualController@@QEAA@XZ
 *     ??0CWindowList@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_InitializeWnf@CDesktopManager@@AEAAJXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 *     ?Create@CGraphicsDeviceManager@@SAJ_NPEAPEAV1@@Z
 *     ?Create@CLivePreview@@SAJPEAPEAV1@@Z
 *     ?Init@CIconicBitmapRegistry@@QEAAJXZ
 *     ?Init@CImmersiveIconicBitmapRegistry@@QEAAJXZ
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?ReadProductType@CDesktopManager@@AEAAXXZ
 *     ?RegisterMonitorPowerNotification@CDesktopManager@@AEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEventCallback@CAnimationClockCoordinator@@QEAAJPEAUIAnimationClockEventListener@@@Z
 *     ?SetupDPIValues@CDesktopManager@@QEAAXXZ
 *     ?SetWindowAnimation@CDesktopManager@@SAX_N@Z
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopManager::Initialize(CDesktopManager *this, struct IUnknown *a2)
{
  HANDLE EventW; // r15
  int v4; // eax
  signed int v5; // ebx
  __int64 v6; // rax
  char v7; // r14
  __int64 v8; // rax
  LSTATUS v9; // ebx
  CWindowList *v10; // rax
  CWindowList *v11; // rbx
  CWindowList *v12; // rax
  DWORD v13; // r9d
  CContactManager *v14; // rax
  CContactManager *v15; // rax
  CTransitionVisualController *v16; // rax
  CTransitionVisualController *v17; // rax
  CAnimationScheduler *v18; // rax
  CAnimationScheduler *v19; // rcx
  CAnimationClockCoordinator *v20; // rax
  CAnimationClockCoordinator *v21; // r8
  CDesktopManager *v22; // rax
  int Factory; // eax
  CBaseObject *v24; // rcx
  CIconicBitmapRegistry *v25; // rax
  CIconicBitmapRegistry *v26; // rax
  CImmersiveIconicBitmapRegistry *v27; // rax
  CImmersiveIconicBitmapRegistry *v28; // rax
  __int64 v29; // rcx
  CCaptureManager *v30; // rax
  CCaptureManager *v31; // rax
  _RTL_CRITICAL_SECTION *v32; // rax
  __int64 v33; // rax
  signed __int32 LastError; // eax
  DWORD v35; // r9d
  HANDLE Thread; // rax
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  DWORD Type; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  __int64 v44; // [rsp+40h] [rbp-30h] BYREF
  __int64 pvParam; // [rsp+48h] [rbp-28h] BYREF
  HANDLE Handles[4]; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  int v48; // [rsp+B8h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *Data; // [rsp+C0h] [rbp+50h] BYREF
  DWORD cbData; // [rsp+C8h] [rbp+58h] BYREF

  v44 = 0LL;
  EventW = 0LL;
  hKey = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_3ae5dff1_7681_484a_956a_6fd06c8e671e,
         &v44);
  v5 = v4;
  if ( v4 < 0 )
  {
    phkResult = 277;
    goto LABEL_110;
  }
  *((_BYTE *)this + 20) = 0;
  *((_BYTE *)this + 25) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
  *((_QWORD *)this + 9) = v6;
  v48 = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v6 + 8LL))(
         v6,
         L"DefaultRemoteAppCreation",
         &v48) >= 0 )
  {
    CDesktopManager::s_defaultRemoteAppCreation = v48 != 0;
  }
  v7 = 0;
  v8 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
         (__int64)Handles,
         (__int64)&hKey);
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\Dwm", 0, 0x20019u, (PHKEY)(v8 + 8));
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)Handles);
  if ( !v9 )
  {
    LODWORD(Data) = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"ForceEffectMode", 0LL, &Type, (LPBYTE)&Data, &cbData) && (_DWORD)Data == 2 )
    {
      *((_BYTE *)this + 29) = 1;
    }
    LODWORD(Data) = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"ForceUDwmSoftwareDevice", 0LL, &Type, (LPBYTE)&Data, &cbData) && (_DWORD)Data )
    {
      v7 = 1;
    }
    LODWORD(Data) = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"ForceDisableModeChangeAnimation", 0LL, &Type, (LPBYTE)&Data, &cbData) && (_DWORD)Data )
    {
      CDesktopManager::s_forceDisableModeChangeAnimation = 1;
    }
  }
  v10 = (CWindowList *)DefaultHeap::AllocClear(0x2D8uLL);
  v11 = v10;
  if ( !v10 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  memset_0(v10, 0, 0x2D8uLL);
  v12 = CWindowList::CWindowList(v11);
  *((_QWORD *)this + 53) = v12;
  if ( v12 )
  {
    v14 = (CContactManager *)DefaultHeap::AllocClear(0x148uLL);
    if ( !v14 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v15 = CContactManager::CContactManager(v14);
    *((_QWORD *)this + 20) = v15;
    if ( !v15 )
    {
      phkResult = 358;
      goto LABEL_18;
    }
    v16 = (CTransitionVisualController *)DefaultHeap::AllocClear(0xC0uLL);
    if ( !v16 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v17 = CTransitionVisualController::CTransitionVisualController(v16);
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) = v17;
    if ( !v17 )
    {
      phkResult = 361;
      goto LABEL_18;
    }
    v18 = (CAnimationScheduler *)operator new(0x58uLL);
    Data = (_RTL_CRITICAL_SECTION *)v18;
    if ( v18 )
    {
      v19 = CAnimationScheduler::CAnimationScheduler(v18);
    }
    else
    {
      v19 = 0LL;
    }
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) = v19;
    if ( !v19 )
    {
      phkResult = 364;
      goto LABEL_18;
    }
    v20 = (CAnimationClockCoordinator *)operator new(0x58uLL);
    Data = (_RTL_CRITICAL_SECTION *)v20;
    if ( v20 )
    {
      v21 = CAnimationClockCoordinator::CAnimationClockCoordinator(v20);
    }
    else
    {
      v21 = 0LL;
    }
    v22 = CDesktopManager::s_pDesktopManagerInstance;
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 21) = v21;
    if ( !v21 )
    {
      phkResult = 367;
      goto LABEL_18;
    }
    v4 = CAnimationClockCoordinator::SetEventCallback(
           v21,
           (struct IAnimationClockEventListener *)((*((_QWORD *)v22 + 23) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v22 + 23) >> 64)));
    v5 = v4;
    if ( v4 < 0 )
    {
      phkResult = 370;
    }
    else
    {
      pvParam = 8LL;
      if ( SystemParametersInfoW(0x48u, 8u, &pvParam, 0) )
      {
        CDesktopManager::SetWindowAnimation(HIDWORD(pvParam) != 0);
      }
      v4 = DwmRedirectionManagerInitialize(*((_QWORD *)this + 53), (__int64)this + 64);
      v5 = v4;
      if ( v4 >= 0 )
      {
        wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 6);
        Factory = CCompositor::Create((struct CCompositor **)this + 6);
        v5 = Factory;
        if ( Factory < 0 )
        {
          phkResulta = 388;
        }
        else
        {
          v24 = (CBaseObject *)*((_QWORD *)this + 7);
          *((_QWORD *)this + 7) = 0LL;
          if ( v24 )
          {
            CBaseObject::Release(v24);
          }
          LOBYTE(v24) = v7;
          Factory = CGraphicsDeviceManager::Create((__int64)v24, (struct CGraphicsDeviceManager **)this + 7);
          v5 = Factory;
          if ( Factory < 0 )
          {
            phkResulta = 391;
          }
          else
          {
            v25 = (CIconicBitmapRegistry *)DefaultHeap::AllocClear(0x70uLL);
            if ( !v25 )
            {
              ModuleFailFastForHRESULT(0x8007000E, retaddr);
            }
            v26 = CIconicBitmapRegistry::CIconicBitmapRegistry(v25);
            *((_QWORD *)this + 28) = v26;
            if ( !v26 )
            {
              v5 = -2147024882;
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104EE4, 1LL, 0x8007000E, 0x18Fu, 0LL);
              goto LABEL_105;
            }
            Factory = CIconicBitmapRegistry::Init(v26);
            v5 = Factory;
            if ( Factory < 0 )
            {
              phkResulta = 400;
            }
            else
            {
              v27 = (CImmersiveIconicBitmapRegistry *)DefaultHeap::AllocClear(0x58uLL);
              if ( !v27 )
              {
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              v28 = CImmersiveIconicBitmapRegistry::CImmersiveIconicBitmapRegistry(v27);
              *((_QWORD *)this + 29) = v28;
              if ( !v28 )
              {
                v5 = -2147024882;
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104EE4, 1LL, 0x8007000E, 0x193u, 0LL);
                goto LABEL_105;
              }
              Factory = CImmersiveIconicBitmapRegistry::Init(v28);
              v5 = Factory;
              if ( Factory < 0 )
              {
                phkResulta = 404;
              }
              else
              {
                CDesktopManager::SetupDPIValues(this);
                *((_DWORD *)this + 120) = -1;
                if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
                {
                  McTemplateU0q_EtwEventWriteTransfer(v29, &UdwmStartup_Info, 1LL);
                }
                CDesktopManager::UpdateRemotingMode(this);
                Factory = WICCreateImagingFactory_Proxy(567LL, (__int64)this + 240);
                v5 = Factory;
                if ( Factory < 0 )
                {
                  phkResulta = 415;
                }
                else
                {
                  Factory = DWriteCreateFactory(
                              0LL,
                              (__int64)&GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48,
                              (__int64)this + 248);
                  v5 = Factory;
                  if ( Factory < 0 )
                  {
                    phkResulta = 422;
                  }
                  else
                  {
                    LODWORD(Data) = 13;
                    Factory = CDesktopManager::UpdateSettings(this, (unsigned int *)&Data);
                    v5 = Factory;
                    if ( Factory < 0 )
                    {
                      phkResulta = 437;
                    }
                    else
                    {
                      Factory = CLivePreview::Create((struct CLivePreview **)this + 57);
                      v5 = Factory;
                      if ( Factory < 0 )
                      {
                        phkResulta = 439;
                      }
                      else
                      {
                        v30 = (CCaptureManager *)operator new(0x110uLL);
                        Data = (_RTL_CRITICAL_SECTION *)v30;
                        if ( v30 )
                        {
                          v31 = CCaptureManager::CCaptureManager(v30);
                        }
                        else
                        {
                          v31 = 0LL;
                        }
                        *((_QWORD *)this + 59) = v31;
                        if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59) )
                        {
                          v5 = -2147024882;
                          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104EE4, 1LL, 0x8007000E, 0x1BAu, 0LL);
                          goto LABEL_105;
                        }
                        v32 = (_RTL_CRITICAL_SECTION *)operator new(0x1B0uLL);
                        Data = v32;
                        if ( v32 )
                        {
                          v32->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CProjectionBorderManager::`vftable';
                          v32[10].DebugInfo = 0LL;
                          *(_QWORD *)&v32[10].LockCount = 0LL;
                          v32[10].OwningThread = 0LL;
                          LODWORD(v32[10].LockSemaphore) = 0;
                        }
                        else
                        {
                          v32 = 0LL;
                        }
                        *((_QWORD *)this + 58) = v32;
                        if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58) )
                        {
                          v5 = -2147024882;
                          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104EE4, 1LL, 0x8007000E, 0x1BDu, 0LL);
                          goto LABEL_105;
                        }
                        v33 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
                                (__int64)Handles,
                                (__int64)this + 208);
                        v5 = CCompositionEffectCache::Create((struct CCompositionEffectCache **)(v33 + 8));
                        wil::details::out_param_t<std::unique_ptr<CCompositionEffectCache>>::~out_param_t<std::unique_ptr<CCompositionEffectCache>>((__int64)Handles);
                        if ( v5 < 0 )
                        {
                          phkResulta = 447;
LABEL_79:
                          v35 = v5;
LABEL_104:
                          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104EE4, 1LL, v35, phkResulta, 0LL);
LABEL_105:
                          CDesktopManager::NotifyRedirectionShutdown(this);
                          Data = &CDesktopManager::s_csDwmInstance;
                          LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
                          DwmRedirectionManagerShutdown();
                          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
                          if ( !EventW )
                          {
                            goto LABEL_112;
                          }
                          goto LABEL_106;
                        }
                        Factory = CWindowList::Initialize(*((struct CContainerVisual ***)this + 53));
                        v5 = Factory;
                        if ( Factory < 0 )
                        {
                          phkResulta = 449;
                        }
                        else
                        {
                          SetLastError(0);
                          EventW = CreateEventW(0LL, 1, 0, 0LL);
                          if ( !EventW )
                          {
                            LastError = GetLastError();
                            v5 = LastError;
                            if ( LastError > 0 )
                            {
                              v5 = (unsigned __int16)LastError | 0x80070000;
                            }
                            phkResulta = 462;
LABEL_77:
                            if ( v5 >= 0 )
                            {
                              v5 = -2003304445;
                            }
                            goto LABEL_79;
                          }
                          SetLastError(0);
                          Thread = CreateThread(
                                     0LL,
                                     0LL,
                                     CDesktopManager::DwmEventThreadProc,
                                     EventW,
                                     0,
                                     (LPDWORD)this + 282);
                          *((_QWORD *)this + 142) = Thread;
                          if ( !Thread )
                          {
                            v37 = GetLastError();
                            v5 = v37;
                            if ( v37 > 0 )
                            {
                              v5 = (unsigned __int16)v37 | 0x80070000;
                            }
                            phkResulta = 471;
                            goto LABEL_77;
                          }
                          SetThreadDescription(Thread, L"uDWM Event Thread");
                          Handles[0] = EventW;
                          Handles[1] = *((HANDLE *)this + 142);
                          SetLastError(0);
                          if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) )
                          {
                            v38 = GetLastError();
                            v5 = v38;
                            if ( v38 > 0 )
                            {
                              v5 = (unsigned __int16)v38 | 0x80070000;
                            }
                            phkResulta = 488;
                            goto LABEL_77;
                          }
                          Factory = CDesktopManager::_InitializeWnf(this);
                          v5 = Factory;
                          if ( Factory < 0 )
                          {
                            phkResulta = 493;
                          }
                          else
                          {
                            Factory = CDesktopManager::RegisterMonitorPowerNotification((HPOWERNOTIFY *)this);
                            v5 = Factory;
                            if ( Factory >= 0 )
                            {
                              CDesktopManager::ReadProductType(this);
                              *((_BYTE *)this + 25) = 1;
LABEL_106:
                              CloseHandle(EventW);
                              goto LABEL_112;
                            }
                            phkResulta = 495;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v35 = Factory;
        goto LABEL_104;
      }
      phkResult = 384;
    }
LABEL_110:
    v13 = v4;
    goto LABEL_111;
  }
  phkResult = 355;
LABEL_18:
  v13 = -2147024882;
  v5 = -2147024882;
LABEL_111:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180104EE4, 1LL, v13, phkResult, 0LL);
LABEL_112:
  if ( v44 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    v44 = 0LL;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
