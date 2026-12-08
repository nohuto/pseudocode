/*
 * XREFs of DpiPdoDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiPdoHandleOpmIoctls
 *     DpiPdoSetDevicePower
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqqqq_EtwWriteTransfer
 *     McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer
 */

__int64 __fastcall DpiPdoDispatchInternalIoctl(__int64 a1, _IRP *a2)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  __int64 VideoOutputTechnology; // rbx
  unsigned int v6; // eax
  __int64 v7; // rcx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v8; // ecx
  ULONG v9; // edx
  struct _DEVICE_OBJECT *v10; // r8
  LARGE_INTEGER *v11; // r14
  char *DeviceExtension; // rdi
  char *UserBuffer; // r12
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  ULONG_PTR Information; // rax
  PIRP v23; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // r13
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // r8
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // rbx
  __int64 v50; // rsi
  DXGADAPTER *v51; // rcx
  MONITOR_MGR *v52; // rdi
  int v53; // eax
  __int64 v54; // r8
  unsigned int v55; // edx
  _QWORD *v56; // rcx
  int SourceConnectedToTargetInClientVidPn; // eax
  int CurrentWireFormatAndColorSpace; // eax
  __int64 v59; // rbx
  __int64 v60; // rsi
  ULONG v61; // r13d
  MONITOR_MGR *v62; // rdi
  bool v63; // zf
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  _DWORD *v67; // r13
  __int64 (__fastcall *v68)(__int64, __int64, __int64, __int64, PLARGE_INTEGER, ULONG, LONG, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY, char *); // rax
  __int64 HighPart; // r9
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  int v73; // eax
  __int64 (__fastcall *v74)(__int64, __int64, __int64, __int64, PLARGE_INTEGER); // rax
  __int64 v75; // r9
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rdx
  NTSTATUS v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v83; // r12d
  __int64 v84; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-99h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-99h]
  void *v87; // [rsp+28h] [rbp-91h]
  void *v88; // [rsp+28h] [rbp-91h]
  ULONG LowPart; // [rsp+28h] [rbp-91h]
  unsigned __int64 *v90; // [rsp+30h] [rbp-89h]
  LONG v91; // [rsp+30h] [rbp-89h]
  __int64 v92; // [rsp+38h] [rbp-81h]
  __int64 v93; // [rsp+40h] [rbp-79h]
  char *v94; // [rsp+60h] [rbp-59h]
  char *v95; // [rsp+70h] [rbp-49h]
  unsigned int v96; // [rsp+80h] [rbp-39h]
  unsigned __int64 v97; // [rsp+88h] [rbp-31h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v98[4]; // [rsp+90h] [rbp-29h] BYREF
  unsigned int v99[2]; // [rsp+A0h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-11h] BYREF
  DXGMONITOR *v101[12]; // [rsp+B0h] [rbp-9h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v102; // [rsp+120h] [rbp+67h] BYREF
  PIRP Irp; // [rsp+128h] [rbp+6Fh]
  LARGE_INTEGER *v104; // [rsp+130h] [rbp+77h] BYREF
  ULONG pSessionId; // [rsp+138h] [rbp+7Fh] BYREF

  Irp = a2;
  VideoOutputTechnology = (__int64)a2;
  v97 = 0LL;
  pSessionId = 0;
  IoGetRequestorSessionId(a2, &pSessionId);
  v3 = *(_QWORD *)(VideoOutputTechnology + 184);
  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(VideoOutputTechnology) = -1073741637;
  v6 = *(_DWORD *)(v3 + 24);
  v7 = *(int *)(v4 + 496);
  v96 = v6;
  if ( (_DWORD)v7 != 1 )
  {
    WdLogSingleEntry3(2LL, -1073741637LL, v7, v6);
    WdLogGlobalForLineNumber = 1270;
    goto LABEL_16;
  }
  v8 = *(_DWORD *)(v3 + 8);
  v9 = *(_DWORD *)(v3 + 16);
  v10 = *(struct _DEVICE_OBJECT **)(v4 + 32);
  v11 = *(LARGE_INTEGER **)(v3 + 32);
  v102 = v8;
  DeviceExtension = (char *)v10->DeviceExtension;
  UserBuffer = (char *)Irp->UserBuffer;
  Interval.LowPart = v9;
  if ( v6 > 0x232493 )
  {
    v41 = v6 - 2303127;
    if ( !v41 )
    {
      goto LABEL_14;
    }
    v42 = v41 - 4;
    if ( !v42 )
    {
      goto LABEL_14;
    }
    v43 = v42 - 4;
    if ( !v43 )
    {
      goto LABEL_14;
    }
    v44 = v43 - 4;
    if ( !v44 )
    {
      goto LABEL_14;
    }
    v45 = v44 - 56;
    if ( !v45 )
    {
      LODWORD(VideoOutputTechnology) = DpiBrightnessSetUncalibratedBrightness3Fallback(v10, *(unsigned int *)(v4 + 504));
      goto LABEL_16;
    }
    v46 = v45 - 4;
    if ( v46 )
    {
      v47 = v46 - 4;
      if ( v47 )
      {
        v48 = v47 - 4;
        if ( v48 )
        {
          if ( v48 != 28 )
          {
            goto LABEL_82;
          }
        }
      }
      if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
      {
        LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
        if ( (int)VideoOutputTechnology >= 0 )
        {
          v55 = *(_DWORD *)(v4 + 504);
          v56 = (_QWORD *)*((_QWORD *)DeviceExtension + 504);
          LODWORD(v104) = 0;
          v99[0] = 0;
          SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v56, v55, v99);
          LODWORD(VideoOutputTechnology) = SourceConnectedToTargetInClientVidPn;
          if ( SourceConnectedToTargetInClientVidPn >= 0 )
          {
            CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(
                                               *((_QWORD **)DeviceExtension + 504),
                                               v99[0],
                                               *(_DWORD *)(v4 + 504),
                                               v98,
                                               (enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)&v104);
            LODWORD(VideoOutputTechnology) = CurrentWireFormatAndColorSpace;
            if ( CurrentWireFormatAndColorSpace >= 0 )
            {
              if ( (_DWORD)v104 == 12 || (_DWORD)v104 == 32 )
              {
                v59 = *((_QWORD *)DeviceExtension + 504);
                if ( v59 )
                {
                  v60 = *(unsigned int *)(v4 + 504);
                  if ( (_DWORD)v60 != -1 )
                  {
                    v61 = pSessionId;
                    if ( !DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)DeviceExtension + 504)) )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 2968;
                    }
                    if ( !*(_QWORD *)(v59 + 3232) )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 2969;
                    }
                    v62 = *(MONITOR_MGR **)(*(_QWORD *)(v59 + 3232) + 112LL);
                    if ( v62 )
                    {
                      MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v98, 0LL);
                      LODWORD(VideoOutputTechnology) = MONITOR_MGR::_GetMonitorInstance(
                                                         v62,
                                                         v60,
                                                         1,
                                                         (struct MONITOR_REF_ACCESSOR *)v98);
                      if ( (int)VideoOutputTechnology >= 0 )
                      {
                        MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
                          (MONITOR_REF_LOCK_ACCESSOR *)v101,
                          (const struct MONITOR_REF_ACCESSOR *)v98);
                        LODWORD(VideoOutputTechnology) = DXGMONITOR::_DispatchInternalIOCtrl(
                                                           (DxgMonitor::MonitorDescriptorState **)v101[0],
                                                           v96,
                                                           Interval.LowPart,
                                                           v11,
                                                           v102,
                                                           UserBuffer,
                                                           &v97,
                                                           v61);
                        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v101);
                      }
                      else
                      {
                        WdLogSingleEntry2(7LL, v60, (__int64)v62);
                        WdLogGlobalForLineNumber = 2997;
                      }
                      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v98);
                      goto LABEL_106;
                    }
                    WdLogSingleEntry1(2LL, v59);
                    WdLogGlobalForLineNumber = 2979;
                  }
                }
                LODWORD(VideoOutputTechnology) = -1073741811;
              }
              else if ( v96 == 2303203 )
              {
                *UserBuffer = 0;
                LODWORD(VideoOutputTechnology) = 0;
              }
              else
              {
                LODWORD(VideoOutputTechnology) = -1073741637;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, CurrentWireFormatAndColorSpace);
              WdLogGlobalForLineNumber = 1872;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, SourceConnectedToTargetInClientVidPn);
            WdLogGlobalForLineNumber = 1859;
          }
