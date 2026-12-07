/*
 * XREFs of TxfRmRestartWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     TxfDeleteTxfRmcb
 *     TxfInitializeVolume
 */

void __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _OWORD *v3; // rax
  LPCGUID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  const GUID *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  const GUID *ActivityId[3]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(v1 + 6248);
  memset(ActivityId, 0, sizeof(ActivityId));
  v3 = *(_OWORD **)(a1 + 40);
  if ( v3 )
  {
    *(_OWORD *)&ActivityId[1] = *v3;
    ActivityId[0] = (const GUID *)&ActivityId[1];
    v4 = IoSetActivityIdThread((LPCGUID)&ActivityId[1]);
  }
  else
  {
    ActivityId[0] = 0LL;
    v4 = IoSetActivityIdThread(0LL);
  }
  v7 = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, ActivityId[0], v6, v11);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v2 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v8, &txfcallbacks_c26155, "TxfRmRestartWorkItemRoutine", v2, v2 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v2 + 136) & 0x80000) != 0 )
  {
    TxfInitializeVolume(v1, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 64), 0xFFFFFFFF) == 1 )
  {
    TxfDeleteTxfRmcb((char *)v2);
  }
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, ActivityId[0], v10, v11);
  }
  IoClearActivityIdThread(v7);
}
