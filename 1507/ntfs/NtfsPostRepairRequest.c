/*
 * XREFs of NtfsPostRepairRequest @ 0x1C003CE48
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C019921C (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0006DD0 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsFreeRepairItem @ 0x1C003C4B0 (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C003D8EC (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x1C003D924 (NtfsRepairIsTopLevelNtfs.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C003D964 (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r14d
  unsigned __int64 v3; // rdi
  NTSTATUS v6; // r12d
  bool v7; // bl
  __int64 StartContext; // rbp
  PIRP TopLevelIrp; // r15
  __int64 v10; // rax
  char v11; // r15
  __int64 TopLevelIrpContext; // rbp
  __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  KIRQL v21; // al
  int i; // ebx
  int v23; // eax
  int ActivityIdIrp; // eax
  __int64 v25; // r9
  __int64 v26; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 v28; // xmm0
  unsigned __int64 *v29; // rdx
  __int64 v30; // rcx
  char v31; // al
  int v32; // eax
  _OWORD *v33; // rax
  __int64 v34; // rax
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  int v38; // [rsp+C0h] [rbp+18h]
  HANDLE ThreadHandle; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 344) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v38) = 0;
  v6 = 0;
  v7 = 1;
  if ( v2 == -1073741774 )
    *(_DWORD *)(v3 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 16) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    v10 = *(_QWORD *)(a1 + 344);
    if ( !v10 || (v10 & 3) != 0 )
    {
      if ( (v10 & 2) != 0 && a2 )
        goto LABEL_65;
LABEL_11:
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      v13 = *(_QWORD *)(TopLevelIrpContext + 344);
      if ( (v13 & 2) != 0 )
      {
        v14 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v14 + 20), 0, 1) )
          NtfsFreeRepairItem((_QWORD *)v14);
        *(_QWORD *)(TopLevelIrpContext + 344) = v14 | 1;
      }
      v15 = *(_QWORD *)(a1 + 344);
      if ( v15 && (v15 & 3) == 0 )
      {
        v16 = v3 | 1;
        *(_QWORD *)(a1 + 344) = 0LL;
        if ( (v38 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
          v16 |= 2uLL;
        *(_QWORD *)(TopLevelIrpContext + 344) = v16;
      }
      return v2;
    }
    if ( a2 )
    {
      *(_DWORD *)(v3 + 16) |= 1u;
      v11 = 1;
      *(_DWORD *)(v3 + 20) = 0;
    }
    else
    {
      v11 = 0;
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 8LL) & 0x100000) != 0
         && *(_BYTE *)TopLevelIrp
         && (!*((_BYTE *)TopLevelIrp + 1)
          || (v18 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v18 + 4) & 0x200) == 0)
          || (*(_DWORD *)(v18 + 8) & 0x100000) != 0) )
  {
    *(_DWORD *)(v3 + 16) |= 2u;
    v11 = 0;
    *(_DWORD *)(v3 + 20) = 1;
  }
  else
  {
    if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) )
      v7 = (*(_BYTE *)(a1 + 344) & 1) == 0;
    v11 = 0;
    if ( !v7 )
      goto LABEL_11;
  }
  LOBYTE(v19) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
  NewIrql = v19;
  v20 = *(_DWORD *)(StartContext + 5612);
  if ( (v20 & 1) != 0 )
  {
    if ( (v20 & 0x400) != 0 )
    {
      v6 = -1073741823;
      goto LABEL_48;
    }
  }
  else
  {
    if ( (v20 & 4) == 0 )
    {
      *(_DWORD *)(StartContext + 5612) = v20 | 4;
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5584), v19);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 512;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             0LL,
             0LL,
             NtfsProcessRepairQueue,
             (PVOID)StartContext);
      if ( v6 < 0 )
      {
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
        *(_DWORD *)(StartContext + 5612) &= ~4u;
        NewIrql = v21;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(StartContext + 244));
        ZwClose(ThreadHandle);
        NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
        *(_DWORD *)(StartContext + 5612) = *(_DWORD *)(StartContext + 5612) & 0xFFFFFFFA | 1;
      }
LABEL_48:
      if ( v6 < 0 )
        goto LABEL_63;
      goto LABEL_40;
    }
    for ( i = 20; i; --i )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5584), v19);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      LOBYTE(v19) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5584));
      NewIrql = v19;
      v23 = *(_DWORD *)(StartContext + 5612);
      if ( (v23 & 1) != 0 )
        break;
      if ( (v23 & 4) == 0 )
      {
        v6 = -1073741823;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 3016107);
        goto LABEL_48;
      }
    }
  }
LABEL_40:
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 184);
    v26 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v26 = v3 + 184;
    *(_QWORD *)(v3 + 176) = v26;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v19);
    v26 = (__int64)ActivityIdThread;
    if ( ActivityIdThread )
    {
      v28 = *ActivityIdThread;
      *(_QWORD *)(v3 + 176) = v3 + 184;
      *(_OWORD *)(v3 + 184) = v28;
    }
    else
    {
      *(_QWORD *)(v3 + 176) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(ClientId) = 8;
    Template_pq(v26, &WORKITEM_QUEUE, *(const GUID **)(v3 + 176), v25, (__int64)ClientId);
  }
  v29 = *(unsigned __int64 **)(StartContext + 5600);
  *(_QWORD *)v3 = StartContext + 5592;
  *(_QWORD *)(v3 + 8) = v29;
  if ( *v29 != StartContext + 5592 )
    __fastfail(3u);
  *v29 = v3;
  *(_QWORD *)(StartContext + 5600) = v3;
  ++*(_DWORD *)(StartContext + 5608);
  if ( v11 )
  {
    v30 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 72LL);
    *(_QWORD *)(v3 + 48) = v30;
    if ( !NtfsSetCancelRoutine(v30, (__int64)NtfsCancelRepairRequest, v3, 0) )
    {
      *(_DWORD *)(v3 + 16) &= ~1u;
      v11 = 0;
      v31 = NtfsStatusDebugFlags;
      *(_QWORD *)(v3 + 48) = 0LL;
      if ( v31 )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 3016186);
      v2 = -1073741536;
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070560 + 3);
    }
  }
  v38 = *(_DWORD *)(v3 + 16);
LABEL_63:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5584), NewIrql);
  if ( v6 < 0 )
  {
    v34 = *(_QWORD *)(a1 + 344);
    if ( v34 && (v34 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v3);
      *(_QWORD *)(a1 + 344) = 0LL;
    }
    return v2;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5616), 0, 0);
  if ( !v11 )
    goto LABEL_11;
LABEL_65:
  KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
  v32 = *(_DWORD *)(v3 + 16);
  if ( (v32 & 0x10) == 0 )
  {
    if ( (v32 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v33 = (_OWORD *)a2[3];
        *v33 = *(_OWORD *)(v3 + 112);
        v33[1] = *(_OWORD *)(v3 + 128);
        a2[7] = 32LL;
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741608;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 3016304);
    }
    *(_QWORD *)(a1 + 344) = 0LL;
    while ( *(_DWORD *)(v3 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_79;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C0070570 + 1);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 3016240);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20), 0, 1) )
LABEL_79:
    NtfsFreeRepairItem((_QWORD *)v3);
  return v2;
}
