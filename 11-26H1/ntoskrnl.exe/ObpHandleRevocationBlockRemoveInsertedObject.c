/*
 * XREFs of ObpHandleRevocationBlockRemoveInsertedObject
 * Callers:
 *     ObpHandleRevocationBlockRemoveObject
 *     ObRevokeHandles
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall ObpHandleRevocationBlockRemoveInsertedObject(__int64 *a1, signed __int64 a2, __int64 a3, char a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v9; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  __int64 *v13; // rax
  __int64 **v14; // rcx
  unsigned __int64 v15; // rax
  signed __int64 v16; // r8
  __int64 v17; // rtt

  if ( a2 == _InterlockedCompareExchange64(a1 + 2, 2LL, a2) )
  {
    if ( !a4 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v9 = (unsigned __int64 *)(a2 + 16);
      v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 16), 0LL);
      v12 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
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
    }
    v13 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v14 = (__int64 **)a1[1], *v14 != a1) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    v13[1] = (__int64)v14;
    if ( !a4 )
    {
      _m_prefetchw((const void *)(a2 + 16));
      v15 = *(_QWORD *)(a2 + 16);
      v16 = v15 - 16;
      if ( v15 >> 4 <= 1 )
      {
        v16 = 0LL;
      }
      if ( (v15 & 2) != 0
        || (v17 = *(_QWORD *)(a2 + 16),
            v17 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), v16, v15)) )
      {
        ExfReleasePushLock((_QWORD *)(a2 + 16));
      }
      KeAbPostRelease(a2 + 16);
      KeLeaveCriticalRegion();
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 24));
    a1[2] = a3;
  }
}
