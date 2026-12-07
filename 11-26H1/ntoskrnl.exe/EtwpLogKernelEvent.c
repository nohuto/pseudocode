/*
 * XREFs of EtwpLogKernelEvent
 * Callers:
 *     EtwLogPfnInfoRundown
 *     EtwpCCSwapFlush
 *     EtwpClockSourceRunDown
 *     EtwpDereferenceStackEntry
 *     EtwpEnumerateAddressSpace
 *     EtwpExecutiveResourceConfigRunDown
 *     EtwpLogAlwaysPresentRundown
 *     EtwpLogGroupMask
 *     EtwpLogMemInfo
 *     EtwpLogMemInfoWsHelper
 *     EtwpLogPmcCounterRundown
 *     EtwpLogTxREvent
 *     EtwpObjectHandleEnumCallback
 *     EtwpObjectTypeRundown
 *     EtwpPoolRunDown
 *     EtwpProcessorRundown
 *     EtwpProcessPerfCtrsRundown
 *     EtwpSampledProfileRunDown
 *     EtwpSpinLockConfigRunDown
 *     EtwpSysModuleRunDown
 *     EtwpSystemImageEnumCallback
 *     EtwpTraceCachedStack
 *     EtwpTraceContextRegisters
 *     EtwpTraceFileIo
 *     EtwpTraceFileName
 *     EtwpTraceImageUnload
 *     EtwpTraceIo
 *     EtwpTraceKernelEventWithFilter
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceProcessRundown
 *     EtwpTraceStackKey
 *     EtwpTraceStackWalk
 *     EtwpWriteProcessorTrace
 *     EtwTraceKernelEvent
 *     EtwTracePageFault
 *     EtwTracePool
 *     EtwTraceReadyThread
 *     EtwTraceScbRundown
 *     EtwTraceSchedulingGroupRundown
 *     EtwTraceSiloDcEvent
 *     EtwTraceSiloKernelEvent
 *     EtwTraceSiloTimedEvent
 *     EtwTraceThreadSchedulingGroupRundown
 *     EtwTraceTimedEvent
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     KiExecuteAllDpcs
 *     PerfInfoLogInterrupt
 *     PerfInfoLogInterruptHv
 *     PerfInfoLogIpiSend
 * Callees:
 *     EtwEventEnabled
 *     EtwpCloseLogger
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpReserveTraceBuffer
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpSendTraceEvent
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceProcessorTrace
 *     EtwpUpdateEventsLostCount
 *     KeGetEffectiveIrql
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     memmove
 *     memset_0
 */

