/*
 * XREFs of NtfsPostRepairRequest @ 0x140001898
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400EA4A8 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSetCancelRoutine @ 0x140025320 (NtfsSetCancelRoutine.c)
 *     NtfsFreeRepairItem @ 0x140041484 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x14004153C (NtfsRepairIsTopLevelRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x140041984 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x14004ECB0 (NtfsRepairIsTopLevelNtfs.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  NTSTATUS v5; // r15d
  char v6; // r12
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // rsi
  char IsTopLevelRequest; // al
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  KIRQL v13; // r12
  int v14; // eax
  KIRQL v15; // al
  int v16; // eax
  unsigned __int64 v17; // rsi
  char v18; // si
  int v19; // eax
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 *v21; // rdx
  __int64 v22; // rcx
  char v23; // al
  _OWORD *v24; // rax
  __int64 TopLevelIrpContext; // r14
  __int64 v26; // rsi
  unsigned __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  int v32; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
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
    *(_DWORD *)(v4 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 24) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( byte_140099E54 && !byte_140099E55 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  IsTopLevelRequest = NtfsRepairIsTopLevelRequest(a1);
  v10 = 0LL;
  if ( IsTopLevelRequest )
  {
    v11 = *(_QWORD *)(a1 + 384);
    if ( v11 )
    {
      if ( (v11 & 3) == 0 )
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
      if ( (v11 & 2) != 0 && a2 && byte_140099E55 )
        goto LABEL_45;
    }
LABEL_75:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1, v10);
    v26 = *(_QWORD *)(TopLevelIrpContext + 384);
    if ( (v26 & 2) != 0 )
    {
      v27 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v27 + 20), 0, 1) )
        NtfsFreeRepairItem((PVOID)v27);
      *(_QWORD *)(TopLevelIrpContext + 384) = v27 | 1;
    }
    v28 = *(_QWORD *)(a1 + 384);
    if ( v28 && (v28 & 3) == 0 )
    {
      v29 = v4 | 1;
      *(_QWORD *)(a1 + 384) = 0LL;
      if ( (v6 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        v29 |= 2uLL;
      *(_QWORD *)(TopLevelIrpContext + 384) = v29;
    }
    return v36;
  }
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 144) + 12LL), 0x14u)
    && *(_BYTE *)TopLevelIrp
    && (!*((_BYTE *)TopLevelIrp + 1)
     || (v12 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v12 + 4) & 0x200) == 0)
     || _bittest((const signed __int32 *)(v12 + 12), 0x14u)) )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
    *(_DWORD *)(v4 + 20) = 1;
    v34 = 0;
  }
  else
  {
    if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) && (*(_BYTE *)(a1 + 384) & 1) != 0 )
      goto LABEL_75;
    v34 = 0;
  }
LABEL_26:
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
  v14 = *(_DWORD *)(StartContext + 5564);
  if ( (v14 & 1) != 0 )
  {
    if ( (v14 & 0x400) != 0 )
    {
      v5 = -1073741823;
LABEL_42:
      v18 = v34;
      goto LABEL_43;
    }
  }
  else if ( (v14 & 4) != 0 )
  {
    LODWORD(ThreadHandle) = 20;
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v13);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      v16 = *(_DWORD *)(StartContext + 5564);
      if ( (v16 & 1) != 0 )
        break;
      if ( (v16 & 4) == 0 )
      {
        v5 = -1073741823;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3016006LL);
        goto LABEL_41;
      }
      LODWORD(ThreadHandle) = (_DWORD)ThreadHandle - 1;
    }
    while ( (_DWORD)ThreadHandle );
  }
  else
  {
    ThreadHandle = 0LL;
    *(_DWORD *)(StartContext + 5564) = v14 | 4;
    KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v13);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = PsCreateSystemThread(
           &ThreadHandle,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           NtfsProcessRepairQueue,
           (PVOID)StartContext);
    if ( v5 < 0 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      *(_DWORD *)(StartContext + 5564) &= ~4u;
      v13 = v15;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
      ZwClose(ThreadHandle);
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      *(_DWORD *)(StartContext + 5564) = *(_DWORD *)(StartContext + 5564) & 0xFFFFFFFA | 1;
    }
LABEL_41:
    if ( v5 < 0 )
      goto LABEL_42;
  }
  if ( a2 )
  {
    v17 = v4 + 184;
    if ( (int)IoGetActivityIdIrp(a2, v4 + 184) < 0 )
      v17 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v17 = v4 + 184;
      *(_OWORD *)(v4 + 184) = *ActivityIdThread;
    }
    else
    {
      v17 = 0LL;
    }
  }
  *(_QWORD *)(v4 + 176) = v17;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, *(_QWORD *)(v4 + 176));
  v21 = *(unsigned __int64 **)(StartContext + 5552);
  if ( *v21 != StartContext + 5544 )
    __fastfail(3u);
  v18 = v34;
  *(_QWORD *)v4 = StartContext + 5544;
  *(_QWORD *)(v4 + 8) = v21;
  *v21 = v4;
  *(_QWORD *)(StartContext + 5552) = v4;
  ++*(_DWORD *)(StartContext + 5560);
  if ( v34 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 112LL);
    *(_QWORD *)(v4 + 48) = v22;
    if ( !(unsigned __int8)NtfsSetCancelRoutine(v22, NtfsCancelRepairRequest, v4, 0LL) )
    {
      *(_DWORD *)(v4 + 16) &= ~1u;
      v23 = NtfsStatusDebugFlags;
      *(_QWORD *)(v4 + 48) = 0LL;
      if ( v23 )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016085LL);
      v36 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_140098EA0 + 3);
      v18 = 0;
    }
  }
  v32 = *(_DWORD *)(v4 + 16);
LABEL_43:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v13);
  if ( v5 < 0 )
  {
    v30 = *(_QWORD *)(a1 + 384);
    if ( v30 && (v30 & 3) == 0 )
    {
      NtfsFreeRepairItem((PVOID)v4);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    return v36;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5568), 0, 0);
  if ( !v18 )
  {
    v6 = v32;
    goto LABEL_75;
  }
LABEL_45:
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  v19 = *(_DWORD *)(v4 + 16);
  if ( (v19 & 0x10) == 0 )
  {
    if ( (v19 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v24 = (_OWORD *)a2[3];
        *v24 = *(_OWORD *)(v4 + 112);
        v24[1] = *(_OWORD *)(v4 + 128);
        a2[7] = 32LL;
      }
      v36 = 0;
    }
    else
    {
      v36 = -1073741608;
    }
    *(_QWORD *)(a1 + 384) = 0LL;
    while ( *(_DWORD *)(v4 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_49;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140098EB0 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016139LL);
  v36 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1) )
LABEL_49:
    NtfsFreeRepairItem((PVOID)v4);
  return v36;
}
