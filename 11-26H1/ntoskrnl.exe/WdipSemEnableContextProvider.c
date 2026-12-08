/*
 * XREFs of WdipSemEnableContextProvider
 * Callers:
 *     WdipSemEnableScenario
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemEnableContextProvider(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  int v10; // esi
  __int64 v11; // rbx
  unsigned __int8 v12; // bp
  unsigned __int8 v13; // al
  int v14; // edx
  __int64 v15; // r15
  int v16; // r14d
  signed __int64 v17; // r8
  ULONG_PTR v18; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F06FE8, 0LL, 0LL, a4);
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
    if ( *(_DWORD *)(a1 + 32) == 1 )
    {
      goto LABEL_14;
    }
    v11 = *(_QWORD *)(a1 + 40);
    v12 = *(_BYTE *)(a1 + 18);
    v13 = *(_BYTE *)(v11 + 48);
    v14 = *(_DWORD *)(v11 + 64);
    if ( v12 <= v13 )
    {
      v12 = *(_BYTE *)(v11 + 48);
    }
    v15 = *(_QWORD *)(a1 + 24) | *(_QWORD *)(v11 + 56);
    v16 = *(_DWORD *)(a1 + 36) | v14;
    if ( !*(_BYTE *)(v11 + 69) || v15 != *(_QWORD *)(v11 + 56) || v12 != v13 || v16 != v14 )
    {
      v10 = WdipSemEnableDisableTrace(
              _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId),
              (__int128 *)a1,
              v12,
              *(_QWORD *)(a1 + 24) | *(_QWORD *)(v11 + 56),
              v16,
              1u);
      if ( v10 < 0 )
      {
        goto LABEL_14;
      }
      *(_BYTE *)(v11 + 69) = 1;
      *(_QWORD *)(v11 + 56) = v15;
      *(_BYTE *)(v11 + 48) = v12;
      *(_DWORD *)(v11 + 64) = v16;
    }
    ++*(_DWORD *)(v11 + 72);
  }
  else
  {
    v10 = -1073741811;
  }
LABEL_14:
  _m_prefetchw(&qword_140F06FE8);
  v17 = qword_140F06FE8 - 16;
  if ( qword_140F06FE8 >> 4 <= 1 )
  {
    v17 = 0LL;
  }
  if ( (qword_140F06FE8 & 2) != 0
    || (v18 = qword_140F06FE8,
        v18 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F06FE8, v17, qword_140F06FE8)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F06FE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F06FE8);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
