/*
 * XREFs of NtfsPostRestartUsnJournal
 * Callers:
 *     NtOfsSetLength
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleaseVcb
 *     NtfsSetIrpContextVcb
 */

__int64 __fastcall NtfsPostRestartUsnJournal(__int64 a1, __int64 a2)
{
  char v4; // r12
  char v5; // r15
  int v6; // ebx
  int v7; // eax
  GUID *v8; // rsi
  GUID *v9; // rax
  LPCGUID ActivityIdThread; // rax
  GUID *v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = 0;
  v5 = 0;
  if ( *(int *)(a2 + 24) < 0 || _bittest((const signed __int32 *)(a2 + 4), 0x14u) )
  {
    goto LABEL_16;
  }
  v6 = NtfsInitializeIrpContextInternal(0LL, 0, 0, &v12);
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  v7 = *(_DWORD *)(a1 + 12);
  v5 = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v7 & 0xFFFFFFFE;
  }
  v4 = NtfsAcquireSharedVcb(a1, a2, 0);
  if ( !v4 )
  {
    v6 = -1073741608;
    goto LABEL_17;
  }
  if ( _bittest((const signed __int32 *)(a2 + 4), 0x14u)
    || (_m_prefetchw((const void *)(a2 + 24)), _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80000000) < 0) )
  {
LABEL_16:
    v6 = -1073741129;
  }
  else
  {
    v8 = v12;
    NtfsSetIrpContextVcb((__int64)v12, a2);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
    *(_OWORD *)v8[9].Data4 = 0LL;
    *(_OWORD *)v8[10].Data4 = 0LL;
    *(_QWORD *)v8[10].Data4 = NtfsRestartUsnJournalWorker;
    *(_QWORD *)&v8[11].Data1 = v8;
    *(_QWORD *)v8[9].Data4 = 0LL;
    v9 = *(GUID **)(a1 + 120);
    if ( v9 )
    {
      v8[8] = *v9;
      *(_QWORD *)v8[7].Data4 = v8 + 8;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v8[8] = *ActivityIdThread;
        *(_QWORD *)v8[7].Data4 = v8 + 8;
      }
      else
      {
        *(_QWORD *)v8[7].Data4 = 0LL;
      }
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)v8[9].Data4, DelayedWorkQueue);
  }
LABEL_17:
  if ( v4 )
  {
    NtfsReleaseVcb(a1, a2);
  }
  if ( v5 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
  }
  return (unsigned int)v6;
}
