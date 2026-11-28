/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x140157ADC
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x140178120 (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rdi
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *Signature; // rcx
  __int64 v9; // rcx
  _LIST_ENTRY ***v10; // rdx
  _LIST_ENTRY *v11; // r8
  KSPIN_LOCK *v12; // rdi
  _LIST_ENTRY *p_Linkage; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v15; // rax
  __int64 v16; // r8
  _LIST_ENTRY *v17; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v2 = (unsigned __int64)a1 << 7;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + pRemoteEndpointTable + 72), &Enumerator);
  while ( 1 )
  {
    v18 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + pRemoteEndpointTable + 72), &Enumerator);
    if ( !v18 )
      break;
    v3 = *(_DWORD *)(pRemoteEndpointTable + 8) & (unsigned int)LOWORD(v18->Signature);
    if ( (_DWORD)v3 != a1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + pRemoteEndpointTable + 72), v18, 0LL);
      v4 = (unsigned int)v3;
      v5 = v3 << 7;
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + pRemoteEndpointTable + 72), v18, v18->Signature, 0LL);
      p_Blink = &v18[-3].Linkage.Blink;
      Blink = v18[-3].Linkage.Blink;
      if ( (_LIST_ENTRY **)Blink->Blink != &v18[-3].Linkage.Blink )
        goto LABEL_12;
      Signature = (_LIST_ENTRY *)v18[-3].Signature;
      if ( (_LIST_ENTRY **)Signature->Flink != p_Blink )
        goto LABEL_12;
      Signature->Flink = Blink;
      Blink->Blink = Signature;
      v9 = pRemoteEndpointTable;
      v10 = *(_LIST_ENTRY ****)(v5 + pRemoteEndpointTable + 120);
      v11 = (_LIST_ENTRY *)(v5 + pRemoteEndpointTable + 112);
      if ( *v10 != (_LIST_ENTRY **)v11 )
        goto LABEL_12;
      *p_Blink = v11;
      v18[-3].Signature = (ULONG_PTR)v10;
      *v10 = p_Blink;
      *(_QWORD *)(v5 + v9 + 120) = p_Blink;
      v12 = (KSPIN_LOCK *)v18[-4].Signature;
      AleAcquireEndpointLockEx(v12, &LockHandle, (__int64)"WfpRepartitionRemoteEndPointbHashTable");
      p_Linkage = &v18[1].Linkage;
      Flink = v18[1].Linkage.Flink;
      if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Flink->Blink != &v18[1]
        || (v15 = v18[1].Linkage.Blink, v15->Flink != p_Linkage)
        || (v15->Flink = Flink,
            Flink->Blink = v15,
            v16 = 16 * v4 + v12[69],
            v17 = *(_LIST_ENTRY **)(v16 + 8),
            v17->Flink != (_LIST_ENTRY *)v16) )
      {
LABEL_12:
        __fastfail(3u);
      }
      p_Linkage->Flink = (_LIST_ENTRY *)v16;
      v18[1].Linkage.Blink = v17;
      v17->Flink = p_Linkage;
      *(_QWORD *)(v16 + 8) = p_Linkage;
      AleReleaseEndpointLock((__int64)v12, &LockHandle);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + pRemoteEndpointTable + 72), &Enumerator);
}
