/*
 * XREFs of ObpRegisterPrivateNamespace
 * Callers:
 *     NtCreatePrivateNamespace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObpLookupNamespaceEntry
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ObpRegisterPrivateNamespace(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned __int64 *CurrentServerSiloGlobals; // rbx
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  __int64 v9; // rax
  __int64 *v10; // rcx
  char *v11; // rdx
  struct _LIST_ENTRY *v12; // rbx
  signed __int64 Flink; // rdx
  signed __int64 v14; // r8

  v2 = -1073741771;
  CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 90), 0LL, 0LL, v5);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 180, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(CurrentServerSiloGlobals + 90, v6, (struct _KTHREAD *)(CurrentServerSiloGlobals + 90));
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
  if ( !ObpLookupNamespaceEntry((__int64)(CurrentServerSiloGlobals + 16), a1) )
  {
    v9 = 2LL * *(unsigned __int8 *)(a1 + 40);
    v10 = (__int64 *)CurrentServerSiloGlobals[v9 + 17];
    v11 = (char *)&CurrentServerSiloGlobals[v9 + 16];
    if ( (char *)*v10 != v11 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v11;
    *(_QWORD *)(a1 + 8) = v10;
    *v10 = a1;
    CurrentServerSiloGlobals[v9 + 17] = a1;
    ++*((_DWORD *)CurrentServerSiloGlobals + 182);
    v2 = 0;
  }
  v12 = (struct _LIST_ENTRY *)(CurrentServerSiloGlobals + 90);
  _m_prefetchw(v12);
  Flink = (signed __int64)v12->Flink;
  v14 = (signed __int64)&v12->Flink[-1];
  if ( (unsigned __int64)v12->Flink >> 4 <= 1 )
  {
    v14 = 0LL;
  }
  if ( (Flink & 2) != 0 || Flink != _InterlockedCompareExchange64((volatile signed __int64 *)v12, v14, Flink) )
  {
    ExfReleasePushLock(v12);
  }
  KeAbPostRelease((ULONG_PTR)v12);
  KeLeaveCriticalRegion();
  return v2;
}
