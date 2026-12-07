/*
 * XREFs of DpiFdoDispatchIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?VirtualGpuDriverEscape@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 *     __security_check_cookie
 *     DpiFdoGetVirtualGpuType
 *     DpiFdoIsPostDevice
 *     DpiFlexIovMitigationUpdate
 *     DpiGetVirtualizationFlags
 *     DpiIndirectDdiIoControl
 *     DpiLiveMigrationWaitForFence
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovEventComplete
 *     DpiSriovNotification
 *     DxgkDdiCreateVirtualGpu
 *     DxgkDdiDestroyVirtualGpu
 *     DxgkDdiEndLiveMigration
 *     DxgkDdiGetDirtyBitplane
 *     DxgkDdiGetGpuPartitionInfo
 *     DxgkDdiGetVirtualGpuInfo
 *     DxgkDdiGetVirtualGpuProfile
 *     DxgkDdiPrepareLiveMigration
 *     DxgkDdiQueryMitigatedRangeCount
 *     DxgkDdiQueryMitigatedRanges
 *     DxgkDdiQueryPhysicalFunctionLuid
 *     DxgkDdiRestoreImmutableMigrationData
 *     DxgkDdiRestoreMutableMigrationData
 *     DxgkDdiSaveImmutableMigrationData
 *     DxgkDdiSaveMutableMigrationData
 *     DxgkDdiSetGpuPartitionCount
 *     DxgkDdiWriteVirtualizedInterrupt
 *     DxgkFillBufferWithDirty
 *     DxgkLiveMigrationGetTransferSize
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 *     DxgkSendDirtyToVRAM
 *     Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck
 *     memset
 */

