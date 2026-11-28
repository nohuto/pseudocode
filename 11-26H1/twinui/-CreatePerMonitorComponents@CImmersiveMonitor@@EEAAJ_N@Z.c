/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800D1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z @ 0x180042CB8 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtag.c)
 *     ?Stop@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180044334 (-Stop@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180045A4C (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180046080 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180046710 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1800469B0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180048580 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     McTemplateU0qpqq_EventWriteTransfer @ 0x1800AF418 (McTemplateU0qpqq_EventWriteTransfer.c)
 *     ??1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ @ 0x1800FBCBC (--1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(RTL_SRWLOCK *this, bool a2)
{
  const struct tagRECT *Ptr; // rbx
  IUnknown **v5; // rax
  int v6; // ebx
  unsigned int v7; // r14d
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v10; // rax
  __int64 v11; // r8
  struct IUnknown *v13; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v15[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[42]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qpqq_EventWriteTransfer(
      (__int64)this,
      &Immersive_Monitor_CreatePerMonitorComponents,
      *((unsigned int *)this[10].Ptr + 2),
      *(_QWORD *)this[10].Ptr,
      *((_DWORD *)this[10].Ptr + 12),
      *((_DWORD *)this[10].Ptr + 13));
  Ptr = (const struct tagRECT *)this[10].Ptr;
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v16,
    (__int64)"CreatePerMonitorComponents");
  v16[0] = &MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
    (MonitorManagerTelemetry::CreatePerMonitorComponents *)v16,
    Ptr->right,
    *(HMONITOR *)&Ptr->left,
    Ptr + 3,
    a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)&this[-5], &v13);
  v6 = IUnknown_QueryService(
         *v5,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  if ( v6 >= 0 )
  {
    v15[0] = 0;
    v6 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL, v15);
    v7 = 0;
    while ( v6 >= 0 )
    {
      if ( v7 >= v15[0] )
        break;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        LODWORD(v13) = 1;
        v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct IUnknown **))(*(_QWORD *)ppvOut + 88LL))(
               ppvOut,
               1LL,
               v7,
               &v13);
        if ( v6 < 0 || !(_DWORD)v13 )
          continue;
      }
      v13 = 0LL;
      v8 = ppvOut;
      v9 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppvOut + 80LL);
      v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v13);
      v6 = v9(v8, 1LL, v7, &GUID_00000000_0000_0000_c000_000000000046, v10);
      if ( v6 >= 0 )
        v6 = CImmersiveMonitor::_ConnectObjectNoLock(this - 9, v13, v11);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
      ++v7;
    }
  }
  if ( a2 )
  {
    if ( v6 < 0 )
      goto LABEL_18;
    v6 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v6 < 0 )
      goto LABEL_18;
    v6 = CImmersiveMonitor::PerformDelayedInitialization(this);
  }
  if ( v6 < 0 )
LABEL_18:
    CImmersiveMonitor::DestroyPerMonitorComponents(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  MonitorManagerTelemetry::CreatePerMonitorComponents::~CreatePerMonitorComponents((MonitorManagerTelemetry::CreatePerMonitorComponents *)v16);
  return (unsigned int)v6;
}
