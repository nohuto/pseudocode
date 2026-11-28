/*
 * XREFs of IppGarbageCollectPaths @ 0x1400CEF50
 * Callers:
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceForwardPath @ 0x140120AE4 (IppDereferenceForwardPath.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rdx
  _LIST_ENTRY *Flink; // rbx
  __int64 v4; // r14
  _LIST_ENTRY *v5; // rax
  _LIST_ENTRY *Blink; // rax
  __int64 v7; // r9
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v10; // r14
  __int64 *v11; // rbp
  __int64 *v12; // rdi
  __int64 v13; // rdx
  __int64 **v14; // rax
  __int64 v15; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1 + 832, &LockHandle);
  v2 = *(_RTL_DYNAMIC_HASH_TABLE_ENTRY **)(a1 + 1216);
  if ( v2 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1216) )
  {
    do
    {
      Flink = v2->Linkage.Flink;
      if ( v2 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1232) )
      {
        v4 = (__int64)&v2[-3];
        if ( ((__int64)v2[-3].Linkage.Flink->Blink[24].Blink & 1) != 0
          || (v5 = v2[5].Linkage.Flink) != 0LL && LODWORD(v5->Flink) == 1701736521 && v5[1].Flink[3].Flink )
        {
          if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != v2
            || (Blink = v2->Linkage.Blink, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v2) )
          {
LABEL_23:
            __fastfail(3u);
          }
          Blink->Flink = Flink;
          Flink->Blink = Blink;
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), v2 - 1, 0LL);
          RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), 110, 90, v7, 0x80u);
          IppDereferencePath(v4);
        }
      }
      v2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink;
    }
    while ( Flink != (_LIST_ENTRY *)(a1 + 1216) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1280, &LockHandle);
  v8 = (__int64 *)(a1 + 1664);
  v9 = *(__int64 **)(a1 + 1664);
  if ( v9 != (__int64 *)(a1 + 1664) )
  {
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1624);
    v11 = (__int64 *)(a1 + 1680);
    do
    {
      v12 = (__int64 *)*v9;
      if ( v9 != v11 )
      {
        v13 = v9[9];
        if ( (*(_BYTE *)(*(_QWORD *)(v13 + 8) + 392LL) & 1) != 0
          || v13 && *(_DWORD *)v13 == 1701736521 && *(_QWORD *)(*(_QWORD *)(v13 + 16) + 48LL) )
        {
          *((_BYTE *)v9 + 80) &= ~1u;
          if ( (__int64 *)v12[1] != v9 )
            goto LABEL_23;
          v14 = (__int64 **)v9[1];
          if ( *v14 != v9 )
            goto LABEL_23;
          *v14 = v12;
          v12[1] = (__int64)v14;
          RtlRemoveEntryHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v9 - 4), 0LL);
          RtlRestructureHashTable(v10, 110, 90, v15, 0x80u);
          IppDereferenceForwardPath(v9 - 4);
        }
      }
      v9 = v12;
    }
    while ( v12 != v8 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