NTSTATUS __fastcall DpiFdoDispatchIoctl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 DeviceExtension; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int LowPart; // ebx
  NTSTATUS MitigatedRangeCount; // ebx
  unsigned int Length; // ecx
  unsigned int Options; // esi
  unsigned __int8 v10; // zf
  _IRP *MasterIrp; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // ebx
  ADAPTER_RENDER **v20; // rcx
  unsigned int v21; // esi
  int GpuPartitionInfo; // eax
  unsigned __int32 v23; // eax
  bool IsPostDevice; // al
  int v25; // edx
  ULONG_PTR v26; // rdi
  BOOL v27; // eax
  _QWORD *v28; // rcx
  int MitigatedRanges; // eax
  BOOL v30; // eax
  _QWORD *v31; // rcx
  __int64 v32; // xmm1_8
  BOOL v33; // eax
  NTSTATUS v34; // eax
  BOOL v35; // eax
  __int64 v36; // rsi
  BOOL v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v43; // ebx
  BOOL v44; // eax
  NTSTATUS v45; // eax
  BOOL v46; // eax
  __int64 v47; // rax
  BOOL v48; // eax
  __int64 v49; // rcx
  BOOL v50; // ebx
  BOOL v51; // eax
  __int64 v52; // rbx
  unsigned int v53; // esi
  __int64 *v54; // r15
  char v55; // cl
  char v56; // r9
  BOOL v57; // eax
  BOOL VirtualGpuType; // eax
  unsigned int v59; // ebx
  unsigned int v60; // ebx
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  unsigned int v63; // ebx
  unsigned int v64; // ebx
  BOOL v65; // eax
  BOOL v66; // eax
  __int64 v67; // rsi
  BOOL v68; // eax
  __int64 v69; // rax
  BOOL v70; // eax
  BOOL v71; // eax
  NTSTATUS DirtyBitplane; // eax
  BOOL v73; // eax
  unsigned int v74; // ebx
  unsigned int v75; // ebx
  unsigned int v76; // ebx
  unsigned int v77; // ebx
  unsigned int v78; // ebx
  unsigned int v79; // ebx
  BOOL v81; // eax
  NTSTATUS VirtualizationFlags; // eax
  BOOL v83; // eax
  BOOL v84; // eax
  int TransferSize; // eax
  __int64 v86; // rdi
  BOOL v87; // eax
  __int64 MdlAddress; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v89; // [rsp+40h] [rbp-C0h]
  __int64 v90; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v91[16]; // [rsp+50h] [rbp-B0h] BYREF
  void *v92; // [rsp+60h] [rbp-A0h]
  int v93; // [rsp+70h] [rbp-90h]
  __int64 v94; // [rsp+80h] [rbp-80h] BYREF
  __m256i v95; // [rsp+88h] [rbp-78h] BYREF
  int Type; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v97[41]; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v98[306]; // [rsp+160h] [rbp+60h] BYREF

  DeviceExtension = (__int64)a1->DeviceExtension;
  v89 = 0LL;
  v94 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_BYTE *)(DeviceExtension + 1158) && (!*(_BYTE *)(DeviceExtension + 1159) || LowPart != 2345988) )
  {
    MitigatedRangeCount = STATUS_NOT_SUPPORTED;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 3923;
LABEL_270:
    v26 = 0LL;
LABEL_271:
    a2->IoStatus.Status = MitigatedRangeCount;
    a2->IoStatus.Information = v26;
    IofCompleteRequest(a2, 1);
    return MitigatedRangeCount;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(v90) = Length;
  if ( LowPart - 2253892 <= 0x54 )
  {
    if ( DpiFdoGetVirtualGpuType((__int64)a2) )
    {
      v10 = *(_QWORD *)(DeviceExtension + 2904) == 0LL;
    }
    else
    {
      v10 = *((_BYTE *)a1->DeviceExtension + 5152) == 0;
    }
    if ( v10 )
    {
      MitigatedRangeCount = STATUS_NOT_SUPPORTED;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 3953;
      goto LABEL_270;
    }
    Length = v90;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( LowPart <= 0x22646C )
  {
    if ( LowPart == 2253932 )
    {
      Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
      if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
      {
        if ( Options < 0x18 || !MasterIrp )
        {
          MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4621;
          goto LABEL_270;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
        MitigatedRangeCount = v93;
        if ( v93 < 0 )
        {
          goto LABEL_264;
        }
        VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
        v45 = DxgkDdiRestoreImmutableMigrationData(
                *(_QWORD **)(DeviceExtension + 4032),
                VirtualGpuType,
                (struct _LUID *)MasterIrp,
                (__int64)MasterIrp->MdlAddress,
                *(_QWORD *)&MasterIrp->Flags);
        goto LABEL_263;
      }
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 4612;
      goto LABEL_100;
    }
    if ( LowPart <= 0x226448 )
    {
      if ( LowPart != 2253896 )
      {
        v12 = LowPart - 2252868;
        if ( v12 )
        {
          v13 = v12 - 4;
          if ( v13 )
          {
            v14 = v13 - 4;
            if ( v14 )
            {
              v15 = v14 - 4;
              if ( v15 )
              {
                v16 = v15 - 4;
                if ( !v16 )
                {
                  MitigatedRangeCount = STATUS_NOT_SUPPORTED;
                  goto LABEL_270;
                }
                v17 = v16 - 4;
                if ( v17 )
                {
                  v18 = v17 - 4;
                  if ( v18 )
                  {
                    if ( v18 == 1000 )
                    {
                      CInterfaceCallContext::CInterfaceCallContext(
                        (CInterfaceCallContext *)v91,
                        (__int64)a1,
                        a2,
                        1,
                        0,
                        0);
                      MitigatedRangeCount = v93;
                      if ( v93 < 0 )
                      {
                        goto LABEL_39;
                      }
                      memset(&v95, 0, 24);
                      if ( !MasterIrp || (v19 = v90, (unsigned int)v90 < 0x18) )
                      {
                        WdLogSingleEntry1(3LL, 2253892LL);
                        WdLogGlobalForLineNumber = 3980;
                        MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
                        goto LABEL_35;
                      }
                      LODWORD(v90) = DpiFdoGetVirtualGpuType((__int64)a2);
                      v95.m256i_i64[1] = (__int64)(&MasterIrp->Flags + 1);
                      v20 = *(ADAPTER_RENDER ***)(DeviceExtension + 4032);
                      v21 = (unsigned int)(v19 - 20) >> 1;
                      v95.m256i_i32[0] = v21;
                      GpuPartitionInfo = DxgkDdiGetGpuPartitionInfo(
                                           v20,
                                           v90,
                                           (struct _DXGKARG_GETGPUPARTITIONINFO *)&v95);
                      MitigatedRangeCount = GpuPartitionInfo;
                      if ( GpuPartitionInfo >= 0 )
                      {
                        v23 = v95.m256i_i32[0];
                        if ( g_LimitNumberOfVfs && v95.m256i_i32[0] )
                        {
                          v95.m256i_i32[0] = 1;
                          *(_WORD *)v95.m256i_i64[1] = 1;
                          v23 = v95.m256i_i32[0];
                          v95.m256i_i16[8] = 1;
                        }
                        if ( v23 <= v21 && v23 )
                        {
                          *(_DWORD *)&MasterIrp->Type = v23;
                          WORD2(MasterIrp->MdlAddress) = v95.m256i_i16[8];
                          IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
                          v25 = v90;
                          MasterIrp->Flags = IsPostDevice | MasterIrp->Flags & 0xFFFFFFFE;
                          DxgkDdiQueryPhysicalFunctionLuid(
                            *(char **)(DeviceExtension + 4032),
                            v25,
                            (_LUID *)(&MasterIrp->Size + 1));
                          v26 = (unsigned int)(2 * v95.m256i_i32[0] + 20);
LABEL_40:
                          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v91);
                          goto LABEL_266;
                        }
                        WdLogSingleEntry1(3LL, 2253892LL);
                        WdLogGlobalForLineNumber = 4005;
                        MitigatedRangeCount = STATUS_INVALID_PARAMETER;
LABEL_35:
                        CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v91);
                        goto LABEL_270;
                      }
                      if ( GpuPartitionInfo != -1073741789 )
                      {
LABEL_39:
                        v26 = 0LL;
                        goto LABEL_40;
                      }
                      if ( !v95.m256i_i32[0] )
                      {
                        WdLogSingleEntry1(3LL, 2253892LL);
                        WdLogGlobalForLineNumber = 4029;
                        MitigatedRangeCount = STATUS_INVALID_PARAMETER;
                        goto LABEL_39;
                      }
                      *(_DWORD *)&MasterIrp->Type = v95.m256i_i32[0];
                      MitigatedRangeCount = STATUS_BUFFER_OVERFLOW;
                      WORD2(MasterIrp->MdlAddress) = v95.m256i_i16[8];
                      MasterIrp->Flags = DpiFdoIsPostDevice((__int64)a1) | MasterIrp->Flags & 0xFFFFFFFE;
                      RtlCopyLuid((PLUID)(&MasterIrp->Size + 1), (PLUID)(DeviceExtension + 2696));
LABEL_42:
                      v26 = 24LL;
                      goto LABEL_40;
                    }
LABEL_233:
                    ++a2->CurrentLocation;
                    ++a2->Tail.Overlay.CurrentStackLocation;
                    return IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
                  }
                  if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
                  {
                    MitigatedRangeCount = STATUS_ACCESS_DENIED;
                    WdLogSingleEntry1(2LL, -1073741790LL);
                    WdLogGlobalForLineNumber = 4399;
                    goto LABEL_270;
                  }
                  if ( Options >= 4 && MasterIrp && (unsigned int)v90 >= 0x10 )
                  {
                    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
                    MitigatedRangeCount = v93;
                    if ( v93 < 0 )
                    {
                      goto LABEL_39;
                    }
                    v27 = DpiFdoGetVirtualGpuType((__int64)a2);
                    v28 = *(_QWORD **)(DeviceExtension + 4032);
                    v95.m256i_i32[0] = (unsigned __int16)MasterIrp->Type;
                    v95.m256i_i32[1] = LOBYTE(MasterIrp->Size);
                    v95.m256i_i64[1] = (unsigned int)v90 >> 4;
                    v95.m256i_i64[2] = (__int64)MasterIrp;
                    MitigatedRanges = DxgkDdiQueryMitigatedRanges(v28, v27, (unsigned int *)&v95);
                    v26 = (unsigned int)v90;
LABEL_52:
                    MitigatedRangeCount = MitigatedRanges;
                    if ( MitigatedRanges >= 0 )
                    {
                      goto LABEL_40;
                    }
                    goto LABEL_39;
                  }
                  WdLogSingleEntry1(2LL, -1073741789LL);
                  WdLogGlobalForLineNumber = 4410;
                }
                else
                {
                  if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
                  {
                    MitigatedRangeCount = STATUS_ACCESS_DENIED;
                    WdLogSingleEntry1(2LL, -1073741790LL);
                    WdLogGlobalForLineNumber = 4357;
                    goto LABEL_270;
                  }
                  if ( Options >= 2 && MasterIrp && (unsigned int)v90 >= 0x18 )
                  {
                    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
                    MitigatedRangeCount = v93;
                    if ( v93 < 0 )
                    {
                      goto LABEL_39;
                    }
                    v30 = DpiFdoGetVirtualGpuType((__int64)a2);
                    v95.m256i_i32[0] = (unsigned __int16)MasterIrp->Type;
                    v31 = *(_QWORD **)(DeviceExtension + 4032);
                    memset((char *)v95.m256i_i64 + 4, 0, 24);
                    MitigatedRangeCount = DxgkDdiQueryMitigatedRangeCount(v31, v30, (unsigned int *)&v95);
                    if ( MitigatedRangeCount < 0 )
                    {
                      goto LABEL_39;
                    }
                    v32 = *(__int64 *)((char *)&v95.m256i_i64[2] + 4);
                    *(_OWORD *)&MasterIrp->Type = *(_OWORD *)((char *)v95.m256i_i64 + 4);
                    *(_QWORD *)&MasterIrp->Flags = v32;
                    goto LABEL_42;
                  }
                  WdLogSingleEntry1(2LL, -1073741789LL);
                  WdLogGlobalForLineNumber = 4368;
                }
                goto LABEL_55;
              }
              if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
              {
                MitigatedRangeCount = STATUS_ACCESS_DENIED;
                WdLogSingleEntry1(2LL, -1073741790LL);
                WdLogGlobalForLineNumber = 4459;
                goto LABEL_270;
              }
              v33 = DpiFdoGetVirtualGpuType((__int64)a2);
              v34 = DpiSriovDetach(a1, v33);
            }
            else
            {
              v34 = DpiSriovAttach(a1, a2);
            }
          }
          else
          {
            if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
            {
              MitigatedRangeCount = STATUS_ACCESS_DENIED;
              WdLogSingleEntry1(2LL, -1073741790LL);
              WdLogGlobalForLineNumber = 4474;
              goto LABEL_270;
            }
            v35 = DpiFdoGetVirtualGpuType((__int64)a2);
            v34 = DpiSriovEventComplete((__int64)a1, v35, (__int64)MasterIrp, Options);
          }
        }
        else
        {
          v34 = DpiSriovNotification(a1, a2, (__int64)a2->AssociatedIrp.MasterIrp, Length);
        }
        goto LABEL_71;
      }
      if ( Options < 2 || !MasterIrp || (v36 = 168LL, Length < 0xA8) )
      {
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4062;
        goto LABEL_55;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
      MitigatedRangeCount = v93;
      if ( v93 < 0 )
      {
        goto LABEL_39;
      }
      v37 = DpiFdoGetVirtualGpuType((__int64)a2);
      memset(v97, 0, sizeof(v97));
      Type = (unsigned __int16)MasterIrp->Type;
      MitigatedRangeCount = DxgkDdiGetVirtualGpuProfile(
                              *(ADAPTER_RENDER ***)(DeviceExtension + 4032),
                              v37,
                              (unsigned int *)&Type);
      if ( MitigatedRangeCount < 0 )
      {
        goto LABEL_39;
      }
      *(_DWORD *)&MasterIrp->Type = Type;
      *(_DWORD *)(&MasterIrp->Size + 1) = v97[0];
      MasterIrp->MdlAddress = *(PMDL *)&v97[1];
      *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)&v97[3];
      MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)&v97[5];
      MasterIrp->ThreadListEntry.Flink = *(_LIST_ENTRY **)&v97[7];
      MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v97[9];
      MasterIrp->IoStatus.Pointer = *(PVOID *)&v97[11];
      MasterIrp->IoStatus.Information = *(_QWORD *)&v97[13];
      *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v97[15];
      MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v97[17];
      MasterIrp->UserEvent = *(PKEVENT *)&v97[19];
      MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v97[21];
      MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v97[23];
      MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v97[25];
      MasterIrp->UserBuffer = *(PVOID *)&v97[27];
      MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v97[29];
      MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = *(_LIST_ENTRY **)&v97[31];
      MasterIrp->Tail.Overlay.DriverContext[2] = *(PVOID *)&v97[33];
      MasterIrp->Tail.Overlay.DriverContext[3] = *(PVOID *)&v97[35];
      MasterIrp->Tail.Overlay.Thread = *(PETHREAD *)&v97[37];
      MasterIrp->Tail.Overlay.AuxiliaryBuffer = *(PCHAR *)&v97[39];
LABEL_84:
      v26 = v36;
      goto LABEL_40;
    }
    v38 = LowPart - 2253900;
    if ( !v38 )
    {
      if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
      {
        MitigatedRangeCount = STATUS_ACCESS_DENIED;
        WdLogSingleEntry1(2LL, -1073741790LL);
        WdLogGlobalForLineNumber = 4117;
        goto LABEL_270;
      }
      if ( Options < 2 || !MasterIrp )
      {
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4128;
        goto LABEL_55;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
      MitigatedRangeCount = v93;
      if ( v93 < 0 )
      {
        goto LABEL_264;
      }
      v57 = DpiFdoGetVirtualGpuType((__int64)a2);
      LODWORD(v90) = (unsigned __int16)MasterIrp->Type;
      v45 = DxgkDdiSetGpuPartitionCount(*(ADAPTER_RENDER ***)(DeviceExtension + 4032), v57, (unsigned int *)&v90);
LABEL_263:
      MitigatedRangeCount = v45;
LABEL_264:
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v91);
      goto LABEL_265;
    }
    v39 = v38 - 8;
    if ( !v39 )
    {
      if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
      {
        MitigatedRangeCount = STATUS_ACCESS_DENIED;
        WdLogSingleEntry1(2LL, -1073741790LL);
        WdLogGlobalForLineNumber = 4152;
        goto LABEL_270;
      }
      if ( Options >= 0x78 && MasterIrp && (unsigned int)v90 >= 0x88 )
      {
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 0, 0, 1);
        MitigatedRangeCount = v93;
        if ( v93 >= 0 )
        {
          v51 = DpiFdoGetVirtualGpuType((__int64)a2);
          v52 = *(_QWORD *)&MasterIrp->Flags;
          v53 = v51;
          if ( v52 || MasterIrp->AssociatedIrp.MasterIrp || MasterIrp->ThreadListEntry.Flink )
          {
            memset(v98, 0, sizeof(v98));
            v10 = BYTE2(MasterIrp->UserBuffer) == 0;
            v54 = (__int64 *)v92;
            LODWORD(v98[0]) = (unsigned __int16)MasterIrp->Type;
            v55 = !v10;
            v10 = BYTE1(MasterIrp->UserBuffer) == 0;
            v98[2] = (__int64)MasterIrp->AssociatedIrp.MasterIrp;
            v56 = !v10;
            v10 = LOBYTE(MasterIrp->UserBuffer) == 0;
            v98[3] = (__int64)MasterIrp->ThreadListEntry.Flink;
            v98[4] = (__int64)MasterIrp->ThreadListEntry.Blink;
            v98[5] = (__int64)MasterIrp->IoStatus.Pointer;
            v98[6] = MasterIrp->IoStatus.Information;
            v98[7] = *(_QWORD *)&MasterIrp->RequestorMode;
            v98[8] = (__int64)MasterIrp->UserIosb;
            v98[9] = (__int64)MasterIrp->UserEvent;
            v98[10] = MasterIrp->Overlay.AllocationSize.QuadPart;
            v98[11] = (__int64)MasterIrp->Overlay.AsynchronousParameters.UserApcContext;
            v98[12] = (__int64)MasterIrp->CancelRoutine;
            MdlAddress = (__int64)MasterIrp->MdlAddress;
            v98[1] = v52;
            MitigatedRangeCount = DxgkDdiCreateVirtualGpu(v92, v53, v10, v56, v55, (unsigned int *)v98, MdlAddress);
            if ( MitigatedRangeCount >= 0 )
            {
              memset(v97, 0, 0x64uLL);
              Type = v98[0];
              MitigatedRangeCount = DxgkDdiGetVirtualGpuInfo(
                                      v54,
                                      v53,
                                      &Type,
                                      (PMDL *)((char *)&MasterIrp->MdlAddress + 4),
                                      &MasterIrp->Flags + 1);
              if ( MitigatedRangeCount >= 0 )
              {
                LOWORD(MasterIrp->MdlAddress) = v98[0];
                MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v97[1];
                MasterIrp->IoStatus.Pointer = *(PVOID *)&v97[3];
                MasterIrp->IoStatus.Information = *(_QWORD *)&v97[5];
                *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v97[7];
                MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v97[9];
                MasterIrp->UserEvent = *(PKEVENT *)&v97[11];
                MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v97[13];
                MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v97[15];
                MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v97[17];
                MasterIrp->UserBuffer = *(PVOID *)&v97[19];
                MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v97[21];
                MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = *(_LIST_ENTRY **)&v97[23];
                v26 = 136LL;
                goto LABEL_40;
              }
              LODWORD(v90) = v98[0];
              DxgkDdiDestroyVirtualGpu(v54, v53, (unsigned int *)&v90, 1);
            }
          }
          else
          {
            LODWORD(v90) = (unsigned __int16)MasterIrp->Type;
            MitigatedRangeCount = DxgkDdiDestroyVirtualGpu(v92, v51, (unsigned int *)&v90, 1);
          }
        }
        goto LABEL_39;
      }
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 4165;
      goto LABEL_55;
    }
    v40 = v39 - 4;
    if ( !v40 )
    {
      if ( Options < 2 || !MasterIrp || (v36 = 128LL, Length < 0x80) )
      {
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4274;
        goto LABEL_55;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
      MitigatedRangeCount = v93;
      if ( v93 < 0 )
      {
        goto LABEL_39;
      }
      v50 = DpiFdoGetVirtualGpuType((__int64)a2);
      memset(v97, 0, 0x64uLL);
      Type = (unsigned __int16)MasterIrp->Type;
      MitigatedRangeCount = DxgkDdiGetVirtualGpuInfo(
                              *(__int64 **)(DeviceExtension + 4032),
                              v50,
                              &Type,
                              &MasterIrp->Size + 1,
                              (PMDL *)((char *)&MasterIrp->MdlAddress + 4));
      if ( MitigatedRangeCount < 0 )
      {
        goto LABEL_39;
      }
      MasterIrp->Type = Type;
      MasterIrp->ThreadListEntry.Flink = *(_LIST_ENTRY **)&v97[1];
      MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v97[3];
      MasterIrp->IoStatus.Pointer = *(PVOID *)&v97[5];
      MasterIrp->IoStatus.Information = *(_QWORD *)&v97[7];
      *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v97[9];
      MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v97[11];
      MasterIrp->UserEvent = *(PKEVENT *)&v97[13];
      MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v97[15];
      MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v97[17];
      MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v97[19];
      MasterIrp->UserBuffer = *(PVOID *)&v97[21];
      MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v97[23];
      goto LABEL_84;
    }
    v41 = v40 - 4;
    if ( v41 )
    {
      v42 = v41 - 4;
      if ( !v42 )
      {
        if ( Options >= 8 && MasterIrp )
        {
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 0, 1, 0);
          MitigatedRangeCount = v93;
          if ( v93 < 0 )
          {
            goto LABEL_39;
          }
          v48 = DpiFdoGetVirtualGpuType((__int64)a2);
          v95.m256i_i64[1] = (unsigned int)v90;
          v49 = *(_QWORD *)(DeviceExtension + 4032);
          v95.m256i_i32[0] = 0;
          v95.m256i_i32[1] = Options;
          v95.m256i_i64[2] = (__int64)MasterIrp;
          v95.m256i_i64[3] = (__int64)MasterIrp;
          MitigatedRanges = ADAPTER_RENDER::VirtualGpuDriverEscape(
                              *(_QWORD *)(v49 + 3240),
                              v48,
                              (struct _LUID *)MasterIrp,
                              &v95);
          v26 = v95.m256i_u32[2];
          goto LABEL_52;
        }
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4326;
LABEL_55:
        MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_270;
      }
      v43 = v42 - 4;
      if ( v43 )
      {
        if ( v43 != 4 )
        {
          goto LABEL_233;
        }
        Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
        {
          if ( Options < 0x18 || !MasterIrp )
          {
            MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4587;
            goto LABEL_270;
          }
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
          MitigatedRangeCount = v93;
          if ( v93 < 0 )
          {
            goto LABEL_264;
          }
          v44 = DpiFdoGetVirtualGpuType((__int64)a2);
          v45 = DxgkDdiSaveImmutableMigrationData(
                  *(_QWORD **)(DeviceExtension + 4032),
                  v44,
                  (struct _LUID *)MasterIrp,
                  (__int64)MasterIrp->MdlAddress,
                  *(_QWORD *)&MasterIrp->Flags);
          goto LABEL_263;
        }
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 4578;
      }
      else
      {
        Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
        {
          if ( Options < 0xC || !MasterIrp || (unsigned int)v90 < 0x20 )
          {
            MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4537;
            goto LABEL_270;
          }
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 0, 0, 1);
          MitigatedRangeCount = v93;
          if ( v93 >= 0 )
          {
            v46 = DpiFdoGetVirtualGpuType((__int64)a2);
            LODWORD(v90) = ((int)v90 - 8) / 0x18u;
            MitigatedRangeCount = DxgkDdiPrepareLiveMigration(
                                    v92,
                                    v46,
                                    (struct _LUID *)MasterIrp,
                                    (int)MasterIrp->MdlAddress,
                                    (__int64)&MasterIrp->MdlAddress,
                                    (unsigned int *)&v90);
            v47 = (unsigned int)v90;
            *(_DWORD *)&MasterIrp->Type = v90;
            if ( MitigatedRangeCount >= 0 )
            {
              v26 = 24 * v47 + 8;
              goto LABEL_40;
            }
          }
          goto LABEL_39;
        }
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 4526;
      }
