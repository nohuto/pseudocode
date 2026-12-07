/*
 * XREFs of RiFastInsertDeviceQueue
 * Callers:
 *     RaidInsertDeviceQueue
 * Callees:
 *     RiFlushDeviceLists
 */

char __fastcall RiFastInsertDeviceQueue(
        __int64 a1,
        __int64 a2,
        char a3,
        _BYTE *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  signed __int64 v11; // rbx
  char v12; // r14
  char v13; // bp
  __int64 v14; // rax
  __int64 v15; // rsi
  signed __int64 v16; // rax
  char v17; // al
  bool v19; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v21; // rsi
  USHORT DepthSList; // bx
  char v23; // cl
  LONG *v24; // rbp
  LONG *v25; // rcx

  if ( (*(_BYTE *)(a2 + 22) & 0x51) != 0 )
  {
    return 0;
  }
  v11 = *(_QWORD *)(a1 + 88);
  v12 = 0;
  v13 = 0;
  while ( 1 )
  {
    v14 = 0x100000000LL;
    if ( (v11 & 1) != 0 )
    {
      break;
    }
    v15 = (v11 >> 2) & 0x3FFFFFFF;
    if ( (int)v15 >= *(_DWORD *)(a1 + 4) )
    {
      if ( *(_BYTE *)(a2 + 22) )
      {
        break;
      }
      if ( !v12 && !a3 )
      {
        if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 80)) )
        {
          return v13;
        }
        v12 = 1;
        v14 = 0x100000000LL;
      }
    }
    else
    {
      v14 = 4LL;
    }
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v14 + v11, v11);
    if ( v11 == v16 )
    {
      v17 = *(_BYTE *)(a2 + 20);
      if ( (int)v15 < *(_DWORD *)(a1 + 4) )
      {
        *a4 = 0;
        *(_BYTE *)(a2 + 20) = v17 & 0xFE;
LABEL_10:
        v13 = 1;
        break;
      }
      *a4 = 1;
      v19 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(a2 + 20) = v17 | 3;
      if ( !v19 )
      {
        v19 = UseQPCTime == 0;
        goto LABEL_17;
      }
      if ( g_StorpTraceLoggingPerformanceEnabled )
      {
        if ( !UseQPCTime )
        {
          goto LABEL_26;
        }
        v19 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_17:
        if ( v19 )
        {
LABEL_26:
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        else
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
      }
      else
      {
        PerformanceCounter.QuadPart = 0LL;
      }
      *a5 = PerformanceCounter;
      *a6 = 1;
      v21 = v11 / 0x100000000LL;
      *a7 = v11 / 0x100000000LL;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 96), (PSLIST_ENTRY)((a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL));
      DepthSList = ExQueryDepthSList((PSLIST_HEADER)(a1 + 96));
      if ( DepthSList > 0x40u )
      {
        if ( v12 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
          v12 = 0;
        }
        if ( a3 )
        {
          RiFlushDeviceLists((_SLIST_HEADER *)a1);
          goto LABEL_32;
        }
        v25 = (LONG *)(a1 + 72);
        if ( DepthSList > 0x80u )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel(v25);
          goto LABEL_47;
        }
        if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(v25) )
        {
LABEL_47:
          RiFlushDeviceLists((_SLIST_HEADER *)a1);
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
        }
      }
LABEL_32:
      if ( (int)v21 + 1 > *(_DWORD *)(a1 + 180) )
      {
        v23 = 0;
        if ( a3 )
        {
          v24 = (LONG *)(a1 + 72);
        }
        else
        {
          if ( v12 )
          {
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
            v12 = 0;
          }
          v24 = (LONG *)(a1 + 72);
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
          v23 = 1;
        }
        if ( (int)v21 + 1 > *(_DWORD *)(a1 + 180) )
        {
          *(_DWORD *)(a1 + 180) = v21 + 1;
        }
        if ( v23 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v24);
        }
      }
      goto LABEL_10;
    }
    v11 = v16;
  }
  if ( v12 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
  }
  return v13;
}
