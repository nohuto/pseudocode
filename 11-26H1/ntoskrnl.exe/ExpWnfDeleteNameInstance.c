/*
 * XREFs of ExpWnfDeleteNameInstance
 * Callers:
 *     ExpWnfDeleteNameInstanceCallback
 *     ExpWnfDeleteProcessContext
 *     NtDeleteWnfStateName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteStateData
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObDereferenceSecurityDescriptor
 *     RtlAvlRemoveNode
 */

__int64 __fastcall ExpWnfDeleteNameInstance(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 *v3; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  volatile signed __int64 *v10; // rbx
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rsi
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rdi
  _EX_RUNDOWN_REF *v17; // rdi
  __int64 v18; // rax
  struct _KTHREAD *v19; // rbx
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  unsigned __int64 Count; // r13
  struct _KTHREAD *v27; // r12
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // r13
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // r13
  _EX_RUNDOWN_REF v34; // rcx
  _EX_RUNDOWN_REF **v35; // rax

  v3 = (unsigned __int64 *)(a1 + 48);
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 48), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, (struct _KTHREAD *)v3);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 48) )
  {
    v10 = (volatile signed __int64 *)(a2 + 112);
    v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 112), 0LL);
    v13 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 112), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 112), v11, (struct _KTHREAD *)(a2 + 112));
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
    if ( a3 )
    {
      RtlAvlRemoveNode((__int64 *)(a1 + 56), a2 + 16);
    }
    *(_QWORD *)(a2 + 48) = 0LL;
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 112));
    }
    KeAbPostRelease(a2 + 112);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 112), 0LL);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 112), v14, (struct _KTHREAD *)(a2 + 112));
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    while ( 1 )
    {
      v17 = *(_EX_RUNDOWN_REF **)(a2 + 120);
      if ( v17 == (_EX_RUNDOWN_REF *)(a2 + 120) )
      {
        break;
      }
      ExAcquireRundownProtection_0(v17 - 7);
      Count = v17[-3].Count;
      if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 112));
      }
      KeAbPostRelease(a2 + 112);
      v27 = (struct _KTHREAD *)(*(_QWORD *)(Count + 1512) + 80LL);
      v28 = (AutoBoost *)KeAbPreAcquire(v27, 0LL);
      v30 = v28;
      if ( _interlockedbittestandset64(&v27->Header.Lock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v27, v28, v27);
      }
      if ( v30 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v30, v29);
        }
        else
        {
          *((_BYTE *)v30 + 10) = 1;
        }
      }
      v31 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 112), 0LL);
      v33 = v31;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 112), v31, (struct _KTHREAD *)(a2 + 112));
      }
      if ( v33 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v33, v32);
        }
        else
        {
          *((_BYTE *)v33 + 10) = 1;
        }
      }
      if ( v17[-2].Count )
      {
        v34.Count = v17->Count;
        if ( *(_EX_RUNDOWN_REF **)(v17->Count + 8) != v17 )
        {
          goto LABEL_58;
        }
        v35 = (_EX_RUNDOWN_REF **)v17[1].Count;
        if ( *v35 != v17 )
        {
          goto LABEL_58;
        }
        *v35 = (_EX_RUNDOWN_REF *)v34.Count;
        *(_QWORD *)(v34.Count + 8) = v35;
        v17[-2].Count = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v27->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&v27->Header.Lock);
      }
      KeAbPostRelease((ULONG_PTR)v27);
      ExReleaseRundownProtection_0(v17 - 7);
    }
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 112));
    }
    KeAbPostRelease(a2 + 112);
    v18 = *(_QWORD *)(a2 + 152);
    if ( v18 )
    {
      v19 = (struct _KTHREAD *)(*(_QWORD *)(v18 + 1512) + 56LL);
      v20 = (AutoBoost *)KeAbPreAcquire(v19, 0LL);
      v22 = v20;
      if ( _interlockedbittestandset64(&v19->Header.Lock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v19, v20, v19);
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v21);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      v23 = *(_QWORD *)(a2 + 136);
      if ( *(_QWORD *)(v23 + 8) != a2 + 136 || (v24 = *(_QWORD **)(a2 + 144), *v24 != a2 + 136) )
      {
LABEL_58:
        __fastfail(3u);
      }
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      *(_QWORD *)(a2 + 152) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v19->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&v19->Header.Lock);
      }
      KeAbPostRelease((ULONG_PTR)v19);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 8));
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 8));
    ExpWnfDeleteStateData(a2);
    ObDereferenceSecurityDescriptor(*(_QWORD *)(a2 + 72), 1u);
    ExFreePoolWithTag((PVOID)a2, ' fnW');
    return 1LL;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    return 0LL;
  }
}
