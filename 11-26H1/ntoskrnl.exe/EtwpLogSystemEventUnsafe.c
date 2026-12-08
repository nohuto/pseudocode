/*
 * XREFs of EtwpLogSystemEventUnsafe
 * Callers:
 *     EtwpSetMark
 *     EtwpTraceRegistry
 *     EtwpTraceThreadRundown
 *     NtTraceEvent
 * Callees:
 *     CONTEXT_TRACING_ENABLED
 *     EtwEventEnabled
 *     EtwpCloseLogger
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpCopyEventData
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpOpenLogger
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceProcessorTrace
 *     EtwpUpdateEventsLostCount
 *     IPT_TRACING_ENABLED
 *     LBR_TRACING_ENABLED
 *     memset_0
 */

unsigned int *__fastcall EtwpLogSystemEventUnsafe(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 a6,
        unsigned int a7)
{
  unsigned int *result; // rax
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // r12
  int v14; // eax
  unsigned __int16 v15; // r14
  char *v16; // r12
  int v17; // r13d
  __int128 v18; // kr00_16
  signed __int64 *v19; // roff
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  int *v22; // rcx
  __int64 v23; // rcx
  int ReserveTraceBufferStatus; // esi
  char v25[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-74h]
  int v27; // [rsp+38h] [rbp-70h]
  signed __int64 v28[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v29; // [rsp+58h] [rbp-50h] BYREF
  __int64 v30; // [rsp+68h] [rbp-40h]

  v29 = 0LL;
  v30 = 0LL;
  v25[0] = 0;
  v28[0] = 0LL;
  result = (unsigned int *)EtwpOpenLogger(a4, a1, 1, v25);
  v10 = (__int64)result;
  v28[2] = (signed __int64)result;
  if ( result )
  {
    v11 = 0;
    v26 = 0;
    v12 = 0;
    if ( a5 )
    {
      do
      {
        v11 += *(_DWORD *)(16LL * v12++ + a2 + 8);
      }
      while ( v12 < a5 );
      v26 = v11;
    }
    v13 = EtwpReserveTraceBuffer(result, v11 + 32, (__int64)&v29, v28, a7);
    if ( v13 )
    {
      v14 = -1073676288;
      if ( (a7 & 0xC0000000) != 0x80000000 )
      {
        v14 = -1073610752;
      }
      *(_DWORD *)v13 = v14 | (unsigned __int8)a7;
      *(_QWORD *)(v13 + 16) = v28[0];
      *(_WORD *)(v13 + 4) = v11 + 32;
      v15 = a6;
      *(_WORD *)(v13 + 6) = a6;
      *(_DWORD *)(v13 + 8) = *(_DWORD *)(a3 + 1296);
      *(_DWORD *)(v13 + 12) = *(_DWORD *)(a3 + 1288);
      *(_DWORD *)(v13 + 24) = *(_DWORD *)(a3 + 652);
      *(_DWORD *)(v13 + 28) = *(_DWORD *)(a3 + 732);
      v16 = (char *)(v13 + 32);
    }
    else
    {
      v16 = 0LL;
      v15 = a6;
    }
    v28[1] = (signed __int64)v16;
    if ( v16 )
    {
      v17 = EtwpCopyEventData(v16, a2, a5, v11);
      v27 = v17;
      if ( v17 )
      {
        memset_0(v16, 0, v11);
        EtwpUpdateEventsLostCount(v10);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
        {
          EtwpTraceLostSystemEvent(v15, (unsigned __int16 *)(v10 + 136), a7, v17);
        }
      }
      if ( (*(_DWORD *)(v10 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v10, (__int64)&v29);
      }
      if ( *(_QWORD *)(v10 + 1568) )
      {
        EtwpInvokeEventCallback(v10, (__int64)&v29, 0LL);
      }
      v18 = v29;
      v19 = (signed __int64 *)*((_QWORD *)&v29 + 1);
      _m_prefetchw(*((const void **)&v29 + 1));
      v20 = *v19;
      while ( ((unsigned __int64)v18 ^ v20) < 0xF )
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v18 + 1), v20 + 1, v20);
        if ( v21 == v20 )
        {
          goto LABEL_15;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 12));
LABEL_15:
      if ( (*(_DWORD *)(v10 + 816) & 0x80u) != 0
        && ((*(char *)((((unsigned __int64)v15 >> 3) & 0x3FF) + *(_QWORD *)(v10 + 1048)) >> (v15 & 7)) & 1) != 0 )
      {
        EtwpStackTraceDispatcher(v10, v28, a3, a7);
      }
      if ( CONTEXT_TRACING_ENABLED(v10, v15) )
      {
        EtwpContextRegisterTracingDispatcher(v22, (unsigned int *)v28, (struct _KTHREAD *)a3, a7);
      }
      if ( LBR_TRACING_ENABLED(v10, v15) )
      {
        EtwpTraceLastBranchRecord((int *)v10, v28, (struct _KTHREAD *)a3, a7);
      }
      if ( IPT_TRACING_ENABLED(v10, v15) )
      {
        EtwpTraceProcessorTrace(v23, v28, (struct _KTHREAD *)a3, a7);
      }
    }
    else
    {
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v10, v11);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
      {
        EtwpTraceLostSystemEvent(v15, (unsigned __int16 *)(v10 + 136), a7, ReserveTraceBufferStatus);
      }
    }
    return (unsigned int *)EtwpCloseLogger(a4, a1, v25[0]);
  }
  return result;
}
