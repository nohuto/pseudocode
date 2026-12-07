/*
 * XREFs of KsepShimDbChanged
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepShimDatabaseTime
 */

__int64 __fastcall KsepShimDbChanged(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&KsepShimDbLock, 0LL, 0LL, a4);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&KsepShimDbLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&KsepShimDbLock, v5, (struct _KTHREAD *)&KsepShimDbLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v7 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = 0;
  if ( (int)KsepShimDatabaseTime(L"\\SystemRoot\\AppPatch\\drvmain.sdb", &v10) >= 0 )
  {
    if ( qword_140F15988 )
    {
      if ( v10 != qword_140F15988 )
      {
        qword_140F15988 = v10;
        v8 = 1;
      }
    }
    else
    {
      qword_140F15988 = v10;
    }
    v10 = 0LL;
    if ( (int)KsepShimDatabaseTime(L"\\SystemRoot\\AppPatch\\drvpatch.sdb", &v10) >= 0 )
    {
      if ( qword_140F159C0 )
      {
        if ( v10 == qword_140F159C0 )
        {
          goto LABEL_11;
        }
        v8 = 1;
      }
      qword_140F159C0 = v10;
    }
  }
LABEL_11:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
  }
  KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
  KeLeaveCriticalRegion();
  return v8;
}
