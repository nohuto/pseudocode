/*
 * XREFs of DpiPdoHandleChildConnectionChange
 * Callers:
 *     DpiFdoHandleTargetConnectionState
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsSwitchInProgress@DISPLAY_MUX_MGR@@QEAAEXZ
 *     ?MonitorCancelSkippedDepartures@@YAJPEAXI@Z
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     DpiFdoGetChildDescriptor
 *     DpiPdoAddPdo
 *     DpiPdoRemovePdo
 *     DpiPdoSetMonitorDriverInterfaceState
 *     Feature_Ads_RemovePdoOnHpd__private_IsEnabledDeviceUsageNoInline
 *     Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiPdoHandleChildConnectionChange(
        __int64 a1,
        unsigned int a2,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a3,
        unsigned __int8 a4,
        char a5,
        char a6,
        BOOLEAN a7,
        char a8,
        struct _DXGK_CONNECTION_USB4_INFO *a9,
        bool *a10,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a11)
{
  bool *v12; // r15
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v13; // r13
  __int64 v14; // rsi
  int v15; // edi
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // eax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *ChildDescriptor; // rax
  __int64 v21; // r14
  unsigned int v22; // ebx
  char v23; // bl
  __int64 v24; // rdx
  __int64 v25; // r13
  NTSTATUS v26; // eax
  bool v27; // r15
  int PhysicalMonitor; // eax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  int v35; // eax
  int v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch]
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int128 v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+B0h] [rbp-50h]
  int v46; // [rsp+B4h] [rbp-4Ch]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  _DWORD OutputBuffer[60]; // [rsp+D0h] [rbp-30h] BYREF

  v12 = a10;
  v13 = a11;
  v14 = *(_QWORD *)(a1 + 64);
  v15 = a4;
  if ( !a8 )
  {
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 = 0;
      if ( !(_BYTE)v15 || (v17 = 2, !a9) )
      {
        v17 = 0;
      }
      LOBYTE(v16) = (_BYTE)v15 != 0;
      v45 = 149;
      HIDWORD(v47) = v16 | v17;
    }
    else
    {
      v45 = 39;
      HIDWORD(v47) = v15;
    }
    v18 = *(_QWORD *)(v14 + 5896);
    v44 = 0LL;
    v41 = 0LL;
    v19 = *(_DWORD *)(v14 + 24) & 0xFFFF00;
    v39 = 30;
    v40 = 72;
    v46 = v19 | 1;
    v48 = *(_QWORD *)(v14 + 2696);
    v43 = 0LL;
    v42 = 0LL;
    LODWORD(v47) = a2;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v39, v18);
  }
  ChildDescriptor = (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)DpiFdoGetChildDescriptor(v14, a2);
  v21 = (__int64)ChildDescriptor;
  if ( !ChildDescriptor )
  {
    v22 = -1073741810;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 4682;
    return v22;
  }
  if ( !*((_QWORD *)ChildDescriptor + 6) )
  {
    v23 = 0;
    goto LABEL_40;
  }
  v23 = 1;
  if ( !IsInternalVideoOutput(ChildDescriptor[1]) )
  {
LABEL_40:
    *(_BYTE *)(v21 + 66) = v15;
    goto LABEL_41;
  }
  if ( *(_BYTE *)(v21 + 66) == (_BYTE)v15 )
  {
    goto LABEL_36;
  }
  v25 = *(_QWORD *)(v24 + 64);
  Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck();
  memset(OutputBuffer, 0, 0xE8uLL);
  v26 = ZwPowerInformation(SystemPowerPolicyCurrent, 0LL, 0, OutputBuffer, 0xE8u);
  if ( v26 < 0 )
  {
    WdLogSingleEntry1(2LL, v26);
    WdLogGlobalForLineNumber = 4746;
    goto LABEL_18;
  }
  if ( DISPLAY_MUX_MGR::IsSwitchInProgress(qword_14016B518) )
  {
LABEL_18:
    v27 = 0;
    goto LABEL_19;
  }
  v27 = OutputBuffer[7] != 0;
LABEL_19:
  if ( (_BYTE)v15 )
  {
    v12 = a10;
    PhysicalMonitor = MonitorCreatePhysicalMonitor(
                        *(char **)(v14 + 4032),
                        a2,
                        *(struct _DEVICE_OBJECT **)(v21 + 48),
                        1,
                        v15,
                        0LL,
                        a10,
                        a11);
    v22 = PhysicalMonitor;
    if ( PhysicalMonitor < 0 )
    {
      WdLogSingleEntry1(2LL, PhysicalMonitor);
      WdLogGlobalForLineNumber = 4784;
      return v22;
    }
    if ( *(_BYTE *)(v25 + 944) )
    {
      MonitorNotifyDeviceNodeReady(*(PERESOURCE **)(v14 + 4032), a2, *(struct _DEVICE_OBJECT **)(v21 + 48));
      v29 = DpiPdoSetMonitorDriverInterfaceState(*(PVOID *)(v21 + 48), 1);
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(3LL, v29);
        WdLogGlobalForLineNumber = 4814;
      }
    }
  }
  else
  {
    if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() && v27 )
    {
      v31 = *(_QWORD *)(v14 + 5896);
      v44 = 0LL;
      v41 = 0LL;
      v48 = *(_QWORD *)(v14 + 2696);
      v39 = 30;
      v40 = 72;
      v43 = 0LL;
      v42 = 0LL;
      v45 = 142;
      v46 = a2;
      v47 = 0LL;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v39, v31);
    }
    LOBYTE(v30) = v27;
    v32 = MonitorRemovePhysicalMonitor(*(char **)(v14 + 4032), a2, v30, a10, a11);
    v22 = v32;
    if ( v32 < 0 )
    {
      WdLogSingleEntry1(2LL, v32);
      WdLogGlobalForLineNumber = 4851;
      return v22;
    }
    if ( !v27 )
    {
      if ( *(_BYTE *)(v25 + 944) )
      {
        v33 = DpiPdoSetMonitorDriverInterfaceState(*(PVOID *)(v21 + 48), 0);
        if ( v33 < 0 )
        {
          WdLogSingleEntry1(3LL, v33);
          WdLogGlobalForLineNumber = 4868;
        }
      }
    }
    v12 = a10;
  }
  v23 = 1;
  v13 = a11;
LABEL_36:
  *(_BYTE *)(v21 + 66) = v15;
  if ( !(unsigned int)Feature_Ads_RemovePdoOnHpd__private_IsEnabledDeviceUsageNoInline()
    || !DISPLAY_MUX_MGR::IsSwitchInProgress(qword_14016B518) )
  {
    LOBYTE(v15) = 1;
    goto LABEL_42;
  }
LABEL_41:
  if ( (_BYTE)v15 )
  {
LABEL_42:
    if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      MonitorCancelSkippedDepartures(*(PERESOURCE **)(v14 + 4032), a2, v34);
    }
  }
  if ( v23 != (_BYTE)v15 || (_BYTE)v15 && a6 )
  {
    *(_BYTE *)(v21 + 65) = v15;
    if ( (_BYTE)v15 )
    {
      v35 = DpiPdoAddPdo(a1, v21, a3, a5, a6, a7, a9, v12, v13);
    }
    else
    {
      v35 = DpiPdoRemovePdo(a1, v21, 1, v12, v13);
    }
    v22 = v35;
    if ( v35 >= 0 && v35 != 0x40000000 && v35 != 128 )
    {
      _m_prefetchw((const void *)(v14 + 3780));
      if ( (_InterlockedOr((volatile signed __int32 *)(v14 + 3780), 1u) & 1) == 0 )
      {
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v14 + 152), BusRelations);
      }
    }
  }
  else
  {
    return 0;
  }
  return v22;
}
