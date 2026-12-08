/*
 * XREFs of ObpRemoveNamespaceFromTable
 * Callers:
 *     NtDeletePrivateNamespace
 *     ObpCloseDirectoryObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ObpRemoveNamespaceFromTable(volatile signed __int32 *Object)
{
  unsigned int v2; // r14d
  unsigned __int64 *CurrentServerSiloGlobals; // rbp
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdx
  signed __int64 v13; // r8

  v2 = -1072103391;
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
  _InterlockedOr(Object + 84, 2u);
  v9 = (_QWORD *)*((_QWORD *)Object + 40);
  if ( v9 )
  {
    *((_QWORD *)Object + 40) = 0LL;
    v9[2] = 0LL;
    v10 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    --*((_DWORD *)CurrentServerSiloGlobals + 182);
    ObfDereferenceObject((PVOID)Object);
    v2 = 0;
  }
  _m_prefetchw(CurrentServerSiloGlobals + 90);
  v12 = CurrentServerSiloGlobals[90];
  v13 = v12 - 16;
  if ( v12 >> 4 <= 1 )
  {
    v13 = 0LL;
  }
  if ( (v12 & 2) != 0
    || v12 != _InterlockedCompareExchange64((volatile signed __int64 *)CurrentServerSiloGlobals + 90, v13, v12) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)CurrentServerSiloGlobals + 45);
  }
  KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 90));
  KeLeaveCriticalRegion();
  return v2;
}
