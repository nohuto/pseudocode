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
        unsigned int a7,
        char a8)
{
  unsigned int *result; // rax
  __int64 v11; // rbx
  unsigned int v12; // esi
  unsigned int v13; // ecx
  __int64 v14; // r12
  int v15; // eax
  unsigned __int16 v16; // r14
  char *v17; // r12
  __int64 v18; // r9
  int v19; // r13d
  __int128 v20; // kr00_16
  signed __int64 *v21; // roff
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  int *v24; // rcx
  __int64 v25; // rcx
  int ReserveTraceBufferStatus; // esi
  char v27[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-74h]
  int v29; // [rsp+38h] [rbp-70h]
  signed __int64 v30[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v31; // [rsp+58h] [rbp-50h] BYREF
  __int64 v32; // [rsp+68h] [rbp-40h]

  v31 = 0LL;
  v32 = 0LL;
  v27[0] = 0;
  v30[0] = 0LL;
  result = (unsigned int *)EtwpOpenLogger(a4, a1, 1, v27);
  v11 = (__int64)result;
  v30[2] = (signed __int64)result;
  if ( result )
  {
    v12 = 0;
    v28 = 0;
    v13 = 0;
    if ( a5 )
    {
      do
      {
        v12 += *(_DWORD *)(16LL * v13++ + a2 + 8);
      }
      while ( v13 < a5 );
      v28 = v12;
    }
    v14 = EtwpReserveTraceBuffer(result, v12 + 32, (__int64)&v31, v30, a7);
    if ( v14 )
    {
      v15 = -1073676288;
      if ( (a7 & 0xC0000000) != 0x80000000 )
      {
        v15 = -1073610752;
      }
      *(_DWORD *)v14 = v15 | (unsigned __int8)a7;
      *(_QWORD *)(v14 + 16) = v30[0];
      *(_WORD *)(v14 + 4) = v12 + 32;
      v16 = a6;
      *(_WORD *)(v14 + 6) = a6;
      *(_DWORD *)(v14 + 8) = *(_DWORD *)(a3 + 1296);
      *(_DWORD *)(v14 + 12) = *(_DWORD *)(a3 + 1288);
      *(_DWORD *)(v14 + 24) = *(_DWORD *)(a3 + 652);
      *(_DWORD *)(v14 + 28) = *(_DWORD *)(a3 + 732);
      v17 = (char *)(v14 + 32);
    }
    else
    {
      v17 = 0LL;
      v16 = a6;
    }
    v30[1] = (signed __int64)v17;
    if ( v17 )
    {
      v19 = EtwpCopyEventData(v17, a2, a5, v12);
      v29 = v19;
      if ( v19 )
      {
        memset_0(v17, 0, v12);
        EtwpUpdateEventsLostCount(v11);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
        {
          EtwpTraceLostSystemEvent(v16, (unsigned __int16 *)(v11 + 136), a7, v19);
        }
      }
      if ( (*(_DWORD *)(v11 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v11, (__int64)&v31);
      }
      if ( *(_QWORD *)(v11 + 1568) )
      {
        LOBYTE(v18) = a8;
        EtwpInvokeEventCallback(v11, (__int64)&v31, 0LL, v18);
      }
      v20 = v31;
      v21 = (signed __int64 *)*((_QWORD *)&v31 + 1);
      _m_prefetchw(*((const void **)&v31 + 1));
      v22 = *v21;
      while ( ((unsigned __int64)v20 ^ v22) < 0xF )
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v20 + 1), v22 + 1, v22);
        if ( v23 == v22 )
        {
          goto LABEL_15;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v20 + 12));
LABEL_15:
      if ( (*(_DWORD *)(v11 + 816) & 0x80u) != 0
        && ((*(char *)((((unsigned __int64)v16 >> 3) & 0x3FF) + *(_QWORD *)(v11 + 1048)) >> (v16 & 7)) & 1) != 0 )
      {
        EtwpStackTraceDispatcher(v11, v30, a3, a7);
      }
      if ( CONTEXT_TRACING_ENABLED(v11, v16) )
      {
        EtwpContextRegisterTracingDispatcher(v24, (unsigned int *)v30, (struct _KTHREAD *)a3, a7);
      }
      if ( LBR_TRACING_ENABLED(v11, v16) )
      {
        EtwpTraceLastBranchRecord((int *)v11, v30, (struct _KTHREAD *)a3, a7);
      }
      if ( IPT_TRACING_ENABLED(v11, v16) )
      {
        EtwpTraceProcessorTrace(v25, v30, (struct _KTHREAD *)a3, a7);
      }
    }
    else
    {
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v11, v12);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
      {
        EtwpTraceLostSystemEvent(v16, (unsigned __int16 *)(v11 + 136), a7, ReserveTraceBufferStatus);
      }
    }
    return (unsigned int *)EtwpCloseLogger(a4, a1, v27[0]);
  }
  return result;
}
