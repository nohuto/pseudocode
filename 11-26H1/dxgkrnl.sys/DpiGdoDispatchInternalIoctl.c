/*
 * XREFs of DpiGdoDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmGetCurrentIntegerVSyncFromClientVidPnSource@@YAJPEAXIPEAIPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DmmIsPresentPathInClientVidPnTopology@@YAJQEAXIIPEAE@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiFdoIsPostDevice
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkPowerOnOffMonitor
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkUseAdapterViewInCurrentSession
 *     memset
 */

__int64 __fastcall DpiGdoDispatchInternalIoctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  NTSTATUS v5; // edx
  NTSTATUS CurrentIntegerVSyncFromClientVidPnSource; // ebx
  __int64 v7; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _DWORD *UserBuffer; // r15
  __int64 v10; // rax
  __int64 Length; // r9
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rdi
  __int64 v13; // r14
  __int64 v14; // r8
  bool v15; // zf
  int CurrentProcessSessionId; // r15d
  int v17; // eax
  int v18; // eax
  int v19; // eax
  NTSTATUS AllMonitorDevicesFromSessionView; // eax
  char v21; // r13
  char *v22; // rdi
  unsigned int v23; // ebx
  char *Pool2; // rax
  unsigned int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 *v28; // rbx
  char *v29; // r12
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v30; // r15d
  _QWORD *v31; // rcx
  bool v32; // al
  unsigned int v33; // r8d
  int v34; // edx
  DXGADAPTER *v35; // rcx
  unsigned int v36; // edx
  DXGADAPTER *v37; // rcx
  int v38; // eax
  int v39; // eax
  PIRP v40; // rcx
  unsigned int v42; // [rsp+30h] [rbp-38h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v43; // [rsp+34h] [rbp-34h] BYREF
  size_t Size; // [rsp+38h] [rbp-30h]
  _DWORD *v45; // [rsp+40h] [rbp-28h]
  _QWORD v46[4]; // [rsp+48h] [rbp-20h] BYREF
  PDEVICE_OBJECT v47; // [rsp+B0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+50h]
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v49; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v50; // [rsp+C8h] [rbp+60h] BYREF

  Irp = a2;
  v47 = (PDEVICE_OBJECT)a1;
  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CurrentIntegerVSyncFromClientVidPnSource = STATUS_NOT_SUPPORTED;
  v7 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  UserBuffer = a2->UserBuffer;
  v10 = *(_QWORD *)(v2 + 32);
  v45 = UserBuffer;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v13 = *(_QWORD *)(v10 + 64);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2301967 )
  {
    LOBYTE(v46[0]) = 0;
    LODWORD(v47) = -1;
    CDisplayScenarioContextScope::ContextScopeConstructor(
      (CDisplayScenarioContextScope *)v46,
      (const struct _GUID *)&Parameters->ReadMode,
      0x46u,
      0);
    v39 = DxgkPowerOnOffMonitor(
            *(struct _DEVICE_OBJECT **)(v13 + 24),
            1u,
            (unsigned int *)&v47,
            (int *)Parameters,
            1,
            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v46[1]);
    CurrentIntegerVSyncFromClientVidPnSource = v39;
    if ( v39 < 0 )
    {
      WdLogSingleEntry1(2LL, v39);
      WdLogGlobalForLineNumber = 1363;
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v46);
    goto LABEL_72;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2301979 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2301983 )
    {
      *(_QWORD *)(v2 + 184) = *(_QWORD *)&Parameters->NamedPipeType;
      Parameters->InboundQuota = *(unsigned __int8 *)(v13 + 1156);
      Parameters->DefaultTimeout.QuadPart = *(_QWORD *)(v13 + 152);
      *(_DWORD *)&Parameters->TimeoutSpecified = 0;
      if ( !*(_DWORD *)(v2 + 156) && DpiFdoIsPostDevice(*(_QWORD *)(v2 + 32)) )
      {
        *(_DWORD *)&Parameters->TimeoutSpecified = 0x20000000;
      }
      CurrentIntegerVSyncFromClientVidPnSource = v5;
      v7 = 40LL;
      goto LABEL_72;
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2301995 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2302003 )
      {
        v7 = 32LL;
        if ( (unsigned int)Length >= 0x20 && UserBuffer )
        {
          CurrentIntegerVSyncFromClientVidPnSource = 0;
          *UserBuffer = *(_DWORD *)(*(_QWORD *)(v2 + 40) + 24LL);
          UserBuffer[1] = *(_DWORD *)(v2 + 156);
          *((_QWORD *)UserBuffer + 1) = *(_QWORD *)(v13 + 4032);
          *((_QWORD *)UserBuffer + 2) = *(_QWORD *)(*(_QWORD *)(v13 + 4032) + 412LL);
          *((_QWORD *)UserBuffer + 3) = *(_QWORD *)(*(_QWORD *)(v13 + 4032) + 4940LL);
        }
        else
        {
          CurrentIntegerVSyncFromClientVidPnSource = STATUS_BUFFER_TOO_SMALL;
          v7 = 0LL;
        }
        goto LABEL_72;
      }
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2302019 )
      {
        goto LABEL_72;
      }
      if ( (unsigned int)Length >= 8 && UserBuffer )
      {
        LODWORD(v47) = 0;
        v49 = D3DDDI_VSSLO_UNINITIALIZED;
        CurrentIntegerVSyncFromClientVidPnSource = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 1);
        if ( CurrentIntegerVSyncFromClientVidPnSource >= 0 )
        {
          CurrentIntegerVSyncFromClientVidPnSource = DmmGetCurrentIntegerVSyncFromClientVidPnSource(
                                                       *(ADAPTER_DISPLAY ***)(v13 + 4032),
                                                       *(_DWORD *)(v2 + 156),
                                                       (unsigned int *)&v47,
                                                       &v49);
          DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 1, v14);
          if ( CurrentIntegerVSyncFromClientVidPnSource < 0 )
          {
            WdLogSingleEntry1(3LL, *(unsigned int *)(v2 + 156));
            WdLogGlobalForLineNumber = 1409;
          }
          else
          {
            v15 = v49 == D3DDDI_VSSLO_PROGRESSIVE;
            *UserBuffer = (_DWORD)v47;
            *((_BYTE *)UserBuffer + 4) = v15;
          }
        }
        goto LABEL_72;
      }
