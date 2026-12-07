/*
 * XREFs of ExpWnfDeliverThreadNotifications
 * Callers:
 *     NtGetCompleteWnfStateSubscription
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlSetUserMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpWnfDeliverThreadNotifications(
        unsigned __int64 *a1,
        __int64 a2,
        int a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // r15
  unsigned int v5; // r13d
  unsigned __int64 *v6; // r14
  void *v7; // rdx
  AutoBoost *v8; // rdi
  struct _KLOCK_ENTRIES *v9; // r9
  volatile signed __int64 *v10; // rsi
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rdi
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // r15
  __int64 v16; // rdi
  int *v17; // r8
  int v18; // r13d
  volatile void *v19; // rdx
  unsigned int v20; // eax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rax
  int v25; // ecx
  int ULongFromUser; // [rsp+30h] [rbp-98h]
  unsigned int v27; // [rsp+34h] [rbp-94h]
  struct _KLOCK_ENTRIES *v28; // [rsp+40h] [rbp-88h]
  _DWORD *v29; // [rsp+58h] [rbp-70h]
  unsigned __int64 *v30; // [rsp+80h] [rbp-48h]
  int v33; // [rsp+E0h] [rbp+18h]
  int StateData; // [rsp+E8h] [rbp+20h]

  v4 = a1;
  v5 = -2147483622;
  v33 = -2147483622;
  StateData = 0;
  v27 = a3 - 48;
  v28 = (struct _KLOCK_ENTRIES *)(a2 + 48);
LABEL_2:
  v6 = v4 + 10;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)(v4 + 10), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4 + 10, 0, v8, (struct _KLOCK_ENTRIES *)(v4 + 10));
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v10 = (volatile signed __int64 *)(v4 + 13);
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)(v4 + 13), 0LL, 0LL, v9);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4 + 26, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4 + 13, v11, (struct _KTHREAD *)(v4 + 13));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = v4 + 14;
  v30 = v4 + 14;
  v15 = v4[14];
  while ( (unsigned __int64 *)v15 != v14 )
  {
    v29 = (_DWORD *)(v15 + 16);
    if ( *(_DWORD *)(v15 + 16) != 1 )
    {
      goto LABEL_43;
    }
    v16 = *(_QWORD *)(v15 - 56);
    if ( v16 )
    {
      v16 &= -(__int64)(ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v16 + 8)) != 0);
    }
    v17 = (int *)(v15 + 20);
    v18 = *(_DWORD *)(v15 - 4) & *(_DWORD *)(v15 + 20) & 0xFFFFFFFE;
    if ( v16 )
    {
      v18 = *(_DWORD *)(v15 - 4) & *(_DWORD *)(v15 + 20);
    }
    if ( !v18 )
    {
      goto LABEL_39;
    }
    ULongFromUser = 0;
    RtlSetUserMemory((volatile void *)a2, 0, 0x30uLL);
    RtlWriteULong64ToUser((_QWORD *)(a2 + 8), *(_QWORD *)(v15 - 48) ^ 0x41C64E6DA3BC0074LL);
    RtlWriteULong64ToUser((_QWORD *)a2, *(_QWORD *)(v15 - 88));
    if ( (v18 & 1) != 0 )
    {
      v19 = *(volatile void **)(v16 + 64);
      if ( v19 )
      {
        RtlCopyToUser((volatile void *)(a2 + 28), v19, 0x10uLL);
      }
      StateData = ExpWnfReadStateData(v16, 1, (int *)(a2 + 16), v28, v27, (int *)(a2 + 20));
      if ( StateData < 0 )
      {
        goto LABEL_26;
      }
      ULongFromUser = RtlReadULongFromUser((unsigned int *)(a2 + 16));
    }
    RtlWriteULongToUser((_DWORD *)(a2 + 44), (_DWORD)v28 - a2);
    RtlWriteULongToUser((_DWORD *)(a2 + 24), v18);
LABEL_26:
    if ( v16 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v16 + 8));
      v16 = 0LL;
    }
    if ( StateData < 0 )
    {
      v5 = v33;
      if ( v33 == -2147483622 )
      {
        v5 = StateData;
        v33 = StateData;
      }
      goto LABEL_43;
    }
    v20 = v18 & 0xFFFFFFFE;
    if ( ULongFromUser )
    {
      v20 = v18;
    }
    if ( v20 )
    {
      *(_DWORD *)(v15 + 24) = v20;
      *(_DWORD *)(v15 + 20) = 0;
      *v29 = 2;
      v5 = 0;
      break;
    }
    v17 = (int *)(v15 + 20);
LABEL_39:
    v22 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || (v23 = *(_QWORD **)(v15 + 8), *v23 != v15) )
    {
      __fastfail(3u);
    }
    v24 = v15;
    v15 = *(_QWORD *)(v15 + 8);
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    *v29 = 0;
    v25 = *v17;
    *v17 = 0;
    *(_DWORD *)(v24 + 24) = 0;
    if ( v16 )
    {
      if ( (v25 & 1) != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 164), 0xFFFFFFFF) == 1 )
      {
        if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v6);
        }
        KeAbPostRelease((ULONG_PTR)v6);
        ExpWnfNotifyNameSubscribers(v16, 8, 1, 1u);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v16 + 8));
        v5 = v33;
        v4 = a1;
        goto LABEL_2;
      }
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v16 + 8));
    }
    v5 = v33;
LABEL_43:
    v15 = *(_QWORD *)v15;
    v14 = v30;
  }
  if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  return v5;
}
