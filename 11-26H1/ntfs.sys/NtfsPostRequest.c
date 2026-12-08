/*
 * XREFs of NtfsPostRequest
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsFsdFileSystemControl
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NtfsAddToWorkqueInternal
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLockUserBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 */

__int64 __fastcall NtfsPostRequest(char *StartContext, PIRP Irp, char a3, char a4)
{
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  char v10; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG LowPart; // eax
  _BOOL8 v13; // r8
  ULONG Options; // r9d
  char v15; // r9
  char v16; // r8
  char *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r9
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned int v25; // esi
  LPCGUID ActivityIdThread; // rax
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-68h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+8h] BYREF

  if ( *((_DWORD *)StartContext + 7) )
  {
    NtfsCleanupFailedTransaction((__int64)StartContext, (__int64)Irp);
  }
  if ( (*((_DWORD *)StartContext + 3) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(MasterIrp);
    }
    *((_DWORD *)StartContext + 3) &= ~0x100000u;
  }
  if ( *((_QWORD *)StartContext + 50) )
  {
    TxfDereferenceTransaction((__int64 *)StartContext + 50, 1);
  }
  *((_DWORD *)StartContext + 1) |= 0x400u;
  NtfsCleanupIrpContext((__int64)StartContext, 0);
  *((_QWORD *)StartContext + 14) = Irp;
  if ( Irp && Irp->Type == 6 )
  {
    v10 = StartContext[32];
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    switch ( v10 )
    {
      case 3:
      case 4:
        StartContext[33] &= ~1u;
        if ( (StartContext[33] & 2) != 0 )
        {
          goto LABEL_20;
        }
        v13 = v10 == 3;
        break;
      case 12:
        if ( StartContext[33] != 1 )
        {
          goto LABEL_20;
        }
        LODWORD(v13) = 1;
        break;
      case 13:
        if ( StartContext[33] )
        {
          goto LABEL_20;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart != 590011 && LowPart != 589939 )
        {
          goto LABEL_20;
        }
        LODWORD(v13) = 1;
        break;
      case 20:
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( !Options )
        {
          goto LABEL_20;
        }
        LODWORD(v13) = 1;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_19:
    NtfsLockUserBuffer((__int64)StartContext, Irp, (LOCK_OPERATION)v13, Options);
LABEL_20:
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  *((_QWORD *)StartContext + 2) &= ~1uLL;
  if ( (*((_DWORD *)StartContext + 1) & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v15 = 0;
    }
    else
    {
      v15 = 1;
      if ( a3 )
      {
        v16 = 1;
LABEL_25:
        NtfsAddToWorkqueInternal((__int64)StartContext, (__int64)Irp, v16, v15);
        return 259LL;
      }
    }
    v16 = 0;
    goto LABEL_25;
  }
  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( Irp )
  {
    v18 = StartContext + 128;
    if ( IoGetActivityIdIrp(Irp, (LPGUID)StartContext + 8) < 0 )
    {
      v18 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v18 = StartContext + 128;
      *((GUID *)StartContext + 8) = *ActivityIdThread;
    }
    else
    {
      v18 = 0LL;
    }
  }
  *((_QWORD *)StartContext + 15) = v18;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(ClientId) = 0;
    McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_QUEUE, *((const GUID **)StartContext + 15), v20, (__int64)ClientId);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v21 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)NtfsFspDispatch,
          StartContext);
  v25 = v21;
  if ( v21 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
    {
      McTemplateK0pqd_EtwWriteTransfer(v23, v22, *((const GUID **)StartContext + 15), v24, 0, v21);
    }
    if ( NtfsStatusDebugFlags
      && v25 < 0xFFFFFFED
      && v25 != -1073741802
      && v25 != -1073741807
      && v25 + 2147483643 > 1
      && v25 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v25, 0x25045Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, v25, Irp != 0LL, (v25 & 0x80000000) == 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
  return 259LL;
}
