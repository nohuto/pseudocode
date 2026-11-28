/*
 * XREFs of WfpAleFindTupleStateEntry @ 0x1C014868C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0148814 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01488F4 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0001C70 (WfpHashtableFind.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     WfpAleComputeTupleHash @ 0x1C0148514 (WfpAleComputeTupleHash.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C0148B10 (WfpAleDeleteTupleStateLru.c)
 */

__int64 __fastcall WfpAleFindTupleStateEntry(
        unsigned __int8 *Buf1,
        int a2,
        unsigned __int8 *a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  ULONG_PTR v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  unsigned __int64 v12; // kr00_8
  __int64 v13; // rcx
  _LIST_ENTRY **p_Blink; // rdx
  _LIST_ENTRY *v15; // r8
  _LIST_ENTRY ***Signature; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  Context.ChainHead = 0LL;
  *a4 = 0LL;
  Context.PrevLinkage = 0LL;
  Context.Signature = 0LL;
  v8 = WfpAleComputeTupleHash(Buf1);
  for ( i = WfpHashtableFind(&gAleMasterHashTable, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v10 = i;
    if ( !i )
      break;
    if ( !memcmp(Buf1, &i[3].Linkage.Blink, 0x28uLL)
      && LODWORD(v10[5].Linkage.Flink) == a2
      && (!a3 || *a3 == LOBYTE(v10[11].Linkage.Flink)) )
    {
      *a4 = v10;
      break;
    }
  }
  if ( *a4 )
  {
    v12 = MEMORY[0xFFFFF78000000008];
    v11 = *a4;
    if ( (unsigned int)((v12 / 0x2710 - _InterlockedExchange64((volatile __int64 *)&v11[2].Signature, v11[2].Signature))
                      / 0x3E8) >= HIDWORD(v11[2].Linkage.Flink) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&gTupleState, &LockHandle);
      v13 = (__int64)&(*a4)[1];
      p_Blink = &(*a4)[1].Linkage.Blink;
      v15 = *p_Blink;
      Signature = (_LIST_ENTRY ***)(*a4)[1].Signature;
      if ( (_LIST_ENTRY **)(*p_Blink)->Blink != p_Blink || *Signature != p_Blink )
        __fastfail(3u);
      *Signature = &v15->Flink;
      v15->Blink = (_LIST_ENTRY *)Signature;
      _InterlockedExchange((volatile __int32 *)(v13 + 52), 2);
      p_Blink[1] = (_LIST_ENTRY *)p_Blink;
      *p_Blink = (_LIST_ENTRY *)p_Blink;
      WfpAleDeleteTupleStateLru(v13, p_Blink, v15);
      *a4 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  WfpLruQueueLruCleanupWorkItemForContext(&gTupleState, 1LL);
  return 0LL;
}
