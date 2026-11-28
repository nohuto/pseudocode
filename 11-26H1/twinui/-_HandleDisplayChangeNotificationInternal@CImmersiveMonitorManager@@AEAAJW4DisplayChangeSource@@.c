/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800446A0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180026B10 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800D216C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180044AC4 (-reset@-$shared_object@V-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x180044B1C (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x180044BB8 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180044E18 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ??1?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800457CC (--1-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180045800 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800458A0 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18004592C (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180045A4C (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x180045B10 (s_IsSafeToMakeSyncCallouts.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x1800482F0 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     DPA_EnumCallback @ 0x180067F90 (DPA_EnumCallback.c)
 *     DPA_Sort @ 0x1800A6410 (DPA_Sort.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x1800F0FDC (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 *     ?_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800FBB04 (-_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x18027211C (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        LPARAM a1,
        unsigned int a2,
        __int64 a3)
{
  struct _DPA *v5; // rcx
  void (__fastcall *v6)(LPARAM, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  bool v8; // bl
  IUnknown *v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  struct IUnknown *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+78h] [rbp-88h]
  void **v25; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[272]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v27[8]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v28[48]; // [rsp+1A0h] [rbp+A0h] BYREF
  LPARAM pData; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v30; // [rsp+1D8h] [rbp+D8h]
  int v31; // [rsp+1DCh] [rbp+DCh]

  v19 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Start,
      a3,
      1LL,
      &pData);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v25,
    "ReconcileMonitors");
  v25 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)&v25);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors, (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v5 = *(struct _DPA **)(a1 + 232);
  if ( v5 )
    g_pfn_DPA_Sort(v5, CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  if ( *(_BYTE *)(a1 + 376) )
  {
    pData = a1;
    v30 = a2;
    v31 = 0;
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, &pData);
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToExternalListeners, &pData);
    if ( (_BYTE)v31 )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      punk = 0LL;
      v19 = 2;
      v6 = *(void (__fastcall **)(LPARAM, GUID *, __int64 *))(*(_QWORD *)(a1 + 32) + 32LL);
      v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punk);
      v6(a1 + 32, &GUID_00000000_0000_0000_c000_000000000046, v7);
      v8 = IUnknown_QueryService(
             punk,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0;
      v9 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
      }
      if ( v8 )
      {
        v10 = ppvOut;
        punk = (IUnknown *)ppvOut;
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          v10,
          v9,
          *(unsigned int *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      }
      v11 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, (void *)a1);
  CImmersiveMonitorManager::_UpdateProxyHost(a1, a2);
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( (unsigned __int8)s_IsSafeToMakeSyncCallouts(a2) )
    {
      v20 = 0LL;
      v21 = v12;
      ((void (__fastcall *)(struct IUnknown *))v12->AddRef)(v12);
      v22 = 0LL;
      v23[0] = 0LL;
      v23[1] = 4LL;
      v24 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        a1 + 344,
        &v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    else
    {
      ppvOut = 0LL;
      if ( (int)CMarshaledInterface::Marshal((__int64 *)&ppvOut, &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8, v12, 2) >= 0 )
      {
        punk = (IUnknown *)ppvOut;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&punk);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v14,
          v13,
          *(unsigned int *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, 1);
  CImmersiveMonitorManager::_ScheduleReconciliationRetryIfNecessary((CImmersiveMonitorManager *)a1);
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)&v25,
    *(_DWORD *)(a1 + 380));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Stop,
      v15,
      1LL,
      &pData);
  v25 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v25);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v28);
  wil::details::shared_object<wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v27);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v26);
  return 0LL;
}
