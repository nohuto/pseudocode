/*
 * XREFs of NtfsPostRequest @ 0x1400047D0
 * Callers:
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x140008D70 (NtfsAddToWorkqueInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140045370 (McTemplateK0pqd_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, char a3, char a4)
{
  __int64 v6; // rdi
  PIRP TopLevelIrp; // rax
  _IRP *v9; // rcx
  unsigned int *v10; // r9
  char v11; // cl
  unsigned int v12; // eax
  _BOOL8 v13; // r8
  __int64 v14; // r8
  char *v16; // rsi
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r9
  unsigned int v22; // esi
  _OWORD *ActivityIdThread; // rax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+8h] BYREF

  v6 = a2;
  if ( StartContext[7] )
    NtfsCleanupFailedTransaction(StartContext);
  if ( (StartContext[3] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      v9 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v9);
    }
    StartContext[3] &= ~0x100000u;
  }
  if ( *((_QWORD *)StartContext + 50) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(StartContext + 100, a2);
  }
  StartContext[1] |= 0x400u;
  NtfsCleanupIrpContext(StartContext, 0LL);
  *((_QWORD *)StartContext + 14) = v6;
  if ( v6 && *(_WORD *)v6 == 6 )
  {
    v11 = *((_BYTE *)StartContext + 32);
    v10 = *(unsigned int **)(v6 + 184);
    switch ( v11 )
    {
      case 3:
      case 4:
        *((_BYTE *)StartContext + 33) &= ~1u;
        if ( (*((_BYTE *)StartContext + 33) & 2) != 0 )
          goto LABEL_20;
        v13 = v11 == 3;
        break;
      case 12:
        if ( *((_BYTE *)StartContext + 33) != 1 )
          goto LABEL_20;
        v13 = 1LL;
        break;
      case 13:
        if ( *((_BYTE *)StartContext + 33) )
          goto LABEL_20;
        v12 = v10[6];
        if ( v12 != 590011 && v12 != 589939 )
          goto LABEL_20;
        v13 = 1LL;
        break;
      case 20:
        v10 = (unsigned int *)v10[4];
        if ( !(_DWORD)v10 )
          goto LABEL_20;
        v13 = 1LL;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    v10 = (unsigned int *)v10[2];
LABEL_19:
    NtfsLockUserBuffer(StartContext, v6, v13, v10);
LABEL_20:
    *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
  }
  *((_QWORD *)StartContext + 2) &= ~1uLL;
  if ( (StartContext[1] & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v10 = 0LL;
    }
    else
    {
      LOBYTE(v10) = 1;
      if ( a3 )
      {
        v14 = 1LL;
LABEL_25:
        NtfsAddToWorkqueInternal(StartContext, v6, v14, v10);
        return 259LL;
      }
    }
    v14 = 0LL;
    goto LABEL_25;
  }
  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( v6 )
  {
    v16 = (char *)(StartContext + 32);
    if ( (int)IoGetActivityIdIrp(v6, StartContext + 32) < 0 )
      v16 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v16 = (char *)(StartContext + 32);
      *((_OWORD *)StartContext + 8) = *ActivityIdThread;
    }
    else
    {
      v16 = 0LL;
    }
  }
  *((_QWORD *)StartContext + 15) = v16;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_QUEUE, *((_QWORD *)StartContext + 15));
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, NtfsFspDispatch, StartContext);
  v22 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
      McTemplateK0pqd_EtwWriteTransfer(v20, v19, *((_QWORD *)StartContext + 15), v21, 0, v18);
    if ( NtfsStatusDebugFlags
      && v22 < 0xFFFFFFED
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(StartContext, v22, 2425946LL);
    }
    LOBYTE(v21) = v6 != 0;
    NtfsExtendedCompleteRequestInternal(StartContext, v6, v22, v21, (v22 & 0x80000000) == 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
  return 259LL;
}
