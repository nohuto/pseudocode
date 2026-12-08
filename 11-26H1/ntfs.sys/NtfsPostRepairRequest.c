/*
 * XREFs of NtfsPostRepairRequest
 * Callers:
 *     NtfsPostAsyncRepairRequest
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsFreeRepairItem
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsRepairIsTopLevelNtfs
 *     NtfsRepairIsTopLevelRequest
 *     NtfsSetCancelRoutine
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _IRP *a2)
{
  unsigned __int64 v4; // rbx
  NTSTATUS v5; // r15d
  char v6; // r12
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // rsi
  __int64 v9; // rax
  _LIST_ENTRY *v10; // rcx
  KIRQL v11; // r12
  int v12; // eax
  KIRQL v13; // al
  int v14; // eax
  unsigned __int64 v15; // rsi
  __int64 v16; // r9
  char v17; // si
  int v18; // eax
  LPCGUID ActivityIdThread; // rax
  unsigned __int64 *v20; // rdx
  _IRP *v21; // rcx
  char v22; // al
  _IRP *MasterIrp; // rax
  _LIST_ENTRY *TopLevelIrpContext; // r14
  _LIST_ENTRY *Flink; // rsi
  unsigned __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  int v32; // [rsp+40h] [rbp-40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  char v34; // [rsp+C0h] [rbp+40h]
  HANDLE ThreadHandle; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp+58h]

  v36 = *(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 384) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v32) = 0;
  v34 = 1;
  v5 = 0;
  v6 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( v36 == -1073741774 )
  {
    *(_DWORD *)(v4 + 16) |= 4u;
  }
  StartContext = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 24) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( byte_140099E54 && !byte_140099E55 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  if ( NtfsRepairIsTopLevelRequest(a1) )
  {
    v9 = *(_QWORD *)(a1 + 384);
    if ( v9 )
    {
      if ( (v9 & 3) == 0 )
      {
        if ( a2 && byte_140099E55 )
        {
          *(_DWORD *)(v4 + 16) |= 1u;
          *(_DWORD *)(v4 + 20) = 0;
        }
        else
        {
          v34 = 0;
        }
        goto LABEL_26;
      }
      if ( (v9 & 2) != 0 && a2 && byte_140099E55 )
      {
        goto LABEL_45;
      }
    }
LABEL_75:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    Flink = TopLevelIrpContext[24].Flink;
    if ( ((unsigned __int8)Flink & 2) != 0 )
    {
      v26 = (unsigned __int64)Flink & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v26 + 20), 0, 1) )
      {
        NtfsFreeRepairItem((_QWORD *)v26);
      }
      TopLevelIrpContext[24].Flink = (_LIST_ENTRY *)(v26 | 1);
    }
    v27 = *(_QWORD *)(a1 + 384);
    if ( v27 && (v27 & 3) == 0 )
    {
      v28 = v4 | 1;
      *(_QWORD *)(a1 + 384) = 0LL;
      if ( (v6 & 2) != 0 && !NtfsRepairIsTopLevelRequest(a1) )
      {
        v28 |= 2uLL;
      }
      TopLevelIrpContext[24].Flink = (_LIST_ENTRY *)v28;
    }
    return v36;
  }
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 144) + 12LL), 0x14u)
    && LOBYTE(TopLevelIrp->Type)
    && (!HIBYTE(TopLevelIrp->Type)
     || (v10 = TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink, (HIDWORD(v10->Flink) & 0x200) == 0)
     || _bittest((const signed __int32 *)&v10->Blink + 1, 0x14u)) )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
    *(_DWORD *)(v4 + 20) = 1;
    v34 = 0;
  }
  else
  {
    if ( NtfsRepairIsTopLevelNtfs((_LIST_ENTRY *)a1) && (*(_BYTE *)(a1 + 384) & 1) != 0 )
    {
      goto LABEL_75;
    }
    v34 = 0;
  }
LABEL_26:
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
  v12 = *(_DWORD *)(StartContext + 5564);
  if ( (v12 & 1) != 0 )
  {
    if ( (v12 & 0x400) != 0 )
    {
      v5 = STATUS_UNSUCCESSFUL;
LABEL_42:
      v17 = v34;
      goto LABEL_43;
    }
  }
  else if ( (v12 & 4) != 0 )
  {
    LODWORD(ThreadHandle) = 20;
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v11);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      v14 = *(_DWORD *)(StartContext + 5564);
      if ( (v14 & 1) != 0 )
      {
        break;
      }
      if ( (v14 & 4) == 0 )
      {
        v5 = STATUS_UNSUCCESSFUL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2E0546u);
        }
        goto LABEL_41;
      }
      LODWORD(ThreadHandle) = (_DWORD)ThreadHandle - 1;
    }
    while ( (_DWORD)ThreadHandle );
  }
  else
  {
    ThreadHandle = 0LL;
    *(_DWORD *)(StartContext + 5564) = v12 | 4;
    KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v11);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = PsCreateSystemThread(
           &ThreadHandle,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           (PKSTART_ROUTINE)NtfsProcessRepairQueue,
           (PVOID)StartContext);
    if ( v5 < 0 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      *(_DWORD *)(StartContext + 5564) &= ~4u;
      v11 = v13;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
      ZwClose(ThreadHandle);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      *(_DWORD *)(StartContext + 5564) = *(_DWORD *)(StartContext + 5564) & 0xFFFFFFFA | 1;
    }
LABEL_41:
    if ( v5 < 0 )
    {
      goto LABEL_42;
    }
  }
  if ( a2 )
  {
    v15 = v4 + 184;
    if ( IoGetActivityIdIrp(a2, (LPGUID)(v4 + 184)) < 0 )
    {
      v15 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v15 = v4 + 184;
      *(GUID *)(v4 + 184) = *ActivityIdThread;
    }
    else
    {
      v15 = 0LL;
    }
  }
  *(_QWORD *)(v4 + 176) = v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Timeout) = 8;
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, *(const GUID **)(v4 + 176), v16, (__int64)Timeout);
  }
  v20 = *(unsigned __int64 **)(StartContext + 5552);
  if ( *v20 != StartContext + 5544 )
  {
    __fastfail(3u);
  }
  v17 = v34;
  *(_QWORD *)v4 = StartContext + 5544;
  *(_QWORD *)(v4 + 8) = v20;
  *v20 = v4;
  *(_QWORD *)(StartContext + 5552) = v4;
  ++*(_DWORD *)(StartContext + 5560);
  if ( v34 )
  {
    v21 = *(_IRP **)(*(_QWORD *)(a1 + 144) + 112LL);
    *(_QWORD *)(v4 + 48) = v21;
    if ( !NtfsSetCancelRoutine(v21, (__int64)NtfsCancelRepairRequest, v4, 0) )
    {
      *(_DWORD *)(v4 + 16) &= ~1u;
      v22 = NtfsStatusDebugFlags;
      *(_QWORD *)(v4 + 48) = 0LL;
      if ( v22 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E0595u);
      }
      v36 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_140098EA0 + 3);
      v17 = 0;
    }
  }
  v32 = *(_DWORD *)(v4 + 16);
LABEL_43:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v11);
  if ( v5 < 0 )
  {
    v29 = *(_QWORD *)(a1 + 384);
    if ( v29 && (v29 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v4);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    return v36;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5568), 0, 0);
  if ( !v17 )
  {
    v6 = v32;
    goto LABEL_75;
  }
LABEL_45:
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  v18 = *(_DWORD *)(v4 + 16);
  if ( (v18 & 0x10) == 0 )
  {
    if ( (v18 & 0x800) != 0 )
    {
      if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        *(_OWORD *)&MasterIrp->Type = *(_OWORD *)(v4 + 112);
        *(_OWORD *)&MasterIrp->Flags = *(_OWORD *)(v4 + 128);
        a2->IoStatus.Information = 32LL;
      }
      v36 = 0;
    }
    else
    {
      v36 = -1073741608;
    }
    *(_QWORD *)(a1 + 384) = 0LL;
    while ( *(_DWORD *)(v4 + 20) )
    {
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    }
    goto LABEL_49;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140098EB0 + 1);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E05CBu);
  }
  v36 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1) )
  {
LABEL_49:
    NtfsFreeRepairItem((_QWORD *)v4);
  }
  return v36;
}