LABEL_106:
          DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v54);
          goto LABEL_16;
        }
      }
      goto LABEL_16;
    }
    if ( (unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline()
      && *((_DWORD *)DeviceExtension + 772) == 2 )
    {
      v63 = *((_QWORD *)DeviceExtension + 393) == 0LL;
    }
    else
    {
      if ( !*((_QWORD *)DeviceExtension + 392) )
      {
        goto LABEL_16;
      }
      v63 = *((_QWORD *)DeviceExtension + 391) == 0LL;
    }
    if ( v63 )
    {
      goto LABEL_16;
    }
    if ( !v11 )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1592;
      goto LABEL_16;
    }
    if ( Interval.LowPart < 0x20 )
    {
      LODWORD(VideoOutputTechnology) = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 1600;
      goto LABEL_16;
    }
    if ( !UserBuffer )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1608;
      goto LABEL_16;
    }
    if ( (unsigned int)(v102 - 1) > 0x3F )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1616;
      goto LABEL_16;
    }
    if ( (unsigned int)(v11->HighPart - 1) > 0x3F )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1624;
      goto LABEL_16;
    }
    LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
    if ( (int)VideoOutputTechnology < 0 )
    {
      goto LABEL_16;
    }
    DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)DeviceExtension + 504));
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 936) + 72LL), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(*((_QWORD *)DeviceExtension + 504), 1);
    if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
      && bTracingEnabled
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pxqqqq_EtwWriteTransfer(
        v65,
        v64,
        v66,
        *(_QWORD *)(v4 + 48),
        *((_QWORD *)DeviceExtension + 337),
        *(_DWORD *)(v4 + 504),
        *((_DWORD *)DeviceExtension + 772),
        2303199,
        0);
    }
    v67 = DeviceExtension + 3088;
    if ( (unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline() && *v67 == 2 )
    {
      v68 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD))*((_QWORD *)DeviceExtension + 393);
      HighPart = (unsigned int)v11->HighPart;
      v91 = v11[2].HighPart;
      LowPart = v11[2].LowPart;
      Timeout = (PLARGE_INTEGER)v11[1].QuadPart;
      v70 = *(_QWORD *)(v4 + 48);
      v104 = v11 + 1;
      v71 = v11->LowPart;
      *(_QWORD *)&v98[0].0 = v4 + 504;
      v72 = *(unsigned int *)(v4 + 504);
      *(_QWORD *)v99 = v4 + 48;
      v73 = v68(v70, v72, v71, HighPart, Timeout, LowPart, v91, v102, UserBuffer);
    }
    else
    {
      v74 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)DeviceExtension + 391);
      v75 = (unsigned int)v11->HighPart;
      v76 = v11->LowPart;
      v104 = v11 + 1;
      Timeouta = (PLARGE_INTEGER)v11[1].QuadPart;
      v77 = *(_QWORD *)(v4 + 48);
      *(_QWORD *)&v98[0].0 = v4 + 504;
      v78 = *(unsigned int *)(v4 + 504);
      *(_QWORD *)v99 = v4 + 48;
      LODWORD(VideoOutputTechnology) = v74(v77, v78, v76, v75, Timeouta);
      if ( (int)VideoOutputTechnology < 0 )
      {
        *(_QWORD *)&v98[0].0 = v4 + 504;
        *(_QWORD *)v99 = v4 + 48;
        v104 = v11 + 1;
LABEL_156:
        if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
          && bTracingEnabled
          && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v95 = UserBuffer;
          v94 = UserBuffer;
          v83 = v102;
          LODWORD(v93) = VideoOutputTechnology;
          LODWORD(v92) = 2303199;
          LODWORD(v90) = *v67;
          LODWORD(v87) = **(_DWORD **)&v98[0].0;
          McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer(
            v81,
            v80,
            v82,
            **(_QWORD **)v99,
            *((_QWORD *)DeviceExtension + 337),
            v87,
            v90,
            v92,
            v93,
            v11->HighPart,
            v102,
            v104->QuadPart,
            v94,
            v104->QuadPart,
            v95);
        }
        else
        {
          v83 = v102;
        }
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)DeviceExtension + 504));
        KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 936) + 72LL), 0);
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)DeviceExtension + 504));
        DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v84);
        if ( (int)VideoOutputTechnology < 0 )
        {
          WdLogSingleEntry1(3LL, (int)VideoOutputTechnology);
          WdLogGlobalForLineNumber = 1728;
          goto LABEL_16;
        }
        Information = (unsigned int)v83;
        goto LABEL_15;
      }
      if ( (unsigned int)Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline() )
      {
        Interval = v11[3];
        v79 = KeDelayExecutionThread(0, 0, &Interval);
        LODWORD(VideoOutputTechnology) = v79;
        if ( v79 < 0 )
        {
          WdLogSingleEntry1(3LL, v79);
          WdLogGlobalForLineNumber = 1693;
          goto LABEL_16;
        }
      }
      v73 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY, char *))DeviceExtension
             + 392))(
              *(_QWORD *)(v4 + 48),
              *(unsigned int *)(v4 + 504),
              v11[2].LowPart,
              (unsigned int)v11[2].HighPart,
              v102,
              UserBuffer);
    }
    LODWORD(VideoOutputTechnology) = v73;
    goto LABEL_156;
  }
  if ( v6 == 2303123 )
  {
LABEL_14:
    LODWORD(VideoOutputTechnology) = DpiPdoHandleOpmIoctls(a1, Irp);
    Information = Irp->IoStatus.Information;
LABEL_15:
    v97 = Information;
    goto LABEL_16;
  }
  v14 = v6 - 2302983;
  if ( v14 )
  {
    v15 = v14 - 40;
    if ( v15 )
    {
      v16 = v15 - 8;
      if ( !v16 )
      {
        goto LABEL_16;
      }
      v17 = v16 - 12;
      if ( v17 )
      {
        v18 = v17 - 4;
        if ( v18 )
        {
          v19 = v18 - 60;
          if ( !v19 )
          {
            goto LABEL_14;
          }
          v20 = v19 - 4;
          if ( !v20 )
          {
            goto LABEL_14;
          }
          v21 = v20 - 4;
          if ( !v21 || v21 == 4 )
          {
            goto LABEL_14;
          }
LABEL_82:
          LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
          if ( (int)VideoOutputTechnology < 0 )
          {
            goto LABEL_16;
          }
          v49 = *((_QWORD *)DeviceExtension + 504);
          if ( v49 )
          {
            v50 = *(unsigned int *)(v4 + 504);
            if ( (_DWORD)v50 != -1 )
            {
              v51 = (DXGADAPTER *)*((_QWORD *)DeviceExtension + 504);
              LODWORD(v104) = pSessionId;
              if ( !DXGADAPTER::IsCoreResourceSharedOwner(v51) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2968;
              }
              if ( !*(_QWORD *)(v49 + 3232) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2969;
              }
              v52 = *(MONITOR_MGR **)(*(_QWORD *)(v49 + 3232) + 112LL);
              if ( v52 )
              {
                MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v98, 0LL);
                LODWORD(VideoOutputTechnology) = MONITOR_MGR::_GetMonitorInstance(
                                                   v52,
                                                   v50,
                                                   1,
                                                   (struct MONITOR_REF_ACCESSOR *)v98);
                if ( (int)VideoOutputTechnology >= 0 )
                {
                  MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
                    (MONITOR_REF_LOCK_ACCESSOR *)v101,
                    (const struct MONITOR_REF_ACCESSOR *)v98);
                  LODWORD(VideoOutputTechnology) = DXGMONITOR::_DispatchInternalIOCtrl(
                                                     (DxgMonitor::MonitorDescriptorState **)v101[0],
                                                     v96,
                                                     Interval.LowPart,
                                                     v11,
                                                     v102,
                                                     UserBuffer,
                                                     &v97,
                                                     (unsigned int)v104);
                  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v101);
                }
                else
                {
                  WdLogSingleEntry2(7LL, v50, (__int64)v52);
                  WdLogGlobalForLineNumber = 2997;
                }
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v98);
                if ( (_DWORD)VideoOutputTechnology == -1073741637 )
                {
                  WdLogSingleEntry1(3LL, -1073741637LL);
                  WdLogGlobalForLineNumber = 1939;
                  goto LABEL_106;
                }
                if ( (int)VideoOutputTechnology >= 0 )
                {
                  goto LABEL_106;
                }
                if ( (_DWORD)VideoOutputTechnology == -1073741789 )
                {
                  goto LABEL_106;
                }
                v53 = VideoOutputTechnology;
                if ( (_DWORD)VideoOutputTechnology == -2147483643 )
                {
                  goto LABEL_106;
                }
                goto LABEL_92;
              }
              WdLogSingleEntry1(2LL, v49);
              WdLogGlobalForLineNumber = 2979;
            }
          }
          v53 = -1073741811;
          LODWORD(VideoOutputTechnology) = -1073741811;
