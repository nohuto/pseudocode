/*
 * XREFs of ExpWnfDeleteSubscription
 * Callers:
 *     ExpWnfDeleteProcessContext
 *     ExUnsubscribeWnfStateChange
 *     NtUnsubscribeWnfStateChange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall ExpWnfDeleteSubscription(_EX_RUNDOWN_REF *P, PEPROCESS a2)
{
  __int64 v2; // r13
  int v4; // edi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi
  __int64 Count; // rsi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r14
  _EX_RUNDOWN_REF **v12; // rdx
  PVOID *v13; // rcx
  int v14; // eax
  _EX_RUNDOWN_REF **v15; // rcx
  PVOID *v16; // rdx
  int v17; // r12d
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // r15
  int v21; // ecx
  int v22; // r15d
  _EX_RUNDOWN_REF **v23; // rdx
  PVOID *v24; // rcx
  BOOL v26; // [rsp+70h] [rbp+18h]

  v2 = *(_QWORD *)&a2[3].BasePriority;
  v4 = 1;
  if ( v2 )
  {
    v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v2 + 80), 0LL);
    v7 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 80), v5, (struct _KTHREAD *)(v2 + 80));
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
  }
  if ( !P[5].Count )
  {
    v4 = 0;
    goto LABEL_45;
  }
  Count = P[6].Count;
  v26 = 0;
  if ( Count )
  {
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(Count + 112), 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(Count + 112), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Count + 112), v9, (struct _KTHREAD *)(Count + 112));
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = (_EX_RUNDOWN_REF **)P[8].Count;
    if ( v12[1] != &P[8] )
    {
      goto LABEL_52;
    }
    v13 = (PVOID *)P[9].Count;
    if ( *v13 != &P[8] )
    {
      goto LABEL_52;
    }
    *v13 = v12;
    v12[1] = (_EX_RUNDOWN_REF *)v13;
    v14 = HIDWORD(P[12].Ptr) & 1;
    P[6].Count = 0LL;
    if ( (_BYTE)v14 )
    {
      v26 = _InterlockedExchangeAdd((volatile signed __int32 *)(Count + 160), 0xFFFFFFFF) == 1;
    }
  }
  v15 = (_EX_RUNDOWN_REF **)P[3].Count;
  if ( v15[1] != &P[3] )
  {
    goto LABEL_52;
  }
  v16 = (PVOID *)P[4].Count;
  if ( *v16 != &P[3] )
  {
    goto LABEL_52;
  }
  *v16 = v15;
  v15[1] = (_EX_RUNDOWN_REF *)v16;
  v17 = 0;
  v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v2 + 104), 0LL);
  v20 = v18;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 104), v18, (struct _KTHREAD *)(v2 + 104));
  }
  if ( v20 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v20, v19);
    }
    else
    {
      *((_BYTE *)v20 + 10) = 1;
    }
  }
  v21 = P[15].Count;
  if ( v21 != 1 && ((PEPROCESS)P[5].Count == PsInitialSystemProcess || !v21) )
  {
    goto LABEL_28;
  }
  v23 = (_EX_RUNDOWN_REF **)P[13].Count;
  if ( v23[1] != &P[13] || (v24 = (PVOID *)P[14].Count, *v24 != &P[13]) )
  {
LABEL_52:
    __fastfail(3u);
  }
  *v24 = v23;
  v23[1] = (_EX_RUNDOWN_REF *)v24;
  if ( Count && (BYTE4(P[12].Ptr) & 1) != 0 && ((BYTE4(P[15].Ptr) & 1) != 0 || (P[16].Count & 1) != 0) )
  {
    LOBYTE(v17) = _InterlockedExchangeAdd((volatile signed __int32 *)(Count + 164), 0xFFFFFFFF) == 1;
  }
LABEL_28:
  P[5].Count = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 104));
  }
  KeAbPostRelease(v2 + 104);
  if ( Count )
  {
    v22 = 0;
    if ( v26 || v17 )
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(Count + 8)) )
      {
        v22 = 1;
      }
      else
      {
        v26 = 0;
        v17 = 0;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Count + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(Count + 112));
    }
    KeAbPostRelease(Count + 112);
    if ( v2 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 80));
      }
      KeAbPostRelease(v2 + 80);
      v2 = 0LL;
    }
    if ( v17 )
    {
      ExpWnfNotifyNameSubscribers(Count, 8, 1, a2 != PsInitialSystemProcess);
    }
    if ( v26 )
    {
      ExpWnfNotifyNameSubscribers(Count, 4, 1, a2 != PsInitialSystemProcess);
    }
    if ( v22 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(Count + 8));
    }
  }
LABEL_45:
  if ( v2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 80));
    }
    KeAbPostRelease(v2 + 80);
  }
  ExReleaseRundownProtection_0(P + 1);
  if ( v4 )
  {
    ExWaitForRundownProtectionRelease(P + 1);
    ExFreePoolWithTag(P, ' fnW');
  }
}
