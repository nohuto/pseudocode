/*
 * XREFs of ExpWnfDeleteScopeById
 * Callers:
 *     ExWnfExitProcess
 *     PspDereferenceSessionFinal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfFindScopeInstance
 *     ExpWnfFreeScopeInstance
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ExpWnfDeleteScopeById(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r14
  struct _KTHREAD *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  _EX_RUNDOWN_REF *ScopeInstance; // rax
  _EX_RUNDOWN_REF *v13; // rdi
  _EX_RUNDOWN_REF *v14; // rax
  unsigned __int64 Count; // rcx
  _EX_RUNDOWN_REF **v16; // rdx

  v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 110);
  if ( v5 )
  {
    v7 = v5 + 24 * v6;
    v8 = (struct _KTHREAD *)(v5 + 8 * (3 * v6 + 4));
    v9 = (AutoBoost *)KeAbPreAcquire(v8, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64(&v8->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v9, v8);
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
    ScopeInstance = (_EX_RUNDOWN_REF *)ExpWnfFindScopeInstance((_QWORD **)(v7 + 40), a2, a3);
    v13 = ScopeInstance;
    if ( ScopeInstance )
    {
      v14 = ScopeInstance + 4;
      Count = v14->Count;
      if ( *(_EX_RUNDOWN_REF **)(v14->Count + 8) != v14 || (v16 = (_EX_RUNDOWN_REF **)v13[5].Count, *v16 != v14) )
      {
        __fastfail(3u);
      }
      *v16 = (_EX_RUNDOWN_REF *)Count;
      *(_QWORD *)(Count + 8) = v16;
      v14->Count = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v8->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v8->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    if ( v13 )
    {
      ExpWnfFreeScopeInstance(v13, 1);
    }
  }
}