LABEL_100:
      MitigatedRangeCount = STATUS_NOT_SUPPORTED;
      goto LABEL_270;
    }
    v34 = DpiSetPartitionVmbus(a1, a2, (struct _LUID *)a2->AssociatedIrp.MasterIrp, Options);
LABEL_71:
    MitigatedRangeCount = v34;
LABEL_265:
    v26 = v89;
    goto LABEL_266;
  }
  if ( LowPart <= 0x22648C )
  {
    if ( LowPart == 2253964 )
    {
      Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
      if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
      {
        if ( Options < 8 || !MasterIrp )
        {
          MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4941;
          goto LABEL_270;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
        MitigatedRangeCount = v93;
        if ( v93 < 0 )
        {
          goto LABEL_264;
        }
        v73 = DpiFdoGetVirtualGpuType((__int64)a2);
        v45 = DxgkDdiEndLiveMigration(*(_QWORD **)(DeviceExtension + 4032), v73, (struct _LUID *)MasterIrp);
        goto LABEL_263;
      }
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 4932;
      goto LABEL_100;
    }
    v59 = LowPart - 2253936;
    if ( v59 )
    {
      v60 = v59 - 4;
      if ( v60 )
      {
        v61 = v60 - 4;
        if ( !v61 )
        {
          Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
          if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
          {
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4835;
            goto LABEL_100;
          }
          if ( Options < 0x10 || !MasterIrp )
          {
            MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4844;
            goto LABEL_270;
          }
          v34 = DpiLiveMigrationWaitForFence(
                  (__int64)a1,
                  a2,
                  (struct _LUID *)MasterIrp,
                  (__int64)MasterIrp->MdlAddress,
                  0);
          goto LABEL_71;
        }
        v62 = v61 - 4;
        if ( v62 )
        {
          v63 = v62 - 4;
          if ( v63 )
          {
            v64 = v63 - 4;
            if ( v64 )
            {
              if ( v64 != 4 )
              {
                goto LABEL_233;
              }
              Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
              if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
              {
                if ( Options < 0x18 || !MasterIrp )
                {
                  MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
                  WdLogSingleEntry1(2LL, -1073741789LL);
                  WdLogGlobalForLineNumber = 4690;
                  goto LABEL_270;
                }
                CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
                MitigatedRangeCount = v93;
                if ( v93 < 0 )
                {
                  goto LABEL_264;
                }
                v65 = DpiFdoGetVirtualGpuType((__int64)a2);
                v45 = DxgkDdiRestoreMutableMigrationData(
                        *(_QWORD **)(DeviceExtension + 4032),
                        v65,
                        (struct _LUID *)MasterIrp,
                        (__int64)MasterIrp->MdlAddress,
                        *(_QWORD *)&MasterIrp->Flags);
                goto LABEL_263;
              }
              WdLogSingleEntry1(2LL, -1073741637LL);
              WdLogGlobalForLineNumber = 4681;
            }
            else
            {
              Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
              if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
              {
                if ( Options < 0x18 || !MasterIrp )
                {
                  MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
                  WdLogSingleEntry1(2LL, -1073741789LL);
                  WdLogGlobalForLineNumber = 4656;
                  goto LABEL_270;
                }
                CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
                MitigatedRangeCount = v93;
                if ( v93 < 0 )
                {
                  goto LABEL_264;
                }
                v66 = DpiFdoGetVirtualGpuType((__int64)a2);
                v45 = DxgkDdiSaveMutableMigrationData(
                        *(_QWORD **)(DeviceExtension + 4032),
                        v66,
                        (struct _LUID *)MasterIrp,
                        (__int64)MasterIrp->MdlAddress,
                        *(_QWORD *)&MasterIrp->Flags);
                goto LABEL_263;
              }
              WdLogSingleEntry1(2LL, -1073741637LL);
              WdLogGlobalForLineNumber = 4647;
            }
            goto LABEL_100;
          }
          Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
          if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
          {
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4904;
            goto LABEL_100;
          }
          if ( Options < 0x10 || !MasterIrp )
          {
            MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4913;
            goto LABEL_270;
          }
          v34 = DpiLiveMigrationWaitForFence(
                  (__int64)a1,
                  a2,
                  (struct _LUID *)MasterIrp,
                  (__int64)MasterIrp->MdlAddress,
                  1u);
          goto LABEL_71;
        }
        Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4863;
          goto LABEL_100;
        }
        if ( Options < 0xC || !MasterIrp || (v67 = 8LL, (unsigned int)v90 < 8) )
        {
          MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4874;
          goto LABEL_270;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
        MitigatedRangeCount = v93;
        if ( v93 < 0 )
        {
          goto LABEL_264;
        }
        v68 = DpiFdoGetVirtualGpuType((__int64)a2);
        MitigatedRangeCount = DxgkSendDirtyToVRAM(
                                *(_QWORD **)(DeviceExtension + 4032),
                                v68,
                                (struct _LUID *)MasterIrp,
                                (unsigned int)MasterIrp->MdlAddress,
                                (__int64)MasterIrp);
      }
      else
      {
        Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4793;
          goto LABEL_100;
        }
        if ( Options < 0xC || !MasterIrp || (v67 = 16LL, (unsigned int)v90 < 0x10) )
        {
          MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4804;
          goto LABEL_270;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
        MitigatedRangeCount = v93;
        if ( v93 < 0 )
        {
          goto LABEL_264;
        }
        v70 = DpiFdoGetVirtualGpuType((__int64)a2);
        MitigatedRangeCount = DxgkFillBufferWithDirty(
                                *(_QWORD **)(DeviceExtension + 4032),
                                v70,
                                (struct _LUID *)MasterIrp,
                                (unsigned int)MasterIrp->MdlAddress,
                                (__int64)MasterIrp);
        LODWORD(MasterIrp->MdlAddress) = MitigatedRangeCount;
      }
      v69 = 0LL;
      if ( MitigatedRangeCount >= 0 )
      {
        v69 = v67;
      }
      v89 = v69;
      goto LABEL_264;
    }
    Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
    if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
    {
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 4715;
      goto LABEL_100;
    }
    if ( Options < 0xC || !MasterIrp || (unsigned int)v90 < 4 )
    {
      MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 4726;
      goto LABEL_270;
    }
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
    MitigatedRangeCount = v93;
    if ( v93 < 0 )
    {
      goto LABEL_39;
    }
    v71 = DpiFdoGetVirtualGpuType((__int64)a2);
    DirtyBitplane = DxgkDdiGetDirtyBitplane(
                      *(_QWORD **)(DeviceExtension + 4032),
                      v71,
                      (struct _LUID *)MasterIrp,
                      (unsigned int)MasterIrp->MdlAddress);
    MitigatedRangeCount = DirtyBitplane;
    goto LABEL_215;
  }
  v74 = LowPart - 2253968;
  if ( !v74 )
  {
    Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
    if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
    {
      MitigatedRangeCount = STATUS_NOT_SUPPORTED;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 4964;
      goto LABEL_270;
    }
    if ( Options < 0x20 || !MasterIrp )
    {
      MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 4973;
      goto LABEL_270;
    }
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
    MitigatedRangeCount = v93;
    if ( v93 < 0 )
    {
      goto LABEL_264;
    }
    v87 = DpiFdoGetVirtualGpuType((__int64)a2);
    v45 = DxgkDdiWriteVirtualizedInterrupt(
            *(_QWORD **)(DeviceExtension + 4032),
            v87,
            (struct _LUID *)MasterIrp,
            (__int16)MasterIrp->MdlAddress,
            (__int64)&MasterIrp->Flags);
    goto LABEL_263;
  }
  v75 = v74 - 4;
  if ( !v75 )
  {
    Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck();
    if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) != 0 )
    {
      if ( Options < 8 || !MasterIrp || (unsigned int)v90 < 8 )
      {
        MitigatedRangeCount = STATUS_BUFFER_TOO_SMALL;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4764;
        goto LABEL_270;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
      MitigatedRangeCount = v93;
      if ( v93 >= 0 )
      {
        v84 = DpiFdoGetVirtualGpuType((__int64)a2);
        TransferSize = DxgkLiveMigrationGetTransferSize(
                         *(_QWORD **)(DeviceExtension + 4032),
                         v84,
                         (struct _LUID *)MasterIrp,
                         (__int64 *)&MasterIrp->Type);
        v86 = 0LL;
        MitigatedRangeCount = TransferSize;
        if ( TransferSize >= 0 )
        {
          v86 = 8LL;
        }
        v89 = v86;
      }
      goto LABEL_264;
    }
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 4753;
    goto LABEL_100;
  }
  v76 = v75 - 4;
  if ( !v76 )
  {
    if ( Options < 8 || !MasterIrp || Length < 4 )
    {
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 5001;
      goto LABEL_55;
    }
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v91, (__int64)a1, a2, 1, 0, 0);
    MitigatedRangeCount = v93;
    if ( v93 < 0 )
    {
      goto LABEL_39;
    }
    v83 = DpiFdoGetVirtualGpuType((__int64)a2);
    *(_DWORD *)&MasterIrp->Type = 0;
    if ( v83 )
    {
LABEL_216:
      v26 = 4LL;
      goto LABEL_40;
    }
    DirtyBitplane = (*(_DWORD *)(DeviceExtension + 5600) >> 2) & 1;