LABEL_13:
      CurrentIntegerVSyncFromClientVidPnSource = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_72;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 8 || !Parameters )
    {
      goto LABEL_13;
    }
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(
                                CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2301995,
                                0LL,
                                CurrentStackLocation,
                                Length);
    if ( Parameters->NamedPipeType == 1 )
    {
      v17 = *(_DWORD *)(v2 + 192);
      if ( v17 != -1 && v17 != CurrentProcessSessionId )
      {
        WdLogSingleEntry1(3LL, -1073741637LL);
        WdLogGlobalForLineNumber = 976;
LABEL_30:
        Parameters->ReadMode = 0;
        goto LABEL_31;
      }
      if ( (int)DxgkUseAdapterViewInCurrentSession((struct _LUID *)(v13 + 2696), *(_DWORD *)(v2 + 156), 1) < 0 )
      {
        goto LABEL_30;
      }
      *(_DWORD *)(v2 + 192) = CurrentProcessSessionId;
    }
    else
    {
      v18 = DxgkUseAdapterViewInCurrentSession((struct _LUID *)(v13 + 2696), *(_DWORD *)(v2 + 156), 0);
      if ( *(_DWORD *)(v2 + 192) != CurrentProcessSessionId )
      {
        WdLogSingleEntry1(3LL, v18);
        WdLogGlobalForLineNumber = 1013;
        goto LABEL_30;
      }
      *(_DWORD *)(v2 + 192) = -1;
    }
    Parameters->ReadMode = 1;
