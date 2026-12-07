/*
 * XREFs of ?OnInitialized@MonitorUsb4State@DxgMonitor@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAA@PEAUPOHANDLE__@@IU_LUID@@I@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Assign@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXPEAVUsb4HostRouterPoFxRefv2@2@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::MonitorUsb4State::OnInitialized(
        struct POHANDLE__ **Context,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  struct _LUID *v4; // rsi
  ULONG v5; // ebx
  struct _LUID *v6; // rax
  struct DxgMonitor::Usb4HostRouterPoFxRefv2 *v7; // rbx
  int v8; // eax
  struct POHANDLE__ *v9; // rcx
  char v11; // [rsp+70h] [rbp+18h] BYREF

  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = (struct _LUID *)operator new(0x80uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(struct POHANDLE__ *))(*(_QWORD *)*Context + 16LL))(*Context);
      v6 = (struct _LUID *)(*(__int64 (__fastcall **)(struct POHANDLE__ *, char *))(*(_QWORD *)*Context + 8LL))(
                             *Context,
                             &v11);
      v7 = (struct DxgMonitor::Usb4HostRouterPoFxRefv2 *)DxgMonitor::Usb4HostRouterPoFxRefv2::Usb4HostRouterPoFxRefv2(
                                                           v4,
                                                           Context[8],
                                                           *((_DWORD *)Context + 15),
                                                           *v6,
                                                           v5);
    }
    else
    {
      v7 = 0LL;
    }
    DxgMonitor::USB4POFXREF_REF_ACCESSOR::Assign((DxgMonitor::USB4POFXREF_REF_ACCESSOR *)(Context + 9), v7);
    if ( !Context[10] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1214;
LABEL_12:
      if ( v7 )
      {
        ReferenceCounted::Release(v7);
      }
      return 3221225495LL;
    }
  }
  else
  {
    v7 = (struct DxgMonitor::Usb4HostRouterPoFxRefv2 *)operator new(0x80uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
    if ( v7 )
    {
      v8 = *((_DWORD *)Context + 15);
      v9 = Context[8];
      *(_QWORD *)v7 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 7) = 0LL;
      *((_QWORD *)v7 + 8) = 0LL;
      *((_DWORD *)v7 + 4) = v8;
      *((_DWORD *)v7 + 20) = 0;
      *((_DWORD *)v7 + 21) = -1;
      *((_DWORD *)v7 + 22) = 1;
      *(_QWORD *)v7 = &DxgMonitor::Usb4HostRouterPoFxRefv2::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      *((_QWORD *)v7 + 3) = v9;
      *((_BYTE *)v7 + 40) = 0;
      *((_QWORD *)v7 + 9) = 0LL;
      *((_QWORD *)v7 + 12) = 0LL;
      *((_DWORD *)v7 + 26) = -1;
      *((_QWORD *)v7 + 14) = 0LL;
      *((_DWORD *)v7 + 30) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    DxgMonitor::USB4POFXREF_REF_ACCESSOR::Assign((DxgMonitor::USB4POFXREF_REF_ACCESSOR *)(Context + 9), v7);
    if ( !Context[10] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1224;
      goto LABEL_12;
    }
  }
  if ( v7 )
  {
    ReferenceCounted::Release(v7);
  }
  return DxgMonitor::MonitorUsb4State::SetupPowerConnectionWithUsb4Stack(Context, a2);
}
