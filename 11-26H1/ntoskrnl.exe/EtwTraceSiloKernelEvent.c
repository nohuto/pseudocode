/*
 * XREFs of EtwTraceSiloKernelEvent
 * Callers:
 *     EtwpLogProcessPerfCtrs
 *     EtwpProfileInterrupt
 *     EtwpTraceIoInit
 *     EtwpTraceRedirectedIo
 *     EtwpWriteProcessEvent
 *     EtwTraceAutoBoostClearFloor
 *     EtwTraceAutoBoostConvertWaiterToOwner
 *     EtwTraceAutoBoostEntryExhaustion
 *     EtwTraceAutoBoostProcessLockEntry
 *     EtwTraceAutoBoostSetFloor
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScheduleThread
 *     EtwTraceThread
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 *     PerfInfoLogVirtualAlloc
 *     PerfInfoLogVirtualFree
 *     PerfLogImageLoad
 * Callees:
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall EtwTraceSiloKernelEvent(__int64 a1, int a2, int a3, unsigned int a4, __int16 a5, int a6)
{
  struct _EVENT_DATA_DESCRIPTOR *v7; // r14
  unsigned __int64 v9; // rsi
  unsigned int v10; // ebx
  bool i; // zf
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v7 = *(struct _EVENT_DATA_DESCRIPTOR **)&a2;
  v9 = a4;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&v12, v10); !i; i = !_BitScanForward((unsigned int *)&v12, v10) )
  {
    v10 &= v10 - 1;
    v13 = EtwpHostSiloState + 32LL * (unsigned int)v12;
    if ( v13 != -4556 && ((unsigned int)v9 & *(_DWORD *)(v13 + 4 * (v9 >> 29) + 4556) & 0x1FFFFFFF) != 0 )
    {
      EtwpLogKernelEvent(
        v7,
        (_SLIST_ENTRY *)EtwpHostSiloState,
        *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4504),
        a3,
        a5,
        a6);
    }
  }
  if ( a1 )
  {
    v14 = *((_QWORD *)PsGetServerSiloGlobals((_EJOB *)a1) + 104);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v16, v15); !i; i = !_BitScanForward((unsigned int *)&v16, v15) )
      {
        v17 = (unsigned int)v16;
        v15 &= v15 - 1;
        v18 = 32 * v16;
        if ( v18 + v14 + 4556 )
        {
          if ( ((unsigned int)v9 & *(_DWORD *)(v14 + 4 * (v9 >> 29) + v18 + 4556) & 0x1FFFFFFF) != 0 )
          {
            EtwpLogKernelEvent(v7, (_SLIST_ENTRY *)v14, *(unsigned __int8 *)(v14 + 2 * v17 + 4504), a3, a5, a6);
          }
        }
      }
    }
  }
}