LABEL_31:
    CurrentIntegerVSyncFromClientVidPnSource = 0;
    goto LABEL_72;
  }
  v50 = 0;
  LOBYTE(v49) = 0;
  v19 = DxgkAcquireSessionModeChangeLock(0);
  CurrentIntegerVSyncFromClientVidPnSource = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 1043;
    goto LABEL_72;
  }
  AllMonitorDevicesFromSessionView = DxgkGetAllMonitorDevicesFromSessionView(
                                       (struct _LUID *)(v13 + 2696),
                                       *(_DWORD *)(v2 + 156),
                                       (bool *)&v49,
                                       &v50,
                                       0LL);
  CurrentIntegerVSyncFromClientVidPnSource = AllMonitorDevicesFromSessionView;
  if ( (int)(AllMonitorDevicesFromSessionView + 0x80000000) >= 0
    && AllMonitorDevicesFromSessionView != STATUS_BUFFER_OVERFLOW )
  {
    WdLogSingleEntry1(2LL, AllMonitorDevicesFromSessionView);
    WdLogGlobalForLineNumber = 1062;
LABEL_41:
    DxgkReleaseSessionModeChangeLock();
    goto LABEL_72;
  }
  v21 = v49;
  v22 = 0LL;
  v23 = *(_DWORD *)(v13 + 3800) + ((_BYTE)v49 != D3DDDI_VSSLO_UNINITIALIZED ? v50 : 0);
  if ( !v23 )
  {
    goto LABEL_68;
  }
  v43 = D3DKMDT_VOT_HD15;
  LOBYTE(v50) = 0;
  Size = 20 * v23 + 20;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Size, 'trpD');
  v46[0] = Pool2;
  v22 = Pool2;
  if ( !Pool2 )
  {
    CurrentIntegerVSyncFromClientVidPnSource = STATUS_NO_MEMORY;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1122;
    goto LABEL_41;
  }
  memset(Pool2, 0, Size);
  if ( v21 )
  {
    v25 = *(_DWORD *)(v2 + 156);
    v42 = v23;
    CurrentIntegerVSyncFromClientVidPnSource = DxgkGetAllMonitorDevicesFromSessionView(
                                                 (struct _LUID *)(v13 + 2696),
                                                 v25,
                                                 (bool *)&v49,
                                                 &v42,
                                                 (__int64)v22);
    if ( CurrentIntegerVSyncFromClientVidPnSource < 0 )
    {
LABEL_47:
      ExFreePoolWithTag(v22, 0);
      goto LABEL_41;
    }
    v21 = v49;
    v49 = v42;
  }
  else
  {
    v49 = D3DDDI_VSSLO_UNINITIALIZED;
  }
  KeEnterCriticalRegion();
  Size = v13 + 3440;
  ExAcquireResourceSharedLite((PERESOURCE)(v13 + 3440), 1u);
  CurrentIntegerVSyncFromClientVidPnSource = DpiAcquireCoreSyncAccessSafe(v47, 0);
  if ( CurrentIntegerVSyncFromClientVidPnSource < 0 )
  {
    ExReleaseResourceLite((PERESOURCE)Size);
    KeLeaveCriticalRegion();
    goto LABEL_47;
  }
  v15 = *(_DWORD *)(v13 + 3800) == 0;
  v27 = (unsigned int)v49;
  v28 = *(__int64 **)(v13 + 3784);
  v49 = D3DDDI_VSSLO_UNINITIALIZED;
  v29 = &v22[20 * v27];
  if ( v15 )
  {
    goto LABEL_67;
  }
  v30 = v49;
  while ( *v28 != *(_QWORD *)(v13 + 3784) )
  {
    if ( *((_DWORD *)v28 + 124) != 1 || *((_BYTE *)v28 + 510) != 1 )
    {
      goto LABEL_65;
    }
    v31 = *(_QWORD **)(v13 + 4032);
    v42 = *((_DWORD *)v28 + 126);
    DmmGetVideoOutputTechnology(v31, v42, &v43, 0LL);
    v32 = IsInternalVideoOutput(v43);
    v33 = v42;
    v29[16] = v32;
    v34 = *(_DWORD *)(v2 + 156);
    v35 = *(DXGADAPTER **)(v13 + 4032);
    LOBYTE(v50) = 0;
    DmmIsPresentPathInClientVidPnTopology(v35, v34, v33, (unsigned __int8 *)&v50);
    if ( !(_BYTE)v50 )
    {
      if ( !*((_BYTE *)v28 + 944) )
      {
        goto LABEL_65;
      }
      v36 = *(_DWORD *)(v2 + 156);
      v37 = *(DXGADAPTER **)(v13 + 4032);
      LOBYTE(v49) = 0;
      if ( (int)DmmCanAddPresentPathToClientVidPn(v37, v36, v42, (unsigned __int8 *)&v49) < 0 || !(_BYTE)v49 )
      {
        goto LABEL_65;
      }
      v38 = 0x20000000;
      goto LABEL_64;
    }
    if ( v21 )
    {
      v38 = 536870913;
LABEL_64:
      *(_DWORD *)v29 = v38;
      *((_DWORD *)v29 + 1) = v42;
      *((_QWORD *)v29 + 1) = *(_QWORD *)(v13 + 2696);
      v29 += 20;
    }
LABEL_65:
    v28 = (__int64 *)*v28;
    if ( (unsigned int)++v30 >= *(_DWORD *)(v13 + 3800) )
    {
      break;
    }
  }
  UserBuffer = v45;
  v22 = (char *)v46[0];
LABEL_67:
  DpiReleaseCoreSyncAccessSafe(v47, 0, v26);
  ExReleaseResourceLite((PERESOURCE)Size);
  KeLeaveCriticalRegion();
LABEL_68:
  DxgkReleaseSessionModeChangeLock();
  CurrentIntegerVSyncFromClientVidPnSource = 0;
  *(_QWORD *)UserBuffer = v22;
  v7 = 8LL;
LABEL_72:
  v40 = Irp;
  Irp->IoStatus.Status = CurrentIntegerVSyncFromClientVidPnSource;
  v40->IoStatus.Information = v7;
  IofCompleteRequest(v40, 1);
  return (unsigned int)CurrentIntegerVSyncFromClientVidPnSource;
}