void __fastcall EtwpLogKernelEvent(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int16 a5,
        unsigned int a6)
{
  __int64 v9; // rsi
  char v11; // bl
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v13; // r8
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // rsi
  unsigned int v17; // r13d
  unsigned int i; // ecx
  __int64 v19; // rax
  int v20; // eax
  unsigned __int16 v21; // r12
  __int64 v22; // rax
  char *v23; // r15
  unsigned int v24; // ecx
  char *v25; // r9
  unsigned int k; // eax
  __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int128 v30; // kr00_16
  signed __int64 *v31; // roff
  signed __int64 v32; // rax
  signed __int64 v33; // rtt
  __int64 v34; // r9
  signed __int64 *v35; // r8
  signed __int64 v36; // rax
  signed __int64 v37; // rtt
  __int64 j; // rdx
  struct _KTHREAD *v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rax
  int ReserveTraceBufferStatus; // edi
  __int64 n; // rdx
  __int64 ii; // rdx
  __int64 m; // rcx
  __int64 v46; // rax
  unsigned __int64 v47; // rax
  unsigned int v48; // [rsp+30h] [rbp-40h]
  unsigned int v49; // [rsp+34h] [rbp-3Ch]
  signed __int64 v50; // [rsp+40h] [rbp-30h] BYREF
  char *v51; // [rsp+48h] [rbp-28h]
  __int64 v52; // [rsp+50h] [rbp-20h]
  __int128 v53; // [rsp+58h] [rbp-18h] BYREF
  __int64 v54; // [rsp+68h] [rbp-8h]

  v54 = 0LL;
  v50 = 0LL;
  v52 = a3;
  v9 = 8LL * a3;
  v53 = 0LL;
  v11 = 0;
  if ( KeGetEffectiveIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (signed __int64 *)(**(_QWORD **)(v9 + *(_QWORD *)(a2 + 704))
                           + *(_DWORD *)(*(_QWORD *)(v9 + *(_QWORD *)(a2 + 704)) + 16LL)
                           * (KeGetPcr()->Prcb.Number % *(_DWORD *)(*(_QWORD *)(v9 + *(_QWORD *)(a2 + 704)) + 20LL)));
    _m_prefetchw(v13);
    v14 = *v13;
    while ( (v14 & 1) == 0 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64(v13, v14 + 2, v14);
      if ( v15 == v14 )
      {
        v11 = 1;
        goto LABEL_6;
      }
    }
    goto LABEL_35;
  }
LABEL_6:
  v16 = *(_QWORD *)(v9 + *(_QWORD *)(a2 + 712));
  if ( (v16 & 1) != 0 )
  {
    EtwpCloseLogger(a3, a2, v11);
    return;
  }
  if ( v16 )
  {
    v17 = 0;
    for ( i = 0; i < a4; v17 += *(_DWORD *)(16 * v19 + a1 + 8) )
    {
      v19 = i++;
    }
    if ( (a6 & 0x100) == 0 )
    {
      v20 = *(_DWORD *)(v16 + 816);
      v21 = a5;
      if ( (v20 & 0xC00) == 0 )
      {
        goto LABEL_12;
      }
      if ( (v20 & 0x400) == 0 || a5 != 1316 )
      {
        if ( (v20 & 0x800) != 0 )
        {
          for ( j = 0LL; (unsigned int)j < *(_DWORD *)(*(_QWORD *)(v16 + 1064) + 8LL); j = (unsigned int)(j + 1) )
          {
            if ( *(_WORD *)(*(_QWORD *)(v16 + 1064) + 2 * j + 12) == a5 )
            {
              v46 = EtwpReserveWithPmcCounters(v16, a5, v17, (__int64)&v53, &v50, a6);
              goto LABEL_67;
            }
          }
        }
LABEL_12:
        v22 = EtwpReserveTraceBuffer((unsigned int *)v16, v17 + 16, (__int64)&v53, &v50, a6);
        if ( v22 )
        {
          *(_QWORD *)(v22 + 8) = v50;
          *(_WORD *)(v22 + 4) = v17 + 16;
          *(_DWORD *)v22 = (unsigned __int8)a6 | 0xC0110000;
          *(_WORD *)(v22 + 6) = a5;
          v23 = (char *)(v22 + 16);
          goto LABEL_14;
        }
        goto LABEL_44;
      }
      v46 = EtwpReserveWithPebsIndex((unsigned int *)v16, 1316, v17, (__int64)&v53, &v50, a6);
LABEL_67:
      v23 = (char *)v46;
LABEL_14:
      if ( v23 )
      {
        v24 = v17;
        v51 = v23;
        v25 = v23;
        for ( k = 0; ; k = v49 + 1 )
        {
          v49 = k;
          v48 = v24;
          if ( k >= a4 )
          {
            break;
          }
          v27 = 2LL * k;
          v28 = *(_DWORD *)(a1 + 16LL * k + 8);
          if ( v28 > v24 )
          {
            memset_0(v23, 0, v17);
            EtwpUpdateEventsLostCount(v16);
            if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
            {
              EtwpTraceLostSystemEvent(v21, (unsigned __int16 *)(v16 + 136), a6, -1073741820);
            }
            break;
          }
          v29 = v28;
          memmove(v25, *(const void **)(a1 + 8 * v27), v28);
          v25 = &v51[v29];
          v24 = v48 - v29;
          v51 += v29;
        }
        if ( (*(_DWORD *)(v16 + 12) & 0x80000) != 0
          && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
        {
          EtwpSendTraceEvent(v16, (__int64)&v53);
        }
        if ( *(_QWORD *)(v16 + 1568) )
        {
          EtwpInvokeEventCallback(v16, (__int64)&v53, 0LL, 0LL);
        }
        v30 = v53;
        v31 = (signed __int64 *)*((_QWORD *)&v53 + 1);
        _m_prefetchw(*((const void **)&v53 + 1));
        v32 = *v31;
        while ( ((unsigned __int64)v30 ^ v32) < 0xF )
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v30 + 1), v32 + 1, v32);
          if ( v33 == v32 )
          {
            goto LABEL_25;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 12));
LABEL_25:
        if ( (*(_DWORD *)(v16 + 816) & 0x80u) != 0
          && ((*(char *)((((unsigned __int64)v21 >> 3) & 0x3FF) + *(_QWORD *)(v16 + 1048)) >> (v21 & 7)) & 1) != 0 )
        {
          EtwpStackTraceDispatcher((int *)v16, (unsigned int *)&v50, 0LL, a6);
        }
        if ( (*(_DWORD *)(v16 + 820) & 2) != 0 )
        {
          for ( m = 0LL; (unsigned int)m < *(_DWORD *)(v16 + 1284); m = (unsigned int)(m + 1) )
          {
            if ( *(_WORD *)(v16 + 2 * m + 1288) == v21 )
            {
              EtwpContextRegisterTracingDispatcher((int *)v16, (unsigned int *)&v50, 0LL, a6);
              break;
            }
          }
        }
        if ( (*(_DWORD *)(v16 + 816) & 0x8000) != 0 )
        {
          for ( n = 0LL; (unsigned int)n < *(_DWORD *)(*(_QWORD *)(v16 + 1072) + 8LL); n = (unsigned int)(n + 1) )
          {
            if ( *(_WORD *)(*(_QWORD *)(v16 + 1072) + 2 * n + 12) == v21 )
            {
              EtwpTraceLastBranchRecord((int *)v16, &v50, 0LL, a6);
              break;
            }
          }
        }
        if ( (*(_DWORD *)(v16 + 816) & 0x4000000) != 0 )
        {
          for ( ii = 0LL; (unsigned int)ii < *(_DWORD *)(*(_QWORD *)(v16 + 1080) + 24LL); ii = (unsigned int)(ii + 1) )
          {
            if ( *(_WORD *)(*(_QWORD *)(v16 + 1080) + 2 * ii + 28) == v21 )
            {
              EtwpTraceProcessorTrace(v16, &v50, 0LL, a6);
              break;
            }
          }
        }
      }
      else
      {
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v16, v17);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
        {
          EtwpTraceLostSystemEvent(v21, (unsigned __int16 *)(v16 + 136), a6, ReserveTraceBufferStatus);
        }
      }
      if ( v11 )
      {
        v34 = *(_QWORD *)(*(_QWORD *)(a2 + 704) + 8 * v52);
        v35 = (signed __int64 *)(*(_QWORD *)v34
                               + *(_DWORD *)(v34 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v34 + 20)));
        _m_prefetchw(v35);
        while ( 1 )
        {
          while ( 1 )
          {
            v36 = *v35;
            if ( (*v35 & 1) != 0 )
            {
              break;
            }
            v37 = *v35;
            if ( v37 == _InterlockedCompareExchange64(v35, v36 - 2, v36) )
            {
              goto LABEL_35;
            }
          }
          if ( v36 != 1 )
          {
            break;
          }
          v35 = *(signed __int64 **)v34;
        }
        v47 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v47, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          KeSetEvent((PRKEVENT)(v47 + 8), 0, 0);
        }
