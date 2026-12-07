/*
 * XREFs of RtlpHpSegMgrCommitInitiate
 * Callers:
 *     RtlpHpSegMgrCommit
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegMgrApplyLargePagePolicy
 */

__int64 __fastcall RtlpHpSegMgrCommitInitiate(
        __int64 a1,
        volatile signed __int16 *a2,
        int a3,
        char a4,
        struct _KTHREAD *SpinLock,
        KIRQL *a6)
{
  KIRQL v6; // si
  int v7; // ebp
  signed __int16 v8; // di
  int v9; // r13d
  int v11; // r15d
  __int64 i; // r8
  __int16 v13; // bx
  signed __int16 v14; // bx
  __int16 v15; // cx
  __int16 v16; // r12
  struct _KTHREAD *CurrentThread; // rax
  void *v18; // rdx
  AutoBoost *v19; // rsi
  signed __int16 v20; // ax
  __int64 result; // rax
  bool v22; // zf
  BOOL v23; // eax
  volatile signed __int16 *v25; // [rsp+68h] [rbp+10h]

  v25 = a2;
  v6 = 0;
  v7 = 0;
  v8 = *a2;
  v9 = a4 & 3;
  v11 = a4 & 2;
  for ( i = a1; ; i = a1 )
  {
    while ( 1 )
    {
      v13 = v8;
      if ( a3 <= 0 )
      {
        break;
      }
      if ( (v8 & 0x4000) == 0 )
      {
        if ( (v8 & 0x7FF) == 0 )
        {
          if ( v9 )
          {
            v22 = v11 == 0;
          }
          else
          {
            v23 = RtlpHpSegMgrApplyLargePagePolicy(i);
            a2 = v25;
            i = a1;
            v22 = !v23;
          }
          if ( !v22 )
          {
            v13 = v8 | 0x4000;
          }
        }
LABEL_5:
        v14 = a3 + v13;
        goto LABEL_6;
      }
      _mm_pause();
      v8 = *a2;
    }
    if ( v8 >= 0 )
    {
      result = 3221225729LL;
      goto LABEL_21;
    }
    if ( a3 + (v8 & 0x7FF) )
    {
      goto LABEL_5;
    }
    v14 = v8 | 0x4000;
LABEL_6:
    v15 = v8;
    v16 = v14 & 0x4000;
    if ( (v14 & 0x4000) != 0 )
    {
      v7 = 1;
      if ( (*(_BYTE *)(i + 40) & 1) != 0 )
      {
        v6 = ExAcquireSpinLockExclusive(&SpinLock->Header.LockNV);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        v19 = (AutoBoost *)KeAbPreAcquire(SpinLock, 0LL);
        if ( _interlockedbittestandset64(&SpinLock->Header.Lock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)SpinLock, v19, SpinLock);
        }
        if ( v19 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v19, v18);
          }
          else
          {
            *((_BYTE *)v19 + 10) = 1;
          }
        }
        v6 = -1;
      }
      a2 = v25;
      v15 = v8;
    }
    v20 = _InterlockedCompareExchange16(a2, v14, v8);
    v22 = v8 == v20;
    v8 = v20;
    if ( v22 )
    {
      break;
    }
    if ( v7 )
    {
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)&SpinLock->Header.Lock, *(_BYTE *)(a1 + 40) & 1, v6);
      a2 = v25;
      v7 = 0;
    }
  }
  if ( a3 <= 0 )
  {
    result = 3221225728LL;
    if ( v16 )
    {
      result = 3221225730LL;
    }
  }
  else if ( v15 < 0 )
  {
    result = 3221225728LL;
  }
  else
  {
    result = (unsigned int)(v16 != 0) - 1073741567;
  }
LABEL_21:
  if ( v7 )
  {
    *a6 = v6;
  }
  return result;
}
