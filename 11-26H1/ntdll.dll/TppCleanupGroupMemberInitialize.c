/*
 * XREFs of TppCleanupGroupMemberInitialize
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TppAllocAlpcCompletion
 *     TppWorkInitialize
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlQueryInformationActivationContext
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolpReferenceGlobalPool
 */

__int64 __fastcall TppCleanupGroupMemberInitialize(_TP_IO *a1, __int64 a2, PTP_CALLBACK_ENVIRON a3, int a4, __int64 a5)
{
  volatile signed __int32 **p_Pool; // r14
  volatile signed __int64 **v7; // rbx
  _TP_POOL *Pool; // rcx
  struct _ACTIVATION_CONTEXT *v9; // rdx
  _TP_CALLBACK_PRIORITY CallbackPriority; // eax
  int v11; // r15d
  int InformationActivationContext; // esi
  struct _ACTIVATION_CONTEXT *v13; // rax
  _RTL_SRWLOCK *v14; // rdx
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 *v16; // rdx
  _QWORD *SchedulerSharedDataSlot; // r8
  volatile signed __int64 *v18; // rdx
  unsigned int i; // ecx
  volatile signed __int32 *v20; // rcx
  _LIST_ENTRY *v21; // r8
  _LIST_ENTRY *v22; // rdx
  _RTL_SRWLOCK *v23; // r14
  _TP_CLEANUP_GROUP *CleanupGroup; // rax
  unsigned int j; // ecx
  _LIST_ENTRY *v27; // rcx
  signed __int32 RefCount; // eax
  _ACTIVATION_CONTEXT *v30; // rcx
  PACTIVATION_CONTEXT ActivationContext[2]; // [rsp+70h] [rbp-28h] BYREF

  *(_OWORD *)ActivationContext = 0LL;
  a1->CleanupGroupMember.Refcount.Refcount = 1;
  a1->CleanupGroupMember.VFuncs = (const _TPP_CLEANUP_GROUP_MEMBER_VFUNCS *)a5;
  *(_OWORD *)&a1->CleanupGroupMember.CallbackBarrier.Ptr.0 = 0LL;
  a1->CleanupGroupMember.CallbackBarrier.WaitList.First = 0LL;
  a1->CleanupGroupMember.Context = (void *)a2;
  a1->CleanupGroupMember.Flags = a4;
  p_Pool = (volatile signed __int32 **)&a1->CleanupGroupMember.Pool;
  v7 = 0LL;
  if ( !a3 )
  {
    *p_Pool = 0LL;
    a1->CleanupGroupMember.CleanupGroup = 0LL;
    a1->CleanupGroupMember.CleanupGroupCancelCallback = 0LL;
    a1->CleanupGroupMember.FinalizationCallback = 0LL;
    a1->CleanupGroupMember.ActivationContext = 0LL;
    a1->CleanupGroupMember.RaceDll = 0LL;
    Pool = 0LL;
    v9 = 0LL;
LABEL_3:
    CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
    goto LABEL_4;
  }
  Pool = a3->Pool;
  *p_Pool = &Pool->Refcount.Refcount;
  a1->CleanupGroupMember.CleanupGroup = a3->CleanupGroup;
  a1->CleanupGroupMember.CleanupGroupCancelCallback = a3->CleanupGroupCancelCallback;
  a1->CleanupGroupMember.FinalizationCallback = 0LL;
  v9 = a3->ActivationContext;
  a1->CleanupGroupMember.ActivationContext = v9;
  a1->CleanupGroupMember.RaceDll = a3->RaceDll;
  if ( a3->Version <= 1 )
  {
    goto LABEL_3;
  }
  CallbackPriority = a3->CallbackPriority;
  if ( (unsigned int)CallbackPriority >= TP_CALLBACK_PRIORITY_INVALID )
  {
    return (unsigned int)-1073741811;
  }
LABEL_4:
  a1->CleanupGroupMember.CallbackPriority = CallbackPriority;
  v11 = a4 & 2;
  if ( (a4 & 2) != 0 && Pool )
  {
    return (unsigned int)-1073741811;
  }
  a1->CleanupGroupMember.SubProcessTag = NtCurrentTeb()->SubProcessTag;
  a1->CleanupGroupMember.ActivityId = NtCurrentTeb()->ActivityId;
  a1->CleanupGroupMember.CleanupGroupMemberLinks.Blink = &a1->CleanupGroupMember.CleanupGroupMemberLinks;
  a1->CleanupGroupMember.CleanupGroupMemberLinks.Flink = &a1->CleanupGroupMember.CleanupGroupMemberLinks;
  if ( v9 )
  {
    if ( v9 != (struct _ACTIVATION_CONTEXT *)-1LL
      && (((unsigned __int64)&v9[-1].InlineStorageMapEntries[31] + 7) | 7) != 0xFFFFFFFFFFFFFFFFuLL
      && v9->RefCount != 0x7FFFFFFF )
    {
      do
      {
        if ( v9->RefCount == 0x7FFFFFFF )
        {
          break;
        }
        RefCount = v9->RefCount;
      }
      while ( RefCount != _InterlockedCompareExchange(&v9->RefCount, RefCount + 1, RefCount) );
    }
  }
  else
  {
    InformationActivationContext = RtlQueryInformationActivationContext(
                                     1u,
                                     0LL,
                                     0LL,
                                     ActivationContextBasicInformation,
                                     ActivationContext,
                                     0x10uLL,
                                     0LL);
    if ( InformationActivationContext < 0 )
    {
      return (unsigned int)InformationActivationContext;
    }
    if ( ((__int64)ActivationContext[1] & 1) != 0 )
    {
      RtlReleaseActivationContext(ActivationContext[0]);
      v13 = (struct _ACTIVATION_CONTEXT *)-1LL;
      ActivationContext[0] = (PACTIVATION_CONTEXT)-1LL;
    }
    else
    {
      v13 = ActivationContext[0];
    }
    a1->CleanupGroupMember.ActivationContext = v13;
  }
  if ( *p_Pool )
  {
    _InterlockedIncrement(*p_Pool);
LABEL_14:
    InformationActivationContext = 0;
    v16 = *p_Pool;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( *p_Pool )
    {
      v18 = (volatile signed __int64 *)(v16 + 18);
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0; i < 8; ++i )
        {
          if ( !SchedulerSharedDataSlot[i] )
          {
            v7 = (volatile signed __int64 **)&SchedulerSharedDataSlot[i];
            break;
          }
        }
      }
      if ( v7 )
      {
        *v7 = v18;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended(v18, (__int64)v18);
      }
      v20 = *p_Pool;
      v21 = (_LIST_ENTRY *)(*p_Pool + 20);
      v22 = (_LIST_ENTRY *)*((_QWORD *)*p_Pool + 11);
      if ( v22->Flink != v21 )
      {
        __fastfail(3u);
      }
      a1->CleanupGroupMember.PoolObjectLinks.Flink = v21;
      a1->CleanupGroupMember.PoolObjectLinks.Blink = v22;
      v22->Flink = &a1->CleanupGroupMember.PoolObjectLinks;
      *((_QWORD *)v20 + 11) = &a1->CleanupGroupMember.PoolObjectLinks;
      v23 = (_RTL_SRWLOCK *)(*p_Pool + 18);
    }
    else
    {
      if ( SchedulerSharedDataSlot )
      {
        for ( j = 0; j < 8; ++j )
        {
          v16 = (volatile signed __int32 *)&SchedulerSharedDataSlot[j];
          if ( !*(_QWORD *)v16 )
          {
            v7 = (volatile signed __int64 **)&SchedulerSharedDataSlot[j];
            break;
          }
        }
      }
      v23 = &TppCleanupGroupMemberpNoPoolListLock;
      if ( v7 )
      {
        *v7 = (volatile signed __int64 *)&TppCleanupGroupMemberpNoPoolListLock;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)&TppCleanupGroupMemberpNoPoolListLock, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended(
          (volatile signed __int64 *)&TppCleanupGroupMemberpNoPoolListLock,
          (__int64)v16);
      }
      v27 = (_LIST_ENTRY *)off_1801C2740;
      if ( *off_1801C2740 != (_UNKNOWN *)&TppCleanupGroupMemberpNoPoolList )
      {
        __fastfail(3u);
      }
      a1->CleanupGroupMember.PoolObjectLinks.Flink = (_LIST_ENTRY *)&TppCleanupGroupMemberpNoPoolList;
      a1->CleanupGroupMember.PoolObjectLinks.Blink = v27;
      v27->Flink = &a1->CleanupGroupMember.PoolObjectLinks;
      off_1801C2740 = (_UNKNOWN **)&a1->CleanupGroupMember.PoolObjectLinks;
    }
    RtlReleaseSRWLockExclusive(v23);
    CleanupGroup = a1->CleanupGroupMember.CleanupGroup;
    if ( CleanupGroup )
    {
      _InterlockedIncrement(&CleanupGroup->Refcount.Refcount);
    }
    goto LABEL_46;
  }
  if ( v11 )
  {
    v14 = &TppPoolpSerializedPoolLock;
    v15 = (volatile signed __int32 **)&TppPoolpSerializedPool;
  }
  else
  {
    v14 = &TppPoolpGlobalPoolLock;
    v15 = (volatile signed __int32 **)&TppPoolpGlobalPool;
  }
  InformationActivationContext = TppPoolpReferenceGlobalPool(v15, v14, p_Pool);
  if ( InformationActivationContext >= 0 )
  {
    goto LABEL_14;
  }
LABEL_46:
  if ( InformationActivationContext < 0 )
  {
    v30 = a1->CleanupGroupMember.ActivationContext;
    if ( (unsigned __int64)&v30[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RtlReleaseActivationContext(v30);
    }
  }
  return (unsigned int)InformationActivationContext;
}
