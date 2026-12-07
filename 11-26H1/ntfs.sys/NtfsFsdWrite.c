/*
 * XREFs of NtfsFsdWrite
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonWrite
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompleteMdl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoOnNewStack
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRestoreTopLevelIrpWithoutContext
 *     NtfsSetTopLevelWithoutIrpContext
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, _IRP *a2)
{
  int Status; // edi
  __int64 *v4; // rbx
  __int64 *v5; // r15
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // rdx
  unsigned __int64 FsContext; // r8
  PDEVICE_OBJECT DeviceObject; // rcx
  __int64 p_Flags; // r14
  ULONG_PTR v10; // rsi
  BOOLEAN IsOperationSynchronous; // al
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // eax
  unsigned __int64 v18; // r14
  NTSTATUS v19; // eax
  char v20; // bl
  int v22; // eax
  void *v23; // rsp
  __int64 v24[82]; // [rsp+0h] [rbp-290h] BYREF
  char v25; // [rsp+290h] [rbp+0h]
  int v26; // [rsp+294h] [rbp+4h]
  unsigned __int64 v27; // [rsp+298h] [rbp+8h] BYREF
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+2A0h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+2A8h] [rbp+18h] BYREF
  unsigned __int64 v30; // [rsp+2B0h] [rbp+20h]
  unsigned __int64 v31; // [rsp+2B8h] [rbp+28h] BYREF
  $F82DC81B3171F0EF43F9CA834AE6C12A *v32; // [rsp+2C0h] [rbp+30h]
  unsigned __int64 HighLimit; // [rsp+2C8h] [rbp+38h] BYREF
  unsigned __int64 LowLimit; // [rsp+2D0h] [rbp+40h] BYREF
  __int64 *v35; // [rsp+2D8h] [rbp+48h]
  _IRP *v36; // [rsp+2E0h] [rbp+50h]
  ULONG_PTR v37; // [rsp+2E8h] [rbp+58h]
  unsigned __int64 v38; // [rsp+2F0h] [rbp+60h]
  unsigned __int64 v39; // [rsp+2F8h] [rbp+68h]
  _OWORD v40[2]; // [rsp+300h] [rbp+70h] BYREF
  __int64 v41; // [rsp+320h] [rbp+90h]

  v36 = a2;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  Status = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v25 = 0;
  LOWORD(Context.ErrorCode) = 0;
  *(_DWORD *)&Context.NodeByteSize = 0;
  v5 = 0LL;
  v35 = 0LL;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  v32 = p_CurrentStackLocation;
  FsContext = (unsigned __int64)p_CurrentStackLocation->CurrentStackLocation->FileObject->FsContext;
  v30 = FsContext;
  v38 = FsContext;
  if ( FsContext )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 4) == 0
      || (v22 = *(_DWORD *)(FsContext + 200), v25 = 1, (v22 & 0x10) == 0) )
    {
      v25 = 0;
    }
  }
  DeviceObject = p_CurrentStackLocation->CurrentStackLocation->DeviceObject;
  p_Flags = (__int64)&DeviceObject[1].Flags;
  if ( DeviceObject->Size < 0x33C0u )
  {
    p_Flags = 0LL;
  }
  v10 = NtfsInitializeTopLevelIrp((__int64)v40, 0, p_Flags);
  v37 = v10;
  if ( !v25 )
  {
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    Status = NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 0, (GUID **)&BugCheckParameter2);
    v27 = 12288LL;
    if ( Status == -1073741670
      && (v27 = 12288LL, IoIsOperationSynchronous(a2))
      && (v27 = 12288LL, (a2->Flags & 2) != 0)
      && (v27 = 12288LL, v32->CurrentStackLocation->Parameters.Read.Length <= 0x1000) )
    {
      v23 = alloca(656LL);
      v4 = v24;
      BugCheckParameter2 = (ULONG_PTR)v24;
      v27 = (unsigned __int64)v24;
      memset(v24, 0, sizeof(v24));
      Status = NtfsInitializeIrpContextInternal(a2, 1, 0, (GUID **)&v27);
      if ( !Status )
      {
        *(_WORD *)(v27 + 2) = 656;
      }
      v27 = 12944LL;
    }
    else
    {
      v4 = (__int64 *)BugCheckParameter2;
    }
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0x260328u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, Status, a2 != 0LL, Status >= 0);
      return (unsigned int)Status;
    }
    v12 = *((_BYTE *)v4 + 33);
    if ( (v12 & 2) != 0 && (v12 & 4) == 0 )
    {
      a2->MdlAddress = 0LL;
    }
    KeEnterCriticalRegion();
    v15 = *(_QWORD *)(v10 + 32);
    if ( !v15 )
    {
      *(_DWORD *)(v10 + 4) = 1397118030;
      *(_QWORD *)(v10 + 32) = v4;
      *((_DWORD *)v4 + 3) |= 0x100000u;
      IoSetTopLevelIrp((PIRP)v10);
      if ( !*(_BYTE *)(v10 + 1) )
      {
        v16 = *((_DWORD *)v4 + 108);
        goto LABEL_15;
      }
      v15 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL);
    }
    v16 = *((_DWORD *)v4 + 108) | *(_DWORD *)(v15 + 436);
LABEL_15:
    v17 = v16 & 0xFFFFFBFF;
    *((_DWORD *)v4 + 108) = v17;
    *((_DWORD *)v4 + 109) |= v17;
    v4[18] = *(_QWORD *)(v10 + 32);
    if ( *(_BYTE *)(p_Flags + 10496) )
    {
      *((LARGE_INTEGER *)v4 + 62) = KeQueryPerformanceCounter(0LL);
    }
    v18 = v27;
LABEL_18:
    v39 = v18;
    while ( !v25 )
    {
      if ( Status == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((__int64)v4);
      }
      else if ( Status == 871 )
      {
        v32->CurrentStackLocation->Control &= ~1u;
        NtfsWaitForOplockCompletionEvent(v13, a2, v14, (_KEVENT *)(v4[26] + 8), v24[80], 0);
        v26 = 0;
        NtfsFreeIoContext((__int64)v4);
        Status = a2->IoStatus.Status;
        v26 = Status;
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741802
            && Status != -1073741807
            && (unsigned int)(Status + 2147483643) > 1
            && Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v4, Status, 0x2603A7u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)v4, (__int64)a2, Status, v36 != 0LL, 0);
          goto LABEL_53;
        }
      }
      else if ( CcIsCacheManagerCallbackNeeded(Status) )
      {
        *(&Context.NodeByteSize + 1) = 0;
        Context.NodeByteSize = 8;
        Context.ErrorCode = Status;
        CcErrorCallbackRoutine(&Context);
      }
      if ( v4 )
      {
        NtfsPreRequestProcessingExtend((__int64)v4, Status);
      }
      if ( (*((_BYTE *)v4 + 33) & 4) != 0 )
      {
        v19 = NtfsCompleteMdl((__int64)v4, (__int64)a2);
      }
      else
      {
        if ( !v5 )
        {
          v5 = &v24[70];
          v35 = &v24[70];
        }
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= v18 )
        {
          v19 = NtfsCommonWriteOnNewStack((__int64)v4, (__int64)a2, (__int64)v5, v30);
        }
        else
        {
          v19 = NtfsCommonWrite((__int64)v4, a2, v5);
        }
      }
      Status = v19;
      v26 = v19;
      if ( !v19
        || v19 != STATUS_WAIT_FOR_OPLOCK
        && v19 != STATUS_CANT_WAIT
        && v19 != STATUS_LOG_FILE_FULL
        && !CcIsCacheManagerCallbackNeeded(v19)
        || (_OWORD *)v10 != v40 )
      {
        goto LABEL_53;
      }
    }
    if ( (_OWORD *)v10 == v40 )
    {
      v20 = 0;
    }
    else
    {
      v20 = NtfsSetTopLevelWithoutIrpContext(v10);
    }
    v31 = 0LL;
    v27 = 0LL;
    IoGetStackLimits(&v27, &v31);
    if ( (unsigned __int64)&v31 - v27 <= 0x2000 )
    {
      NtfsPagingFileIoOnNewStack((__int64)a2, v30);
    }
    else
    {
      NtfsPagingFileIo(a2, v30);
    }
    if ( v20 )
    {
      NtfsRestoreTopLevelIrpWithoutContext();
    }
    Status = 259;
    v26 = 259;
LABEL_53:
    KeLeaveCriticalRegion();
    return (unsigned int)Status;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v30 + 184) + 4LL) & 1) == 0 )
  {
    KeEnterCriticalRegion();
    v18 = 12288LL;
    goto LABEL_18;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x26034Eu);
  }
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, -1073741533, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x26034Fu);
  }
  return 3221225763LL;
}
