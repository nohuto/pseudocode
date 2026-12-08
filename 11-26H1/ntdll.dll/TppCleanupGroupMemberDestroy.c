/*
 * XREFs of TppCleanupGroupMemberDestroy
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TppAllocAlpcCompletion
 *     TppAlpcpFree
 *     TppDestroyTimer
 *     TppIopFree
 *     TppJobpFree
 *     TppSimplepFree
 *     TppWorkInitialize
 *     TppWorkpFree
 *     TpSimpleTryPost
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     TppCallbackCheckThreadBeforeCallback
 *     TppCallbackEpilog
 *     TppCleanupGroupRemoveMember
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 */

void __fastcall TppCleanupGroupMemberDestroy(_TP_IO *a1)
{
  _TP_CLEANUP_GROUP *CleanupGroup; // r8
  _ACTIVATION_CONTEXT *ActivationContext; // rcx
  _TP_POOL *Pool; // rdx
  volatile signed __int64 *p_Lock; // rdx
  volatile signed __int64 **v6; // r8
  _QWORD *SchedulerSharedDataSlot; // r10
  __int64 i; // rcx
  _LIST_ENTRY *p_PoolObjectLinks; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  char *v12; // rcx
  void (__fastcall *FinalizationCallback)(_TP_CALLBACK_INSTANCE *, void *); // rdi
  void *v14; // r11
  _LIST_ENTRY *v15; // rax
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY *v17; // r8
  _BYTE v18[88]; // [rsp+30h] [rbp-118h] BYREF
  void (__fastcall *v19)(_TP_CALLBACK_INSTANCE *, void *); // [rsp+88h] [rbp-C0h]
  void *Context; // [rsp+90h] [rbp-B8h]
  _BYTE v21[152]; // [rsp+98h] [rbp-B0h] BYREF

  memset_thunk_772440563353939046(v18, 0, 0x100uLL);
  if ( a1->CleanupGroupMember.CleanupGroup )
  {
    TppCleanupGroupRemoveMember(a1);
    CleanupGroup = a1->CleanupGroupMember.CleanupGroup;
    if ( _InterlockedExchangeAdd(&CleanupGroup->Refcount.Refcount, 0xFFFFFFFF) == 1 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag, CleanupGroup);
    }
  }
  ActivationContext = a1->CleanupGroupMember.ActivationContext;
  if ( ActivationContext != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlReleaseActivationContext(ActivationContext);
  }
  Pool = a1->CleanupGroupMember.Pool;
  if ( Pool )
  {
    p_Lock = (volatile signed __int64 *)&Pool->Lock;
    v6 = 0LL;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          v6 = (volatile signed __int64 **)&SchedulerSharedDataSlot[i];
          break;
        }
      }
    }
    if ( v6 )
    {
      *v6 = p_Lock;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)p_Lock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended(p_Lock, (__int64)p_Lock);
    }
    p_PoolObjectLinks = &a1->CleanupGroupMember.PoolObjectLinks;
    Flink = a1->CleanupGroupMember.PoolObjectLinks.Flink;
    if ( Flink->Blink != &a1->CleanupGroupMember.PoolObjectLinks
      || (Blink = a1->CleanupGroupMember.PoolObjectLinks.Blink, Blink->Flink != p_PoolObjectLinks) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    a1->CleanupGroupMember.PoolObjectLinks.Blink = p_PoolObjectLinks;
    p_PoolObjectLinks->Flink = p_PoolObjectLinks;
    RtlReleaseSRWLockExclusive(&a1->CleanupGroupMember.Pool->Lock);
    v12 = (char *)a1->CleanupGroupMember.Pool;
    if ( v12 == (char *)TppPoolpGlobalPool )
    {
      TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
    }
    else if ( v12 == TppPoolpSerializedPool )
    {
      TppPoolpDereferenceGlobalPool((const void **)&TppPoolpSerializedPool, &TppPoolpSerializedPoolLock);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
    {
      TppPoolpFree(v12);
    }
  }
  else
  {
    RtlAcquireSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
    v15 = &a1->CleanupGroupMember.PoolObjectLinks;
    v16 = a1->CleanupGroupMember.PoolObjectLinks.Flink;
    if ( v16->Blink != &a1->CleanupGroupMember.PoolObjectLinks
      || (v17 = a1->CleanupGroupMember.PoolObjectLinks.Blink, v17->Flink != v15) )
    {
      __fastfail(3u);
    }
    v17->Flink = v16;
    v16->Blink = v17;
    a1->CleanupGroupMember.PoolObjectLinks.Blink = v15;
    v15->Flink = v15;
    RtlReleaseSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
  }
  FinalizationCallback = a1->CleanupGroupMember.FinalizationCallback;
  if ( FinalizationCallback )
  {
    memset_thunk_772440563353939046(v18, 0, 0x58uLL);
    memset_thunk_772440563353939046(v21, 0, 0x98uLL);
    v19 = FinalizationCallback;
    Context = a1->CleanupGroupMember.Context;
    TppCallbackCheckThreadBeforeCallback((__int64)v18);
    FinalizationCallback((_TP_CALLBACK_INSTANCE *)v18, v14);
    TppCallbackEpilog((__int64)v18);
  }
}
