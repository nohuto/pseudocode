/*
 * XREFs of DxgkPowerOnOffMonitor
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorFlushUsb4PowerOnWorkQueue@@YAXXZ
 *     ?MonitorGetUsb4PowerFlushEvent@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 *     DpiPdoSetDevicePower
 *     DpiPdoSetMonitorDriverInterfaceState
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkReportMonitorPowerRapidHpdTriggerEvent
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkPowerOnOffMonitor(
        struct _DEVICE_OBJECT *a1,
        unsigned int a2,
        unsigned int *a3,
        int *a4,
        char a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  char *DeviceExtension; // rdi
  unsigned int v7; // r15d
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v8; // r13
  int *v9; // r12
  bool v10; // zf
  PDEVICE_OBJECT v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r8
  int v16; // ecx
  PVOID v17; // rbx
  int v18; // ecx
  __int64 v19; // rax
  char *v20; // rbx
  char *v21; // r8
  char *v22; // r14
  unsigned int v23; // r13d
  char *v24; // rax
  char *v25; // r12
  __int64 v26; // rcx
  _DEVICE_OBJECT *v27; // rcx
  __int64 v28; // rbx
  _DEVICE_OBJECT *AttachedDeviceReference; // r15
  PIRP v30; // rax
  _QWORD *v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // r14d
  LARGE_INTEGER v35; // rax
  __int64 v36; // r12
  unsigned int v37; // ebx
  ULONG v38; // r15d
  NTSTATUS v39; // eax
  int v40; // eax
  char *v41; // rbx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v42; // r14
  _QWORD *v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // r8
  _QWORD *v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // rax
  bool Timeout; // [rsp+20h] [rbp-B9h]
  int InputBuffer; // [rsp+50h] [rbp-89h] BYREF
  int *v53; // [rsp+58h] [rbp-81h]
  PVOID Object; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v55; // [rsp+68h] [rbp-71h]
  PDEVICE_OBJECT v56; // [rsp+70h] [rbp-69h]
  PVOID P; // [rsp+78h] [rbp-61h]
  char *QuadPart; // [rsp+80h] [rbp-59h]
  unsigned int *v59; // [rsp+88h] [rbp-51h]
  LARGE_INTEGER v60; // [rsp+90h] [rbp-49h] BYREF
  _KEVENT Event; // [rsp+98h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v63; // [rsp+C0h] [rbp-19h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v7 = 0;
  v8 = a6;
  v63 = 0LL;
  v9 = a4;
  v53 = a4;
  v10 = *((_DWORD *)DeviceExtension + 905) == -1;
  v59 = a3;
  v12 = a1;
  v55 = a2;
  v56 = a1;
  v60.QuadPart = (LONGLONG)a6;
  InputBuffer = 0;
  P = 0LL;
  if ( !v10 )
  {
    KeWaitForSingleObject(&::Event, Executive, 0, 0, 0LL);
  }
  if ( *v9 <= 1 )
  {
    LODWORD(v13) = 0;
    if ( !(unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
    {
      MonitorFlushUsb4PowerOnWorkQueue();
    }
    a5 = 1;
  }
  else
  {
    DisplayLogSetMonitorPowerStage((__int64)a6, 1LL, 0LL, (__int64)&v63);
    LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(v12, 1);
    if ( (int)v13 >= 0 )
    {
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkReportMonitorPowerRapidHpdTriggerEvent(*((_QWORD *)DeviceExtension + 504), 1u);
      }
      MonitorEnableDisableMonitor(*((_QWORD *)DeviceExtension + 504), a2, v59, 0, Timeout, 1uLL, a6);
      DpiReleaseCoreSyncAccessSafe(v12, 1, v14);
    }
    DisplayLogSetMonitorPowerStage((__int64)a6, 2147483649LL, (unsigned int)v13, (__int64)&v63);
  }
  KeEnterCriticalRegion();
  if ( DeviceExtension[484] )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  v16 = *((_DWORD *)DeviceExtension + 59);
  if ( v16 == 2 || *((_DWORD *)DeviceExtension + 60) == 2 && ((v16 - 3) & 0xFFFFFFFC) == 0 && v16 != 4 )
  {
    if ( (unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
    {
      MonitorGetUsb4PowerFlushEvent(&Object, *((_QWORD *)DeviceExtension + 504));
      v17 = Object;
      if ( Object )
      {
        if ( DeviceExtension[484] )
        {
          DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
        }
        ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
        KeLeaveCriticalRegion();
        KeWaitForSingleObject(v17, Executive, 0, 0, 0LL);
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        v18 = *((_DWORD *)DeviceExtension + 59);
        if ( v18 != 2 && (*((_DWORD *)DeviceExtension + 60) != 2 || ((v18 - 3) & 0xFFFFFFFC) != 0 || v18 == 4) )
        {
          if ( DeviceExtension[484] )
          {
            DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
          }
          ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
          KeLeaveCriticalRegion();
          wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&Object);
LABEL_90:
          v12 = v56;
          goto LABEL_91;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&Object);
      v12 = v56;
    }
    Object = 0LL;
    if ( DeviceExtension[3649] && *v9 == 1 )
    {
      DisplayLogSetMonitorPowerStage((__int64)a6, 2LL, 0LL, (__int64)&v63);
      DpiFdoInvalidateChildRelations(v12, 6u, (__int128 *)a6);
      DisplayLogSetMonitorPowerStage((__int64)a6, 2147483650LL, 0LL, (__int64)&v63);
    }
    DisplayLogSetMonitorPowerStage((__int64)a6, 4LL, 0LL, (__int64)&v63);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
    if ( a5 )
    {
      v19 = *((unsigned int *)DeviceExtension + 950);
      if ( (_DWORD)v19 )
      {
        P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 56 * v19, 'trpD');
        v20 = (char *)P;
        if ( !P )
        {
          WdLogSingleEntry1(6LL, 0LL);
          WdLogGlobalForLineNumber = 12388;
        }
        Object = &v20[8 * *((unsigned int *)DeviceExtension + 950)];
      }
    }
    v21 = DeviceExtension + 3600;
    v22 = (char *)*((_QWORD *)DeviceExtension + 450);
    if ( v22 == DeviceExtension + 3600 )
    {
LABEL_74:
      ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
      KeLeaveCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v34 = 10;
        v35.QuadPart = -1000000LL * v7;
        QuadPart = (char *)v35.QuadPart;
        do
        {
          v36 = 0LL;
          v37 = v7;
          --v34;
          do
          {
            v60 = v35;
            v38 = v37;
            if ( v37 > 0x40 )
            {
              v38 = 64;
            }
            v39 = KeWaitForMultipleObjects(v38, (PVOID *)P + v36, WaitAll, Executive, 0, 0, &v60, (PKWAIT_BLOCK)Object);
            v13 = v39;
            if ( v39 == STATUS_TIMEOUT )
            {
              if ( v34 )
              {
                WdLogSingleEntry1(3LL, 258LL);
                WdLogGlobalForLineNumber = 12630;
              }
              else
              {
                WdLogSingleEntry1(2LL, 258LL);
                WdLogGlobalForLineNumber = 12642;
              }
            }
            else if ( v39 )
            {
              DisplayLogSetMonitorPowerStage((__int64)v8, 2147483652LL, (unsigned int)v39, (__int64)&v63);
              WdLogSingleEntry1(2LL, v13);
              WdLogGlobalForLineNumber = 12651;
              goto LABEL_112;
            }
            v35.QuadPart = (LONGLONG)QuadPart;
            v36 = v38 + (unsigned int)v36;
            v37 -= v38;
          }
          while ( v37 );
          if ( (_DWORD)v13 != 258 )
          {
            break;
          }
          v7 = InputBuffer;
        }
        while ( v34 );
      }
      DisplayLogSetMonitorPowerStage((__int64)v8, 2147483652LL, (unsigned int)v13, (__int64)&v63);
      v9 = v53;
      goto LABEL_90;
    }
    v23 = 0;
    while ( 1 )
    {
      v24 = v22;
      QuadPart = v22;
      v25 = v22;
      v22 = *(char **)v22;
      if ( *((_DWORD *)v24 - 8) == 1 )
      {
        if ( *v59 == -1 )
        {
          goto LABEL_52;
        }
        if ( v55 )
        {
          break;
        }
      }
LABEL_72:
      if ( v22 == v21 )
      {
        InputBuffer = v23;
        v8 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v60.QuadPart;
        v7 = InputBuffer;
        goto LABEL_74;
      }
    }
    v26 = 0LL;
    while ( v59[v26] != *((_DWORD *)v25 - 2) )
    {
      v26 = (unsigned int)(v26 + 1);
      if ( (unsigned int)v26 >= v55 )
      {
        goto LABEL_72;
      }
    }
LABEL_52:
    v27 = (_DEVICE_OBJECT *)*((_QWORD *)v25 + 2);
    if ( v27 )
    {
      v28 = (__int64)v27->DeviceExtension;
      AttachedDeviceReference = IoGetAttachedDeviceReference(v27);
      if ( AttachedDeviceReference )
      {
        InputBuffer = 0;
        memset(&Event, 0, sizeof(Event));
        IoStatusBlock = 0LL;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        InputBuffer = *v53;
        v30 = IoBuildDeviceIoControlRequest(
                0x23242Fu,
                AttachedDeviceReference,
                &InputBuffer,
                4u,
                0LL,
                0,
                1u,
                &Event,
                &IoStatusBlock);
        if ( v30 )
        {
          v30->IoStatus.Status = STATUS_NOT_SUPPORTED;
          LODWORD(v13) = IofCallDriver(AttachedDeviceReference, v30);
          if ( (_DWORD)v13 == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            LODWORD(v13) = IoStatusBlock.Status;
          }
          if ( (int)v13 < 0 )
          {
            KeEnterCriticalRegion();
            if ( *(_BYTE *)(v28 + 484) )
            {
              DpiCheckForOutstandingD3Requests(v28);
            }
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 168), 1u);
            LODWORD(v13) = DpiPdoSetDevicePower(*((PDEVICE_OBJECT *)v25 + 2), *v53, 0);
            if ( *(_BYTE *)(v28 + 484) )
            {
              DpiEnableD3Requests(*(_QWORD *)(v28 + 24));
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v28 + 168));
            KeLeaveCriticalRegion();
          }
          else
          {
            v31 = P;
            if ( P )
            {
              ObfReferenceObject(*(PVOID *)(v28 + 24));
              v32 = 1008LL;
              if ( *v53 != 1 )
              {
                v32 = 984LL;
              }
              v33 = v23++;
              v31[v33] = v28 + v32;
            }
          }
        }
        else
        {
          LODWORD(v13) = -1073741670;
          WdLogSingleEntry1(6LL, -1073741670LL);
          WdLogGlobalForLineNumber = 12543;
        }
        ObfDereferenceObject(AttachedDeviceReference);
      }
      else
      {
        LODWORD(v13) = -1073741823;
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 12560;
      }
      v21 = DeviceExtension + 3600;
    }
    *((_DWORD *)QuadPart + 9) = *v53;
    goto LABEL_72;
  }
  if ( DeviceExtension[484] )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
LABEL_91:
  if ( *v9 == 1 )
  {
    DisplayLogSetMonitorPowerStage((__int64)v8, 8LL, 0LL, (__int64)&v63);
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
    v40 = DpiAcquireCoreSyncAccessSafe(v12, 1);
    LODWORD(v13) = v40;
    if ( v40 < 0 )
    {
      WdLogSingleEntry1(4LL, v40);
      WdLogGlobalForLineNumber = 12797;
    }
    else
    {
      v41 = (char *)*((_QWORD *)DeviceExtension + 450);
      while ( v41 != DeviceExtension + 3600 )
      {
        v42 = (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v41;
        v41 = *(char **)v41;
        if ( IsInternalVideoOutput(*(v42 - 7)) && !*((_BYTE *)v42 + 34) )
        {
          MonitorRemovePhysicalMonitor(*((char **)DeviceExtension + 504), *((unsigned int *)v42 - 2), 0LL, 0LL, v8);
          v43 = (_QWORD *)*((_QWORD *)v42 + 2);
          if ( v43 )
          {
            v44 = v43[8];
            if ( v44 )
            {
              if ( *(_BYTE *)(v44 + 944) )
              {
                v45 = DpiPdoSetMonitorDriverInterfaceState(v43, 0);
                LODWORD(v13) = v45;
                if ( v45 < 0 )
                {
                  WdLogSingleEntry1(3LL, v45);
                  WdLogGlobalForLineNumber = 12752;
                }
              }
            }
          }
        }
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkReportMonitorPowerRapidHpdTriggerEvent(*((_QWORD *)DeviceExtension + 504), 0);
      }
      MonitorEnableDisableMonitor(*((_QWORD *)DeviceExtension + 504), v55, v59, 1, Timeout, 0LL, v8);
      DpiReleaseCoreSyncAccessSafe(v56, 1, v46);
    }
    DisplayLogSetMonitorPowerStage((__int64)v8, 2147483656LL, (unsigned int)v13, (__int64)&v63);
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
LABEL_112:
    v9 = v53;
  }
  v47 = P;
  if ( P )
  {
    LODWORD(v48) = InputBuffer;
    if ( InputBuffer )
    {
      do
      {
        v48 = (unsigned int)(v48 - 1);
        v49 = 1008LL;
        if ( *v9 != 1 )
        {
          v49 = 984LL;
        }
        ObfDereferenceObject(*(PVOID *)(v47[v48] - v49 + 24));
      }
      while ( (_DWORD)v48 );
    }
    ExFreePoolWithTag(v47, 0);
  }
  return (unsigned int)v13;
}
