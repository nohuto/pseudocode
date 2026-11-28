/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x140008D70
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAddToWorkque @ 0x140009170 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x140258FD0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rbx
  char v6; // r13
  signed int v9; // r15d
  char v10; // r12
  _DWORD *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // r14
  KIRQL v15; // r13
  _OWORD *ActivityIdThread; // rax
  __int64 *v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 **v20; // rdx
  UCHAR Irql; // [rsp+78h] [rbp+10h] BYREF
  char v22; // [rsp+80h] [rbp+18h]

  v22 = a3;
  v4 = 0LL;
  v6 = a3;
  v9 = 0;
  v10 = 0;
  if ( !a2 )
  {
LABEL_34:
    if ( v6 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
    goto LABEL_16;
  }
  v11 = (_DWORD *)(a1 + 4);
  if ( IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
  {
    *v11 |= 1u;
    v10 = 1;
  }
  v12 = *(_QWORD *)(a2 + 184);
  if ( !*(_QWORD *)(v12 + 48) )
  {
    v4 = 0LL;
    goto LABEL_34;
  }
  v13 = *(_QWORD *)(v12 + 40);
  if ( a4 )
  {
    v14 = v10 != 0 ? 5688LL : 5640LL;
    if ( *(_DWORD *)(v14 + v13) < (unsigned int)dword_140099CC0 || !v6 || (*v11 & 8) != 0 )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = 0LL;
      if ( KeGetCurrentIrql() < 2u )
        KeWaitForSingleObject((PVOID)(v14 + v13 + 8), Executive, 0, 0, 0LL);
    }
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5736));
    if ( *(_DWORD *)(v13 + 5632) >= (unsigned int)dword_140099CB0 || v10 && *(_DWORD *)(v13 + 5636) >= 3u )
    {
      Irql = 0;
      IoAcquireCancelSpinLock(&Irql);
      if ( *(_BYTE *)(a2 + 68) )
      {
        IoReleaseCancelSpinLock(Irql);
        v9 = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503BDu);
      }
      else
      {
        *(_QWORD *)(a2 + 56) = a1;
        _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)NtfsCancelOverflowRequest);
        IoReleaseCancelSpinLock(Irql);
        v17 = (__int64 *)(a1 + 152);
        v18 = a1 + 128;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        *(_OWORD *)(a1 + 152) = 0LL;
        *(_OWORD *)(a1 + 168) = 0LL;
        if ( (int)IoGetActivityIdIrp(a2, a1 + 128) < 0 )
          v18 = 0LL;
        *(_QWORD *)(a1 + 120) = v18;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 120));
        v19 = v14 + v13 + 32;
        v20 = *(__int64 ***)(v19 + 8);
        if ( *v20 != (__int64 *)v19 )
          __fastfail(3u);
        *v17 = v19;
        *(_QWORD *)(a1 + 160) = v20;
        *v20 = v17;
        *(_QWORD *)(v19 + 8) = v17;
        ++*(_DWORD *)(v14 + v13);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5736), v15);
      if ( v9 )
      {
        if ( *(_DWORD *)(v14 + v13) < (unsigned int)dword_140099CC0 )
          KeSetEvent((PRKEVENT)(v14 + v13 + 8), 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v9, 0x2503C8u);
        NtfsExtendedCompleteRequestInternal(a1, a2, v9, 1u, v9 >= 0);
      }
      return;
    }
    if ( *(_DWORD *)(v14 + v13) < (unsigned int)dword_140099CC0 )
      KeSetEvent((PRKEVENT)(v14 + v13 + 8), 0, 0);
    ++*(_DWORD *)(v13 + 5632);
    if ( v10 )
      ++*(_DWORD *)(v13 + 5636);
    KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5736), v15);
    v6 = v22;
  }
  else
  {
    *v11 |= 0x4000000u;
    v4 = 0LL;
  }
  if ( !v13 )
    goto LABEL_34;
LABEL_16:
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = a1;
  *(_QWORD *)(a1 + 168) = NtfsFspDispatch;
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( a2 )
  {
    v4 = a1 + 128;
    if ( (int)IoGetActivityIdIrp(a2, a1 + 128) < 0 )
      v4 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v4 = a1 + 128;
      *(_OWORD *)(a1 + 128) = *ActivityIdThread;
    }
  }
  *(_QWORD *)(a1 + 120) = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 120));
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 152), CriticalWorkQueue);
}
