/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1400FBCF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfDelayedRmWorkItem @ 0x1401E4E80 (TxfDelayedRmWorkItem.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  _BYTE *v1; // rax
  char *v2; // rdx
  __int64 *v3; // rcx
  __int64 *v4; // rax
  __int64 **v5; // r8
  __int64 *v6; // rbx
  _OWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r9
  char *v14; // rcx
  int v15; // eax
  bool v16; // zf
  __int64 v17; // [rsp+20h] [rbp-38h]
  _BYTE v18[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v18, 0, sizeof(v18));
  v0 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  v1 = TxfData;
  ++*((_DWORD *)TxfData + 1);
  v1[8] = 0;
  do
  {
    v2 = (char *)TxfData;
    v3 = (__int64 *)*((_QWORD *)TxfData + 7);
    if ( v3 == (__int64 *)((char *)TxfData + 56) )
      break;
    v4 = (__int64 *)*v3;
    if ( *(__int64 **)(*v3 + 8) == v3 )
    {
      v5 = (__int64 **)v3[1];
      if ( *v5 == v3 )
        continue;
    }
    __fastfail(3u);
    *v5 = v4;
    v6 = v3 - 1118;
    v4[1] = (__int64)v5;
    v3[1] = (__int64)v3;
    *v3 = (__int64)v3;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 72));
    v7 = (_OWORD *)v6[1120];
    if ( v7 )
    {
      *(_OWORD *)&v18[8] = *v7;
      *(_QWORD *)v18 = &v18[8];
      v8 = IoSetActivityIdThread(&v18[8]);
    }
    else
    {
      *(_QWORD *)v18 = 0LL;
      v8 = IoSetActivityIdThread(0LL);
    }
    v11 = v8;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v17) = 9;
      McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_START, *(__int64 *)v18, v10, v17);
    }
    TxfDelayedRmWorkItem(v6);
    _InterlockedDecrement((volatile signed __int32 *)v6 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v17) = 9;
      McTemplateK0pq_EtwWriteTransfer(v12, (__int64)&WORKITEM_COMPLETE, *(__int64 *)v18, v13, v17);
    }
    IoClearActivityIdThread(v11);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
  while ( v0 < 0xA );
  v14 = (char *)TxfData;
  v15 = *((_DWORD *)TxfData + 1) - 1;
  v16 = *((_BYTE *)TxfData + 8) == 0;
  *((_DWORD *)TxfData + 1) = v15;
  if ( v16 && !v15 && *((char **)v14 + 7) != v14 + 56 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v14 + 24), DelayedWorkQueue);
    v14 = (char *)TxfData;
    *((_BYTE *)TxfData + 8) = 1;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v14 + 72));
  KeLeaveCriticalRegion();
}