LABEL_215:
    *(_DWORD *)&MasterIrp->Type = DirtyBitplane;
    goto LABEL_216;
  }
  v77 = v76 - 940;
  if ( v77 )
  {
    v78 = v77 - 4;
    if ( v78 )
    {
      v79 = v78 - 20;
      if ( v79 )
      {
        if ( v79 != 91048 )
        {
          goto LABEL_233;
        }
        LODWORD(v90) = 0;
        v34 = DpiIndirectDdiIoControl(
                DeviceExtension,
                Options,
                (__int64)MasterIrp,
                Length,
                (__int64)MasterIrp,
                (__int64)&v90);
      }
      else
      {
        v34 = DpiFlexIovMitigationUpdate(a1, a2, (__int64)MasterIrp, Options, (__int64)MasterIrp, Length);
      }
    }
    else
    {
      v34 = DpiSetPartitionFlexIovVmbus(a1, a2, (struct _LUID *)a2->AssociatedIrp.MasterIrp, Options);
    }
    goto LABEL_71;
  }
  if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
  {
    MitigatedRangeCount = STATUS_ACCESS_DENIED;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 4489;
    goto LABEL_270;
  }
  v81 = DpiFdoGetVirtualGpuType((__int64)a2);
  VirtualizationFlags = DpiGetVirtualizationFlags(a1, v81, (__int64 *)&MasterIrp->Type, Options, MasterIrp, v90, &v94);
  v26 = v94;
  MitigatedRangeCount = VirtualizationFlags;
LABEL_266:
  if ( MitigatedRangeCount != STATUS_PENDING )
  {
    goto LABEL_271;
  }
  return MitigatedRangeCount;
}
