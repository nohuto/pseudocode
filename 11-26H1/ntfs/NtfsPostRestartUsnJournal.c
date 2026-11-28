/*
 * XREFs of NtfsPostRestartUsnJournal @ 0x140115010
 * Callers:
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsPostRestartUsnJournal(__int64 a1, __int64 a2)
{
  char v4; // r12
  char v5; // r15
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rcx
  _OWORD *v10; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0LL;
  v4 = 0;
  v5 = 0;
  if ( *(int *)(a2 + 24) < 0 || _bittest((const signed __int32 *)(a2 + 4), 0x14u) )
    goto LABEL_16;
  v6 = NtfsInitializeIrpContextInternal(0LL, 0, 0, &v13);
  if ( v6 < 0 )
    goto LABEL_17;
  v7 = *(_DWORD *)(a1 + 12);
  v5 = v7 & 1;
  if ( (v7 & 1) != 0 )
    *(_DWORD *)(a1 + 12) = v7 & 0xFFFFFFFE;
  v4 = NtfsAcquireSharedVcb(a1, a2, 0LL);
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
    v8 = v13;
    NtfsSetIrpContextVcb(v13, a2);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
    *(_OWORD *)(v8 + 152) = 0LL;
    *(_OWORD *)(v8 + 168) = 0LL;
    *(_QWORD *)(v8 + 168) = NtfsRestartUsnJournalWorker;
    *(_QWORD *)(v8 + 176) = v8;
    *(_QWORD *)(v8 + 152) = 0LL;
    v10 = *(_OWORD **)(a1 + 120);
    if ( v10 )
    {
      *(_OWORD *)(v8 + 128) = *v10;
      *(_QWORD *)(v8 + 120) = v8 + 128;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v9);
      if ( ActivityIdThread )
      {
        *(_OWORD *)(v8 + 128) = *ActivityIdThread;
        *(_QWORD *)(v8 + 120) = v8 + 128;
      }
      else
      {
        *(_QWORD *)(v8 + 120) = 0LL;
      }
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v8 + 152), DelayedWorkQueue);
  }
LABEL_17:
  if ( v4 )
    NtfsReleaseVcb(a1, a2);
  if ( v5 )
    *(_DWORD *)(a1 + 12) |= 1u;
  return (unsigned int)v6;
}
