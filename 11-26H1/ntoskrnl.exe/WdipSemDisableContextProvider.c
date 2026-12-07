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
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  int v9; // edi
  __int64 v10; // rbx
  unsigned __int16 v11; // cx
  signed __int64 v13; // r8
  ULONG_PTR v14; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F06FE8, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06FE8, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F06FE8, v5, (struct _KTHREAD *)&qword_140F06FE8);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( a1 )
  {
    v9 = 0;
    WdipSemCaptureState(a1, a2);
    if ( *(_DWORD *)(a1 + 32) != 1 )
    {
      v10 = *(_QWORD *)(a1 + 40);
      v11 = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId);
      if ( (*(_DWORD *)(v10 + 72))-- == 1 )
      {
        if ( *(_DWORD *)(v10 + 40) )
        {
          v9 = WdipSemEnableDisableTrace(
                 v11,
                 (__int128 *)a1,
                 *(_BYTE *)(v10 + 16),
                 *(_QWORD *)(v10 + 24),
                 *(_DWORD *)(v10 + 32),
                 1u);
          if ( v9 >= 0 )
          {
            *(_BYTE *)(v10 + 48) = *(_BYTE *)(v10 + 16);
            *(_QWORD *)(v10 + 56) = *(_QWORD *)(v10 + 24);
            *(_DWORD *)(v10 + 64) = *(_DWORD *)(v10 + 32);
          }
        }
        else
        {
          v9 = WdipSemEnableDisableTrace(v11, (__int128 *)a1, 0, 0LL, 0, 0);
          if ( v9 >= 0 )
          {
            *(_OWORD *)(v10 + 48) = 0LL;
            *(_OWORD *)(v10 + 64) = 0LL;
          }
        }
      }
    }
  }
  else
  {
    v9 = -1073741811;
  }
  _m_prefetchw(&qword_140F06FE8);
  v13 = qword_140F06FE8 - 16;
  if ( qword_140F06FE8 >> 4 <= 1 )
  {
    v13 = 0LL;
  }
  if ( (qword_140F06FE8 & 2) != 0
    || (v14 = qword_140F06FE8,
        v14 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F06FE8, v13, qword_140F06FE8)) )
  {
    ExfReleasePushLock(&qword_140F06FE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F06FE8);
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
