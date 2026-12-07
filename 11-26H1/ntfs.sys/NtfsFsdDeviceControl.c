/*
 * XREFs of NtfsFsdDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonDeviceControl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG LowPart; // eax
  __int64 VcbFromIrp; // rax
  GUID *v6; // rsi
  int v7; // edi
  _IO_STACK_LOCATION *v8; // rax
  PFILE_OBJECT FileObject; // rax
  unsigned __int64 FsContext; // rsi
  _BYTE *FsContext2; // rax
  __int64 v13; // r14
  ULONG_PTR v14; // [rsp+48h] [rbp-50h]
  _OWORD v15[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+70h] [rbp-28h]
  _IRP *v17; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN IsOperationSynchronous; // [rsp+B0h] [rbp+18h]
  GUID *v19; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 508004 || LowPart == 5488640 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0LL;
    v19 = 0LL;
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v14 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
    NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v19);
    v6 = v19;
    NtfsUpdateIrpContextWithTopLevel((__int64)v19, v14);
    if ( v6 )
    {
      NtfsPreRequestProcessingExtend((__int64)v6, 0);
    }
    v7 = NtfsCommonDeviceControl((__int64)v6, a2);
    KeLeaveCriticalRegion();
    return (unsigned int)v7;
  }
  LODWORD(v17) = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v13 = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      if ( FsContext2[88] == 4 )
      {
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                   + 6);
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v8 = a2->Tail.Overlay.CurrentStackLocation;
        v8[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DeviceControlCompletionRoutine;
        v8[-1].Context = 0LL;
        v8[-1].Control = -32;
        KeEnterCriticalRegion();
        v7 = NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v13 + 224), a2, v13, FsContext, 0LL, (NTSTATUS *)&v17);
        KeLeaveCriticalRegion();
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v7 < 0xFFFFFFED
            && v7 != -1073741802
            && v7 != -1073741807
            && (unsigned int)(v7 + 2147483643) > 1
            && v7 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v7, 0xB0115u);
          }
          NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v7, a2 != 0LL, v7 >= 0);
        }
        else
        {
          return (unsigned int)v17;
        }
        return (unsigned int)v7;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DEu);
  }
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DFu);
  }
  return 3221225485LL;
}
