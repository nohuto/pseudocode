/*
 * XREFs of WfpAleFindTupleStateEntry @ 0x14010FB20
 * Callers:
 *     WfpAleGetTupleStateEntry @ 0x14010FA00 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpAleComputeTupleHash @ 0x140156108 (WfpAleComputeTupleHash.c)
 *     IsTupleEntryMatch @ 0x14017C5A0 (IsTupleEntryMatch.c)
 */

__int64 __fastcall WfpAleFindTupleStateEntry(__int64 a1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  unsigned int v6; // r14d
  ULONG_PTR v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  unsigned __int64 v12; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rdx
  _LIST_ENTRY *Blink; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY *Signature; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a4 = 0LL;
  v6 = a2;
  v8 = WfpAleComputeTupleHash(a1, a2, a3, a4, Context.ChainHead, Context.PrevLinkage);
  if ( !v8 )
    v8 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v10 = i;
    if ( !i )
      break;
    if ( (unsigned int)IsTupleEntryMatch(a1, v6, a3, i) )
    {
      *a4 = v10;
      break;
    }
  }
  if ( *a4 )
  {
    v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v11 = *a4;
    if ( (unsigned int)((v12 - _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[2].Signature, 0LL)) / 0x3E8) >= HIDWORD(v11[2].Linkage.Flink) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&gTupleState, &LockHandle);
      v13 = *a4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&(*a4)[3], 0) == 1 )
      {
        _InterlockedExchange((volatile __int32 *)&v13[3], 2);
        Blink = v13[1].Linkage.Blink;
        if ( (_LIST_ENTRY **)Blink->Blink != &v13[1].Linkage.Blink
          || (Signature = (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)v13[1].Signature,
              *Signature != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v13[1].Linkage.Blink) )
        {
          __fastfail(3u);
        }
        *Signature = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Blink;
        Blink->Blink = (_LIST_ENTRY *)Signature;
        WfpProcessLruEntryCleanup(&gTupleState, &v13[1]);
      }
      *a4 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  WfpLruQueueLruCleanupWorkItemForContext(&gTupleState, 1LL);
  return 0LL;
}
