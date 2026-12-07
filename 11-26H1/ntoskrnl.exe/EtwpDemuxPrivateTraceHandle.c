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
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  bool v12; // zf
  __int64 v13; // rbx
  int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  __int64 **v17; // rbx
  __int64 *i; // rax
  unsigned int v19; // ebx
  unsigned __int64 v20; // rax
  signed __int64 v21; // r8
  __int64 v22; // rtt
  unsigned int v23; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 >= 0x40u )
  {
    v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v7 + 4368), 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 4368), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 4368), v9, (struct _KTHREAD *)(v7 + 4368));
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
    v12 = (*(_BYTE *)(v7 + 4360) & 1) == 0;
    v13 = *(_QWORD *)(v7 + 4352);
    v23 = a1;
    if ( !v12 && v13 )
    {
      v13 ^= v7 + 4352;
    }
    v14 = *(_BYTE *)(v7 + 4360) & 1;
    if ( v13 )
    {
      do
      {
        v15 = PidNodeCompare(&v23, v13);
        if ( v15 >= 0 )
        {
          if ( v15 <= 0 )
          {
            break;
          }
          v16 = *(_QWORD *)(v13 + 8);
        }
        else
        {
          v16 = *(_QWORD *)v13;
        }
        if ( v14 && v16 )
        {
          v13 ^= v16;
        }
        else
        {
          v13 = v16;
        }
      }
      while ( v13 );
      if ( v13 )
      {
        v17 = (__int64 **)(v13 + 32);
        for ( i = *v17; i != (__int64 *)v17; i = (__int64 *)*i )
        {
          if ( *((_WORD *)i + 9) == a2 )
          {
            v19 = 0;
            *a3 = *((_WORD *)i + 8);
            goto LABEL_29;
          }
        }
      }
    }
    v19 = -1073741162;
LABEL_29:
    _m_prefetchw((const void *)(v7 + 4368));
    v20 = *(_QWORD *)(v7 + 4368);
    v21 = v20 - 16;
    if ( v20 >> 4 <= 1 )
    {
      v21 = 0LL;
    }
    if ( (v20 & 2) != 0
      || (v22 = *(_QWORD *)(v7 + 4368),
          v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 4368), v21, v20)) )
    {
      ExfReleasePushLock((_QWORD *)(v7 + 4368));
    }
    KeAbPostRelease(v7 + 4368);
    KeLeaveCriticalRegion();
    return v19;
  }
  else
  {
    *a3 = a2;
    return 0LL;
  }
}
