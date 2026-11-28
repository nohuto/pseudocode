/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x14000B810
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsIoPerfCollectFlushData @ 0x14000BAA0 (NtfsIoPerfCollectFlushData.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  char IsKernelAddress; // al
  __int64 v7; // rcx
  int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rbx
  KIRQL v12; // al
  PVOID *v13; // rdx
  KIRQL v14; // r12
  PVOID *v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 *v19; // rax
  int v20; // ecx
  int v21; // eax
  __int64 v23; // rax
  PVOID v24; // rax
  __int64 v25; // [rsp+20h] [rbp-38h]

  v3 = 0;
  IsKernelAddress = MmIsKernelAddress(a3);
  if ( IsKernelAddress )
    v8 = *(_DWORD *)(a3 + 32);
  else
    v8 = a3;
  v9 = a3 & -(__int64)(IsKernelAddress != 0);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v9 )
  {
    v10 = *(_QWORD *)((a3 & -(__int64)(IsKernelAddress != 0)) + 0x10);
    v11 = (_QWORD *)v9;
    if ( !v10 || *(int *)(a2 + 48) < 0 )
      goto LABEL_37;
    if ( *(_BYTE *)(v10 + 10496) )
      NtfsIoPerfCollectFlushData(
        *(_QWORD *)(v9 + 16),
        a2,
        *(_QWORD *)(v9 + 80),
        *(unsigned int *)(v9 + 72),
        *(_QWORD *)(v9 + 64));
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000) != 0 )
      McTemplateU0pp_EtwWriteTransfer(v7, &flush_c6347, *(_QWORD *)(a3 + 16));
    v12 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v13 = (PVOID *)Entry;
    v14 = v12;
    while ( 1 )
    {
      v15 = 0LL;
      if ( v13 == &Entry )
        break;
      v15 = v13;
      if ( v13[2] == *(PVOID *)(v9 + 16) )
      {
        v24 = *(PVOID *)(v9 + 24);
        if ( (__int64)v13[3] < (__int64)v24 )
          v13[3] = v24;
        break;
      }
      v13 = (PVOID *)*v13;
    }
    if ( !v15 )
    {
      if ( !byte_140099A30 )
      {
        v3 = 1;
        byte_140099A30 = 1;
      }
      v16 = v9 + 48;
      if ( (int)IoGetActivityIdIrp(a2, v9 + 48) < 0 )
        v16 = 0LL;
      *(_QWORD *)(v9 + 40) = v16;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v25) = 5;
        McTemplateK0pq_EtwWriteTransfer(v17, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(v9 + 40), v18, v25);
      }
      v19 = (__int64 *)qword_140099A08;
      if ( *(PVOID **)qword_140099A08 != &Entry )
        __fastfail(3u);
      *(_QWORD *)a3 = &Entry;
      v11 = 0LL;
      *(_QWORD *)(a3 + 8) = v19;
      *v19 = a3;
      qword_140099A08 = a3;
    }
    KeReleaseSpinLock(&SpinLock, v14);
    if ( v3 )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000) != 0 )
        McTemplateU0ppp_EtwWriteTransfer(
          v20,
          (unsigned int)&flush_c6403,
          *(_QWORD *)(a3 + 16),
          a3,
          (char)WorkItem.List.Flink);
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( v11 )
    {
LABEL_37:
      v23 = v11[2];
      if ( v23 )
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 284));
      ExFreeToLookasideListEx(&NtfsDiskFlushContextLookasideList, v11);
    }
  }
  v21 = *(_DWORD *)(a2 + 48);
  if ( v21 == -1073741808 )
  {
    *(_DWORD *)(a2 + 48) = 0;
  }
  else if ( v21 < 0 )
  {
    return 0LL;
  }
  if ( v8 )
    *(_DWORD *)(a2 + 48) = v8;
  return 0LL;
}
