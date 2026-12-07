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

__int64 __fastcall TppCleanupGroupMemberInitialize(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  volatile signed __int32 **v6; // r14
  volatile signed __int64 **v7; // rbx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rdx
  unsigned int v10; // eax
  int v11; // r15d
  int InformationActivationContext; // esi
  __int64 v13; // rax
  _RTL_SRWLOCK *v14; // rdx
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 *v16; // rdx
  _QWORD *SchedulerSharedDataSlot; // r8
  volatile signed __int64 *v18; // rdx
  unsigned int i; // ecx
  volatile signed __int32 *v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdx
  _RTL_SRWLOCK *v23; // r14
  volatile signed __int32 *v24; // rax
  unsigned int j; // ecx
  _QWORD *v27; // rcx
  signed __int32 v29; // eax
  _ACTIVATION_CONTEXT *v30; // rcx
  PACTIVATION_CONTEXT ActivationContext[2]; // [rsp+70h] [rbp-28h] BYREF

  *(_OWORD *)ActivationContext = 0LL;
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = a5;
  *(_OWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 168) = a4;
  v6 = (volatile signed __int32 **)(a1 + 144);
  v7 = 0LL;
  if ( !a3 )
  {
    *v6 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    v8 = 0LL;
    v9 = 0LL;
LABEL_3:
    v10 = 1;
    goto LABEL_4;
  }
  v8 = *(volatile signed __int32 **)(a3 + 8);
  *v6 = v8;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  v9 = *(volatile signed __int32 **)(a3 + 40);
  *(_QWORD *)(a1 + 96) = v9;
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a3 + 32);
  if ( *(_DWORD *)a3 <= 1u )
  {
    goto LABEL_3;
  }
  v10 = *(_DWORD *)(a3 + 60);
  if ( v10 >= 3 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_4:
  *(_DWORD *)(a1 + 192) = v10;
  v11 = a4 & 2;
  if ( (a4 & 2) != 0 && v8 )
  {
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)(a1 + 104) = NtCurrentTeb()->SubProcessTag;
  *(_GUID *)(a1 + 112) = NtCurrentTeb()->ActivityId;
  *(_QWORD *)(a1 + 48) = a1 + 40;
  *(_QWORD *)(a1 + 40) = a1 + 40;
  if ( v9 )
  {
    if ( v9 != (volatile signed __int32 *)-1LL
      && (((unsigned __int64)v9 - 1) | 7) != 0xFFFFFFFFFFFFFFFFuLL
      && *v9 != 0x7FFFFFFF )
    {
      do
      {
        if ( *v9 == 0x7FFFFFFF )
        {
          break;
        }
        v29 = *v9;
      }
      while ( v29 != _InterlockedCompareExchange(v9, v29 + 1, v29) );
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
      v13 = -1LL;
      ActivationContext[0] = (PACTIVATION_CONTEXT)-1LL;
    }
    else
    {
      v13 = (__int64)ActivationContext[0];
    }
    *(_QWORD *)(a1 + 96) = v13;
  }
  if ( *v6 )
  {
    _InterlockedIncrement(*v6);
LABEL_14:
    InformationActivationContext = 0;
    v16 = *v6;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( *v6 )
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
      v20 = *v6;
      v21 = (__int64)(*v6 + 20);
      v22 = (_QWORD *)*((_QWORD *)*v6 + 11);
      if ( *v22 != v21 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 152) = v21;
      *(_QWORD *)(a1 + 160) = v22;
      *v22 = a1 + 152;
      *((_QWORD *)v20 + 11) = a1 + 152;
      v23 = (_RTL_SRWLOCK *)(*v6 + 18);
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
      v27 = off_1801C2740;
      if ( *off_1801C2740 != (_UNKNOWN *)&TppCleanupGroupMemberpNoPoolList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 152) = &TppCleanupGroupMemberpNoPoolList;
      *(_QWORD *)(a1 + 160) = v27;
      *v27 = a1 + 152;
      off_1801C2740 = (_UNKNOWN **)(a1 + 152);
    }
    RtlReleaseSRWLockExclusive(v23);
    v24 = *(volatile signed __int32 **)(a1 + 16);
    if ( v24 )
    {
      _InterlockedIncrement(v24);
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
  InformationActivationContext = TppPoolpReferenceGlobalPool(v15, v14, v6);
  if ( InformationActivationContext >= 0 )
  {
    goto LABEL_14;
  }
LABEL_46:
  if ( InformationActivationContext < 0 )
  {
    v30 = *(_ACTIVATION_CONTEXT **)(a1 + 96);
    if ( (unsigned __int64)&v30[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RtlReleaseActivationContext(v30);
    }
  }
  return (unsigned int)InformationActivationContext;
}
