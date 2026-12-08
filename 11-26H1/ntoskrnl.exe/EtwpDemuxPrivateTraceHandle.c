/*
 * XREFs of EtwpDemuxPrivateTraceHandle
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PidNodeCompare
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpDemuxPrivateTraceHandle(unsigned int a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  __int64 v7; // r14
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  bool v13; // zf
  __int64 v14; // rbx
  int v15; // edi
  int v16; // eax
  __int64 v17; // rax
  __int64 **v18; // rbx
  __int64 *i; // rax
  unsigned int v20; // ebx
  unsigned __int64 v21; // rax
  signed __int64 v22; // r8
  __int64 v23; // rtt
  unsigned int v24; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 >= 0x40u )
  {
    v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire(v7 + 4368, 0LL, 0LL, v9);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 4368), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 4368), v10, (struct _KTHREAD *)(v7 + 4368));
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v13 = (*(_BYTE *)(v7 + 4360) & 1) == 0;
    v14 = *(_QWORD *)(v7 + 4352);
    v24 = a1;
    if ( !v13 && v14 )
    {
      v14 ^= v7 + 4352;
    }
    v15 = *(_BYTE *)(v7 + 4360) & 1;
    if ( v14 )
    {
      do
      {
        v16 = PidNodeCompare(&v24, v14);
        if ( v16 >= 0 )
        {
          if ( v16 <= 0 )
          {
            break;
          }
          v17 = *(_QWORD *)(v14 + 8);
        }
        else
        {
          v17 = *(_QWORD *)v14;
        }
        if ( v15 && v17 )
        {
          v14 ^= v17;
        }
        else
        {
          v14 = v17;
        }
      }
      while ( v14 );
      if ( v14 )
      {
        v18 = (__int64 **)(v14 + 32);
        for ( i = *v18; i != (__int64 *)v18; i = (__int64 *)*i )
        {
          if ( *((_WORD *)i + 9) == a2 )
          {
            v20 = 0;
            *a3 = *((_WORD *)i + 8);
            goto LABEL_29;
          }
        }
      }
    }
    v20 = -1073741162;
LABEL_29:
    _m_prefetchw((const void *)(v7 + 4368));
    v21 = *(_QWORD *)(v7 + 4368);
    v22 = v21 - 16;
    if ( v21 >> 4 <= 1 )
    {
      v22 = 0LL;
    }
    if ( (v21 & 2) != 0
      || (v23 = *(_QWORD *)(v7 + 4368),
          v23 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 4368), v22, v21)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v7 + 4368));
    }
    KeAbPostRelease(v7 + 4368);
    KeLeaveCriticalRegion();
    return v20;
  }
  else
  {
    *a3 = a2;
    return 0LL;
  }
}
