/*
 * XREFs of WdipSemSqmLogInflightLimitExceededDataPoints
 * Callers:
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemFreeFrequentScenarioTable
 *     WdipSemGetGuidKey
 *     WdipSemSqmAddToStream
 *     WdipSemSqmIncrementDword
 */

__int64 __fastcall WdipSemSqmLogInflightLimitExceededDataPoints(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v5; // ebx
  AutoBoost *v6; // rax
  void *v7; // rdx
  __int64 v8; // rcx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  unsigned int v11; // edi
  ULONG_PTR v12; // rdx
  signed __int64 v13; // r8
  NTSTATUS v15; // eax
  __int64 i; // rsi
  __int64 v17; // rbx
  unsigned int v18; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v19[4]; // [rsp+28h] [rbp-40h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v18 = 0;
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F04FC8, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04FC8, 0LL);
  v10 = v6;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04FC8, v6, (struct _KTHREAD *)&qword_140F04FC8);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v7);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = dword_140F04FC0;
  if ( dword_140F04FC0 )
  {
    v15 = WdipSemSqmIncrementDword(v8, dword_140F04FC0);
    if ( v15 >= 0 )
    {
      v5 = v15;
    }
    for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    {
      v17 = WdipSemFrequentScenarioTable[i];
      if ( (int)WdipSemGetGuidKey(v17, &v18) >= 0 )
      {
        v19[0] = v18;
        v19[1] = *(unsigned __int16 *)(v17 + 16);
        v19[2] = *(_DWORD *)(v17 + 20);
        v5 = WdipSemSqmAddToStream((_DWORD *)0x426, 3u, (__int64)v19);
        if ( v5 < 0 )
        {
          v5 = 0;
        }
      }
      else
      {
        v5 = 0;
      }
    }
  }
  WdipSemFreeFrequentScenarioTable();
  _m_prefetchw(&qword_140F04FC8);
  v12 = qword_140F04FC8;
  v13 = qword_140F04FC8 - 16;
  if ( qword_140F04FC8 >> 4 <= 1 )
  {
    v13 = 0LL;
  }
  if ( (qword_140F04FC8 & 2) != 0
    || v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140F04FC8, v13, qword_140F04FC8) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140F04FC8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04FC8);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
