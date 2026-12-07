/*
 * XREFs of ExpWnfDeleteScopeInstances
 * Callers:
 *     PspDeleteServerSiloGlobals
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfFreeScopeInstance
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall ExpWnfDeleteScopeInstances(__int64 a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  _EX_RUNDOWN_REF *v11; // rax
  unsigned __int64 Count; // rcx

  v6 = (unsigned __int64 *)(a1 + 32 + 24LL * a2);
  v7 = a1 + 40 + 24LL * a2;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)v6, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v8, (struct _KTHREAD *)v6);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  while ( 1 )
  {
    v11 = *(_EX_RUNDOWN_REF **)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (Count = v11->Count, *(_EX_RUNDOWN_REF **)(v11->Count + 8) != v11) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = Count;
    *(_QWORD *)(Count + 8) = v7;
    if ( v11 == (_EX_RUNDOWN_REF *)v7 )
    {
      break;
    }
    v11->Count = 0LL;
    if ( !a2 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    ExpWnfFreeScopeInstance(v11 - 4, 1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
}