LABEL_35:
        KeLeaveCriticalRegion();
        return;
      }
      return;
    }
    if ( (a6 & 0x10000000) != 0 )
    {
      v41 = EtwpReserveTraceBuffer((unsigned int *)v16, v17 + 24, (__int64)&v53, &v50, a6);
      v21 = a5;
      if ( v41 )
      {
        *(_WORD *)(v41 + 4) = v17 + 24;
        *(_WORD *)(v41 + 6) = a5;
        *(_DWORD *)v41 = (unsigned __int8)a6 | 0xC0040000;
        *(_QWORD *)(v41 + 16) = v50;
        *(_DWORD *)(v41 + 8) = KeGetCurrentThread()[1].CurrentRunTime;
        *(_DWORD *)(v41 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
        v23 = (char *)(v41 + 24);
        goto LABEL_14;
      }
    }
    else
    {
      v39 = KeGetCurrentThread();
      v40 = EtwpReserveTraceBuffer((unsigned int *)v16, v17 + 32, (__int64)&v53, &v50, a6);
      v21 = a5;
      if ( v40 )
      {
        *(_DWORD *)v40 = (unsigned __int8)a6 | 0xC0020000;
        *(_QWORD *)(v40 + 16) = v50;
        *(_WORD *)(v40 + 4) = v17 + 32;
        *(_WORD *)(v40 + 6) = a5;
        *(_DWORD *)(v40 + 8) = v39[1].CurrentRunTime;
        *(_DWORD *)(v40 + 12) = v39[1].CycleTime;
        *(_DWORD *)(v40 + 24) = v39->SchedulerApc.SpareLong0;
        *(_DWORD *)(v40 + 28) = v39->UserTime;
        v23 = (char *)(v40 + 32);
        goto LABEL_14;
      }
    }
LABEL_44:
    v23 = 0LL;
    goto LABEL_14;
  }
}
