/*
 * XREFs of ExConfigurePoolCommitCaching
 * Callers:
 *     VfPoolCommitCachingPluginEntry
 *     VfPoolCommitCachingPluginUnload
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpHeapSuspendCommitCaching
 */

void __fastcall ExConfigurePoolCommitCaching(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  int v10; // eax
  unsigned int i; // r8d
  __int64 j; // r9
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // r14
  signed int v16; // esi
  char *v17; // r15
  __int64 v18; // r11
  __int64 v19; // r11
  int v20; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E6C3A8, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E6C3A8, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E6C3A8, v6, (struct _KTHREAD *)&qword_140E6C3A8);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( (byte_140E6C3B0 != 0) != (a1 != 0) )
  {
    v10 = dword_140E6C3B4;
    for ( i = 0; i < dword_140E6C3B4; ++i )
    {
      for ( j = 0LL; j != 2; ++j )
      {
        v13 = 1040 * j;
        _InterlockedExchange(&dword_140E6C40C[2096 * i + v13], a1 == 0 ? 0x10 : 0);
      }
      v10 = dword_140E6C3B4;
    }
    v14 = 0;
    if ( v10 )
    {
      do
      {
        v15 = 8384LL * v14;
        v16 = 0;
        v17 = (char *)&ExPoolState + v15;
        do
        {
          v18 = *(_QWORD *)&v17[8 * v16 + 14720];
          if ( v18 )
          {
            if ( a1 )
            {
              RtlpHpHeapSuspendCommitCaching(
                *(_BYTE **)&v17[8 * v16 + 14720],
                (char *)&ExPoolState + 4 * v16 + v15 + 14752);
              RtlpHpEnvCompactionSchedule(v19);
            }
            else
            {
              v20 = *(_DWORD *)((char *)&ExPoolState + 4 * v16 + v15 + 14752);
              if ( !HIBYTE(v20) )
              {
                _InterlockedAnd8((volatile signed __int8 *)(v18 + 525), 0xF7u);
              }
              if ( !BYTE2(v20) )
              {
                _InterlockedAnd8((volatile signed __int8 *)(v18 + 333), 0xF7u);
              }
              if ( BYTE1(v20) )
              {
                _InterlockedOr8((volatile signed __int8 *)(v18 + 708), 2u);
              }
              *(_BYTE *)(v18 + 1034) = v20;
              _InterlockedAnd16((volatile signed __int16 *)(v18 + 30), 0xFFF7u);
            }
          }
          ++v16;
        }
        while ( (unsigned int)v16 < 4 );
        ++v14;
      }
      while ( v14 < dword_140E6C3B4 );
    }
    byte_140E6C3B0 = a1 != 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E6C3A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E6C3A8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E6C3A8);
  KeLeaveCriticalRegion();
}
