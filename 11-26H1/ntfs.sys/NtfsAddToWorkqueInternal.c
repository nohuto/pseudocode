/*
 * XREFs of NtfsAddToWorkqueInternal
 * Callers:
 *     NtfsAddToWorkque
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsOplockComplete
 *     NtfsPostRequest
 *     NtfsProcessException
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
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
  __int64 v16; // r9
  LPCGUID ActivityIdThread; // rax
  __int64 *v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 **v22; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-48h]
  KIRQL Irql; // [rsp+78h] [rbp+10h] BYREF
  char v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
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
      {
        KeWaitForSingleObject((PVOID)(v14 + v13 + 8), Executive, 0, 0, 0LL);
      }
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
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503BDu);
        }
      }
      else
      {
        *(_QWORD *)(a2 + 56) = a1;
        _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)NtfsCancelOverflowRequest);
        IoReleaseCancelSpinLock(Irql);
        v18 = (__int64 *)(a1 + 152);
        v19 = a1 + 128;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        *(_OWORD *)(a1 + 152) = 0LL;
        *(_OWORD *)(a1 + 168) = 0LL;
        if ( IoGetActivityIdIrp((PIRP)a2, (LPGUID)(a1 + 128)) < 0 )
        {
          v19 = 0LL;
        }
        *(_QWORD *)(a1 + 120) = v19;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 0;
          McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, *(const GUID **)(a1 + 120), v20, (__int64)Timeout);
        }
        v21 = v14 + v13 + 32;
        v22 = *(__int64 ***)(v21 + 8);
        if ( *v22 != (__int64 *)v21 )
        {
          __fastfail(3u);
        }
        *v18 = v21;
        *(_QWORD *)(a1 + 160) = v22;
        *v22 = v18;
        *(_QWORD *)(v21 + 8) = v18;
        ++*(_DWORD *)(v14 + v13);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5736), v15);
      if ( v9 )
      {
        if ( *(_DWORD *)(v14 + v13) < (unsigned int)dword_140099CC0 )
        {
          KeSetEvent((PRKEVENT)(v14 + v13 + 8), 0, 0);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, v9, 0x2503C8u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v9, 1, v9 >= 0);
      }
      return;
    }
    if ( *(_DWORD *)(v14 + v13) < (unsigned int)dword_140099CC0 )
    {
      KeSetEvent((PRKEVENT)(v14 + v13 + 8), 0, 0);
    }
    ++*(_DWORD *)(v13 + 5632);
    if ( v10 )
    {
      ++*(_DWORD *)(v13 + 5636);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5736), v15);
    v6 = v25;
  }
  else
  {
    *v11 |= 0x4000000u;
    v4 = 0LL;
  }
  if ( !v13 )
  {
    goto LABEL_34;
  }
LABEL_16:
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = a1;
  *(_QWORD *)(a1 + 168) = NtfsFspDispatch;
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( a2 )
  {
    v4 = a1 + 128;
    if ( IoGetActivityIdIrp((PIRP)a2, (LPGUID)(a1 + 128)) < 0 )
    {
      v4 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v4 = a1 + 128;
      *(GUID *)(a1 + 128) = *ActivityIdThread;
    }
  }
  *(_QWORD *)(a1 + 120) = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Timeout) = 0;
    McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, *(const GUID **)(a1 + 120), v16, (__int64)Timeout);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 152), CriticalWorkQueue);
}