LABEL_92:
          WdLogSingleEntry1(3LL, v53);
          WdLogGlobalForLineNumber = 1947;
          goto LABEL_106;
        }
        if ( *((_QWORD *)DeviceExtension + 392) )
        {
          if ( v11 )
          {
            if ( v9 >= 8 )
            {
              if ( UserBuffer )
              {
                if ( (unsigned int)(v8 - 1) > 0x3F )
                {
                  LODWORD(VideoOutputTechnology) = -1073741811;
                  WdLogSingleEntry1(2LL, -1073741811LL);
                  WdLogGlobalForLineNumber = 1503;
                }
                else
                {
                  LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
                  if ( (int)VideoOutputTechnology >= 0 )
                  {
                    DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)DeviceExtension + 504));
                    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 936) + 72LL), Executive, 0, 0, 0LL);
                    DxgkAcquireAdapterDdiSync(*((_QWORD *)DeviceExtension + 504), 1);
                    if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
                      && bTracingEnabled
                      && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      McTemplateK0pxqqqq_EtwWriteTransfer(
                        v26,
                        v25,
                        v27,
                        *(_QWORD *)(v4 + 48),
                        *((_QWORD *)DeviceExtension + 337),
                        *(_DWORD *)(v4 + 504),
                        *((_DWORD *)DeviceExtension + 772),
                        2303047,
                        0);
                    }
                    v28 = (unsigned int)v102;
                    VideoOutputTechnology = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY, char *))DeviceExtension
                                             + 392))(
                                              *(_QWORD *)(v4 + 48),
                                              *(unsigned int *)(v4 + 504),
                                              v11->LowPart,
                                              (unsigned int)v11->HighPart,
                                              v102,
                                              UserBuffer);
                    if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
                      && bTracingEnabled
                      && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      LODWORD(v93) = VideoOutputTechnology;
                      LODWORD(v92) = 2303047;
                      LODWORD(v90) = *((_DWORD *)DeviceExtension + 772);
                      LODWORD(v88) = *(_DWORD *)(v4 + 504);
                      McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer(
                        v30,
                        v29,
                        v31,
                        *(_QWORD *)(v4 + 48),
                        *((_QWORD *)DeviceExtension + 337),
                        v88,
                        v90,
                        v92,
                        v93,
                        0,
                        v28,
                        0LL,
                        UserBuffer,
                        0LL,
                        UserBuffer);
                    }
                    DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)DeviceExtension + 504));
                    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 936) + 72LL), 0);
                    DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)DeviceExtension + 504));
                    DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v32);
                    if ( (int)VideoOutputTechnology >= 0 )
                    {
                      v97 = v28;
                    }
                    else
                    {
                      WdLogSingleEntry1(3LL, VideoOutputTechnology);
                      WdLogGlobalForLineNumber = 1559;
                    }
                  }
                }
              }
              else
              {
                LODWORD(VideoOutputTechnology) = -1073741811;
                WdLogSingleEntry1(2LL, -1073741811LL);
                WdLogGlobalForLineNumber = 1491;
              }
            }
            else
            {
              LODWORD(VideoOutputTechnology) = -1073741789;
              WdLogSingleEntry1(2LL, -1073741789LL);
              WdLogGlobalForLineNumber = 1480;
            }
          }
          else
          {
            LODWORD(VideoOutputTechnology) = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 1469;
          }
        }
      }
      else if ( *((_QWORD *)DeviceExtension + 391) )
      {
        if ( v11 )
        {
          if ( v9 >= 0x10 )
          {
            if ( (unsigned int)(v11->HighPart - 1) > 0x3F )
            {
              LODWORD(VideoOutputTechnology) = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 1391;
            }
            else
            {
              LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
              if ( (int)VideoOutputTechnology >= 0 )
              {
                DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)DeviceExtension + 504));
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 936) + 72LL), Executive, 0, 0, 0LL);
                DxgkAcquireAdapterDdiSync(*((_QWORD *)DeviceExtension + 504), 1);
                if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
                  && bTracingEnabled
                  && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0pxqqqq_EtwWriteTransfer(
                    v34,
                    v33,
                    v35,
                    *(_QWORD *)(v4 + 48),
                    *((_QWORD *)DeviceExtension + 337),
                    *(_DWORD *)(v4 + 504),
                    *((_DWORD *)DeviceExtension + 772),
                    2303047,
                    0);
                }
                VideoOutputTechnology = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, LARGE_INTEGER))DeviceExtension
                                         + 391))(
                                          *(_QWORD *)(v4 + 48),
                                          *(unsigned int *)(v4 + 504),
                                          v11->LowPart,
                                          (unsigned int)v11->HighPart,
                                          v11[1]);
                if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
                  && bTracingEnabled
                  && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  LODWORD(v93) = VideoOutputTechnology;
                  LODWORD(v92) = 2303043;
                  LODWORD(v90) = *((_DWORD *)DeviceExtension + 772);
                  LODWORD(v87) = *(_DWORD *)(v4 + 504);
                  McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer(
                    v37,
                    v36,
                    v38,
                    *(_QWORD *)(v4 + 48),
                    *((_QWORD *)DeviceExtension + 337),
                    v87,
                    v90,
                    v92,
                    v93,
                    v11->HighPart,
                    0,
                    v11[1].QuadPart,
                    0LL,
                    v11[1].QuadPart,
                    0LL);
                }
                DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)DeviceExtension + 504));
                KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 936) + 72LL), 0);
                DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)DeviceExtension + 504));
                DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v39);
                if ( (int)VideoOutputTechnology < 0 )
                {
                  WdLogSingleEntry1(3LL, VideoOutputTechnology);
                  WdLogGlobalForLineNumber = 1446;
                }
              }
            }
          }
          else
          {
            LODWORD(VideoOutputTechnology) = -1073741789;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 1379;
          }
        }
        else
        {
          LODWORD(VideoOutputTechnology) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 1368;
        }
      }
    }
    else if ( v11 )
    {
      if ( v9 >= 4 )
      {
        KeEnterCriticalRegion();
        if ( *(_BYTE *)(v4 + 484) )
        {
          DpiCheckForOutstandingD3Requests(v4);
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 168), 1u);
        LODWORD(VideoOutputTechnology) = DpiPdoSetDevicePower((PDEVICE_OBJECT)a1, v11->LowPart, 0);
        if ( *(_BYTE *)(v4 + 484) )
        {
          DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
        KeLeaveCriticalRegion();
      }
      else
      {
        LODWORD(VideoOutputTechnology) = -1073741789;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 1783;
      }
    }
    else
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1772;
    }
  }
  else
  {
    v102 = D3DKMDT_VOT_HD15;
    if ( UserBuffer )
    {
      if ( (unsigned int)v8 >= 0x28 )
      {
        LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
        if ( (int)VideoOutputTechnology >= 0 )
        {
          *(_QWORD *)UserBuffer = *((_QWORD *)DeviceExtension + 504);
          *((_QWORD *)UserBuffer + 1) = *((_QWORD *)DeviceExtension + 337);
          *((_DWORD *)UserBuffer + 4) = *(_DWORD *)(v4 + 504);
          *((_DWORD *)UserBuffer + 6) = *(_DWORD *)(*(_QWORD *)(v4 + 936) + 68LL);
          UserBuffer[28] = *(_BYTE *)(*(_QWORD *)(v4 + 936) + 66LL);
          *((_DWORD *)UserBuffer + 8) = (*(_DWORD *)(*((_QWORD *)DeviceExtension + 5) + 28LL) >= 0x7006u) | *((_DWORD *)UserBuffer + 8) & 0xFFFFFFFE;
          VideoOutputTechnology = (int)DmmGetVideoOutputTechnology(
                                         *((_QWORD **)DeviceExtension + 504),
                                         *(_DWORD *)(v4 + 504),
                                         &v102,
                                         0LL);
          DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v40);
          if ( (int)VideoOutputTechnology >= 0 )
          {
            LODWORD(VideoOutputTechnology) = 0;
            *((_DWORD *)UserBuffer + 5) = v102;
            v97 = 40LL;
          }
          else
          {
            WdLogSingleEntry1(2LL, VideoOutputTechnology);
            WdLogGlobalForLineNumber = 1340;
          }
        }
      }
      else
      {
        LODWORD(VideoOutputTechnology) = -1073741789;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 1299;
      }
    }
    else
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1288;
    }
  }
LABEL_16:
  v23 = Irp;
  Irp->IoStatus.Status = VideoOutputTechnology;
  v23->IoStatus.Information = v97;
  IofCompleteRequest(v23, 1);
  return (unsigned int)VideoOutputTechnology;
}
