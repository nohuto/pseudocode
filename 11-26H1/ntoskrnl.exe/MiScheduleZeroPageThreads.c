/*
 * XREFs of MiScheduleZeroPageThreads
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     MiIsCalibrationWorthwhile
 *     MiReduceZeroingThreads
 */

__int64 __fastcall MiScheduleZeroPageThreads(__int64 a1)
{
  __int64 v1; // rdi
  LARGE_INTEGER v2; // r15
  __int64 result; // rax
  _KEVENT *v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rbp
  KIRQL v8; // al
  _KEVENT *v9; // rdi
  KIRQL v10; // si
  LONG *v11; // rcx
  unsigned int v12; // r13d
  __int64 v13; // rsi
  LARGE_INTEGER v14; // r12
  unsigned int *v15; // rcx
  int IsCalibrationWorthwhile; // eax
  int v17; // ecx
  bool v18; // zf
  char v19; // al
  int v20; // eax
  LARGE_INTEGER v21; // rax
  _KEVENT *v22; // [rsp+20h] [rbp-58h]
  LONG *SpinLock; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER OldIrql; // [rsp+88h] [rbp+10h] BYREF
  int v26; // [rsp+90h] [rbp+18h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+20h] BYREF

  v1 = a1;
  OldIrql.QuadPart = 0LL;
  v2 = KeQueryPerformanceCounter(&OldIrql);
  if ( OldIrql.QuadPart != 10000000 )
  {
    v2.QuadPart = 10000000 * v2.QuadPart / OldIrql.QuadPart;
  }
  result = (unsigned __int16)KeNumberNodes;
  if ( KeNumberNodes )
  {
    v4 = (_KEVENT *)(v1 + 136);
    v5 = 0LL;
    v22 = (_KEVENT *)(v1 + 136);
    do
    {
      v6 = *(_QWORD *)(v1 + 16);
      v7 = 56320LL * (unsigned int)v5;
      if ( *(_QWORD *)(v6 + v7 + 13888) || *(_QWORD *)(v6 + v7 + 13904) )
      {
        v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + v7 + 14200));
        v9 = *(_KEVENT **)(v6 + v7 + 14192);
        v10 = v8;
        LOBYTE(OldIrql.LowPart) = v8;
        if ( v9 && *(_QWORD *)(v6 + v7 + 14208) )
        {
          v26 = 0;
          v12 = 0;
          while ( 1 )
          {
            v13 = 21LL * v12;
            if ( v9[v13 + 15].Header.SignalState )
            {
              v14 = *(LARGE_INTEGER *)&v9[v13 + 12].Header.Lock;
              if ( v2.QuadPart < (unsigned __int64)v14.QuadPart )
              {
                v2 = *(LARGE_INTEGER *)&v9[v13 + 12].Header.Lock;
LABEL_40:
                ++HIDWORD(v9[v13 + 23].Header.WaitListHead.Flink);
                goto LABEL_17;
              }
              if ( v2.QuadPart <= (unsigned __int64)v14.QuadPart )
              {
                goto LABEL_40;
              }
              if ( v2.QuadPart - v14.QuadPart < 0x9C400uLL )
              {
                ++LODWORD(v9[v13 + 23].Header.WaitListHead.Blink);
              }
              else
              {
                v15 = (unsigned int *)(168LL * v12 + *(_QWORD *)(384 * v5 + qword_140E2DA78 + 376) + 128LL);
                IsCalibrationWorthwhile = MiIsCalibrationWorthwhile((__int64)v15, *v15, v5, 0);
                v17 = v26;
                v18 = IsCalibrationWorthwhile == 0;
                v19 = *(_BYTE *)(v6 + v7 + 14216);
                if ( !v18 )
                {
                  v17 = 1;
                }
                v26 = v17;
                if ( v19 )
                {
                  if ( v9[v13 + 11].Header.Type && v12 )
                  {
                    if ( v14.QuadPart == *(_QWORD *)&v9[v13 + 12].Header.Lock )
                    {
                      PerformanceFrequency.LowPart = 0;
                      v20 = MiReduceZeroingThreads(
                              (__int64)&v9[v13 + 9].Header.WaitListHead.Blink,
                              0LL,
                              &PerformanceFrequency);
                      if ( v20 != 8 )
                      {
                        if ( v20 == 6 )
                        {
                          ++v9[v13 + 24].Header.LockNV;
                          goto LABEL_36;
                        }
                        if ( v20 != 5 )
                        {
                          ++LODWORD(v9[v13 + 24].Header.WaitListHead.Flink);
LABEL_36:
                          PerformanceFrequency.QuadPart = 0LL;
                          v21 = KeQueryPerformanceCounter(&PerformanceFrequency);
                          if ( PerformanceFrequency.QuadPart != 10000000 )
                          {
                            v21.QuadPart = 10000000 * v21.QuadPart / PerformanceFrequency.QuadPart;
                          }
                          *(LARGE_INTEGER *)&v9[v13 + 12].Header.Lock = v21;
                          goto LABEL_17;
                        }
                      }
                      ++v9[v13 + 24].Header.SignalState;
                      goto LABEL_36;
                    }
                    ++HIDWORD(v9[v13 + 23].Header.WaitListHead.Blink);
                  }
                }
                else
                {
                  ++LODWORD(v9[v13 + 23].Header.WaitListHead.Flink);
                }
              }
            }
LABEL_17:
            if ( (int)++v12 >= 3 )
            {
              SpinLock = (LONG *)(v6 + v7 + 14200);
              if ( v26 )
              {
                KeSetEvent(v9 + 7, 0, 0);
              }
              if ( LOBYTE(OldIrql.LowPart) == 17 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
              }
              else
              {
                ExReleaseSpinLockExclusive(SpinLock, OldIrql.LowPart);
              }
              v4 = v22;
              goto LABEL_11;
            }
          }
        }
        if ( *(_QWORD *)(v6 + v7 + 13888) >= 0x2000uLL || *(_QWORD *)(v6 + v7 + 13904) )
        {
          KeSetEvent(v4, 0, 0);
        }
        v11 = (LONG *)(v6 + v7 + 14200);
        if ( v10 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v11);
        }
        else
        {
          ExReleaseSpinLockExclusive(v11, v10);
        }
LABEL_11:
        v1 = a1;
      }
      result = (unsigned __int16)KeNumberNodes;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < (unsigned __int16)KeNumberNodes );
  }
  return result;
}
