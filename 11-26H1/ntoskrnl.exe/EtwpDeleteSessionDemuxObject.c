/*
 * XREFs of EtwpDeleteSessionDemuxObject
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSiloGlobals
 *     RtlRbRemoveNode
 */

void __fastcall EtwpDeleteSessionDemuxObject(_QWORD *a1)
{
  _RTL_BALANCED_NODE *v1; // rdi
  __int64 v3; // r14
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  _QWORD *v9; // rax
  _QWORD **v10; // rcx
  unsigned __int64 v11; // rax
  signed __int64 v12; // r8
  __int64 v13; // rtt

  v1 = (_RTL_BALANCED_NODE *)a1[3];
  if ( v1 )
  {
    v3 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire(v3 + 4368, 0LL, 0LL, v5);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 4368), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 4368), v6, (struct _KTHREAD *)(v3 + 4368));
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
    v9 = (_QWORD *)*a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v10 = (_QWORD **)a1[1], *v10 != a1) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = v10;
    a1[3] = 0LL;
    if ( v1[1].Children[1] == (_RTL_BALANCED_NODE *)&v1[1].Right )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(v3 + 4352), v1);
      ExFreePoolWithTag(v1, 0);
    }
    _m_prefetchw((const void *)(v3 + 4368));
    v11 = *(_QWORD *)(v3 + 4368);
    v12 = v11 - 16;
    if ( v11 >> 4 <= 1 )
    {
      v12 = 0LL;
    }
    if ( (v11 & 2) != 0
      || (v13 = *(_QWORD *)(v3 + 4368),
          v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 4368), v12, v11)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v3 + 4368));
    }
    KeAbPostRelease(v3 + 4368);
    KeLeaveCriticalRegion();
  }
}
