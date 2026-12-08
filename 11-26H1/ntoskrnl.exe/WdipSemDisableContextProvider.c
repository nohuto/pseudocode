/*
 * XREFs of WdipSemDisableContextProvider
 * Callers:
 *     WdipSemDisableContextProviders
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemCaptureState
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemDisableContextProvider(__int64 a1, char a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  int v10; // edi
  __int64 v11; // rbx
  unsigned __int16 v12; // cx
  signed __int64 v14; // r8
  ULONG_PTR v15; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F06FE8, 0LL, 0LL, v2);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06FE8, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F06FE8, v6, (struct _KTHREAD *)&qword_140F06FE8);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( a1 )
  {
    v10 = 0;
    WdipSemCaptureState(a1, a2);
    if ( *(_DWORD *)(a1 + 32) != 1 )
    {
      v11 = *(_QWORD *)(a1 + 40);
      v12 = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId);
      if ( (*(_DWORD *)(v11 + 72))-- == 1 )
      {
        if ( *(_DWORD *)(v11 + 40) )
        {
          v10 = WdipSemEnableDisableTrace(
                  v12,
                  (__int128 *)a1,
                  *(_BYTE *)(v11 + 16),
                  *(_QWORD *)(v11 + 24),
                  *(_DWORD *)(v11 + 32),
                  1u);
          if ( v10 >= 0 )
          {
            *(_BYTE *)(v11 + 48) = *(_BYTE *)(v11 + 16);
            *(_QWORD *)(v11 + 56) = *(_QWORD *)(v11 + 24);
            *(_DWORD *)(v11 + 64) = *(_DWORD *)(v11 + 32);
          }
        }
        else
        {
          v10 = WdipSemEnableDisableTrace(v12, (__int128 *)a1, 0, 0LL, 0, 0);
          if ( v10 >= 0 )
          {
            *(_OWORD *)(v11 + 48) = 0LL;
            *(_OWORD *)(v11 + 64) = 0LL;
          }
        }
      }
    }
  }
  else
  {
    v10 = -1073741811;
  }
  _m_prefetchw(&qword_140F06FE8);
  v14 = qword_140F06FE8 - 16;
  if ( qword_140F06FE8 >> 4 <= 1 )
  {
    v14 = 0LL;
  }
  if ( (qword_140F06FE8 & 2) != 0
    || (v15 = qword_140F06FE8,
        v15 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F06FE8, v14, qword_140F06FE8)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F06FE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F06FE8);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
