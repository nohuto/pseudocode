/*
 * XREFs of EtwpReserveTraceBuffer
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpTraceMessageVa
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     EtwpBuffersFlushRequired
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpEnqueueOverflowBuffer
 *     EtwpGetLoggerTimeStamp
 *     EtwpGetTimeStampAndQpcDelta
 *     EtwpLockBufferList
 *     EtwpPrepareDirtyBuffer
 *     EtwpRequestFlushTimer
 *     EtwpUnlockBufferList
 *     EtwpUpdateEventsLostCount
 *     KeGetEffectiveIrql
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     KiInsertQueueDpc
 */

__int64 __fastcall EtwpReserveTraceBuffer(unsigned int *a1, unsigned int a2, __int64 a3, signed __int64 *a4, int a5)
{
  unsigned int v8; // r9d
  unsigned int v9; // r12d
  __int64 v10; // rcx
  int v11; // edx
  __int64 Number; // rbp
  __int64 v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rbx
  signed __int64 *v16; // r14
  signed __int64 v17; // rdi
  signed __int64 v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int32 j; // ebp
  unsigned __int64 LoggerTimeStamp; // rax
  unsigned __int32 v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // r12d
  __int64 v25; // rdx
  signed __int64 i; // rbx
  signed __int64 v27; // rax
  unsigned __int64 v28; // rbp
  int v29; // ebx
  signed __int64 v30; // rax
  signed __int64 k; // rcx
  signed __int64 v32; // rtt
  __int64 result; // rax
  signed __int64 v34; // r10
  __int64 v35; // r12
  signed __int64 v36; // r11
  signed __int64 v37; // rax
  signed __int64 v38; // rtt
  LARGE_INTEGER PerformanceCounter; // rax
  LONGLONG v40; // r9
  signed __int64 v41; // r8
  signed __int64 v42; // rcx
  unsigned __int32 v43; // eax
  __int64 v44; // r9
  signed __int64 v45; // rax
  unsigned int v46; // [rsp+30h] [rbp-68h]
  __int16 v47; // [rsp+34h] [rbp-64h]
  unsigned int v48; // [rsp+38h] [rbp-60h]
  unsigned int v49; // [rsp+3Ch] [rbp-5Ch]
  int v50; // [rsp+40h] [rbp-58h]
  signed __int64 v51[10]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v52; // [rsp+A0h] [rbp+8h] BYREF

  if ( (a1[4] & 0x80000000) != 0 || a2 > a1[2] )
  {
LABEL_76:
    EtwpUpdateEventsLostCount((__int64)a1);
    return 0LL;
  }
  v8 = a2 + 7;
  v9 = a1[1];
  v10 = *a1;
  v11 = a5 & 0x200;
  v46 = v9;
  v49 = v8 & 0xFFFFFFF8;
  a5 &= 0x600u;
  v48 = v10;
  v50 = v11;
  while ( 1 )
  {
    Number = KeGetCurrentPrcb()->Number;
    v13 = *((_QWORD *)a1 + 170);
    v47 = Number;
    if ( v13 == EtwpHostSiloState )
    {
      if ( (unsigned int)Number >= (unsigned int)KeNumberProcessors_0 )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = KiProcessorBlock[Number];
      }
      v15 = (_QWORD *)(*(_QWORD *)(v14 + 35944) + 320LL);
    }
    else
    {
      v15 = (_QWORD *)(*(_QWORD *)(v13 + 4416) + (Number << 6));
    }
    if ( (a1[3] & 0x10000000) != 0 )
    {
      v16 = (signed __int64 *)(a1 + 32);
    }
    else
    {
      v16 = (signed __int64 *)(*v15 + 8 * v10);
    }
    LOBYTE(v52) = 0;
    _m_prefetchw(v16);
    v17 = *v16;
    if ( (*v16 & 0xF) != 0 )
    {
      do
      {
        v18 = _InterlockedCompareExchange64(v16, v17 - 1, v17);
        if ( v17 == v18 )
        {
          break;
        }
        v17 = v18;
      }
      while ( (v18 & 0xF) != 0 );
    }
    if ( !v17 )
    {
      v19 = 0LL;
      goto LABEL_24;
    }
    if ( (v17 & 0xF) != 0 )
    {
      if ( (v17 & 0xF) == 1 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v17 & 0xFFFFFFFFFFFFFFF0uLL | 0xC), 0xFu);
        _m_prefetchw(v16);
        v37 = *v16;
        while ( (v37 & 0xF) == 0 && (v17 & 0xFFFFFFFFFFFFFFF0uLL) == (v37 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          v38 = v37;
          v37 = _InterlockedCompareExchange64(v16, v37 + 15, v37);
          if ( v38 == v37 )
          {
            goto LABEL_15;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v17 & 0xFFFFFFFFFFFFFFF0uLL | 0xC), 0xFFFFFFF1);
      }
    }
    else
    {
      EtwpLockBufferList((__int64)a1, (unsigned __int8 *)&v52);
      v17 = *v16;
      if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*v16 & 0xFFFFFFFFFFFFFFF0uLL | 0xC));
      }
      EtwpUnlockBufferList((__int64)a1, (unsigned __int8 *)&v52);
    }
LABEL_15:
    v19 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v19 )
    {
      break;
    }
LABEL_24:
    if ( (KiBugCheckActive & 3) != 0 )
    {
      if ( v19 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 | 0xC));
      }
      goto LABEL_76;
    }
    v24 = a1[3] & 0x400;
    while ( 1 )
    {
      v25 = EtwpDequeueFreeBuffer((__int64)a1);
      if ( v25 )
      {
        break;
      }
      if ( v50
        || KeGetEffectiveIrql() > 2u
        || (a1[3] & 0x40000) != 0
        || (unsigned int)EtwpAllocateFreeBuffers((ULONG_PTR)a1, 1u) != 1 )
      {
        if ( v19 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v19 | 0xC));
        }
        v29 = -1073741801;
        goto LABEL_49;
      }
    }
    if ( (a1[3] & 0x10000000) == 0 )
    {
      *(_WORD *)(v25 + 40) = Number;
    }
    _InterlockedAdd((volatile signed __int32 *)(v25 + 12), 0xFu);
    while ( 1 )
    {
      if ( !v24 )
      {
        *(_QWORD *)(v25 + 32) = v19;
      }
      _m_prefetchw(v16);
      for ( i = *v16; (v19 ^ i) <= 0xF; i = v27 )
      {
        v27 = _InterlockedCompareExchange64(v16, v25 | 0xF, i);
        if ( i == v27 )
        {
          break;
        }
      }
      v28 = i & 0xFFFFFFFFFFFFFFF0uLL;
      if ( (i & 0xFFFFFFFFFFFFFFF0uLL) == v19 )
      {
        if ( v28 )
        {
          EtwpPrepareDirtyBuffer((__int64)a1, i & 0xFFFFFFFFFFFFFFF0uLL);
          _InterlockedAdd((volatile signed __int32 *)(v28 | 0xC), ~(i & 0xF));
          if ( !v24 && EtwpBuffersFlushRequired((__int64)a1) )
          {
            if ( a5 || KeGetEffectiveIrql() > 2u )
            {
              if ( !_interlockedbittestandset((volatile signed __int32 *)a1 + 206, 8u) )
              {
                KiInsertQueueDpc((ULONG_PTR)(a1 + 142), 0LL, 0LL, 0LL, 0);
              }
            }
            else
            {
              KeSetEvent((PRKEVENT)a1 + 20, 0, 0);
            }
          }
        }
        else if ( a1[52] )
        {
          EtwpRequestFlushTimer((__int64)a1, a5 != 0);
        }
        goto LABEL_48;
      }
      if ( v28 )
      {
        break;
      }
      if ( v19 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 | 0xC));
      }
      v19 = 0LL;
    }
    if ( v19 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 | 0xC));
    }
    _InterlockedAdd((volatile signed __int32 *)(v25 + 12), 0xFFFFFFF1);
    if ( v24 )
    {
      EtwpEnqueueOverflowBuffer((__int64)a1, v25);
    }
    else
    {
      EtwpEnqueueAvailableBuffer((__int64)a1, (unsigned int *)v25, 0);
    }
LABEL_48:
    v29 = 0;
LABEL_49:
    if ( (a1[3] & 0x4000000) != 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v40 = PerformanceCounter.QuadPart
          - _InterlockedExchange64((volatile __int64 *)a1 + 192, PerformanceCounter.QuadPart);
      do
      {
        v41 = *((_QWORD *)a1 + 193);
        if ( v41 )
        {
          v42 = (v41 + v40 + 2 * v41) / 4;
        }
        else
        {
          v42 = v40;
        }
      }
      while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 193, v42, v41) );
    }
    if ( v29 < 0 )
    {
      goto LABEL_76;
    }
    v9 = v46;
    v10 = v48;
  }
  v51[0] = 0LL;
  v52 = 0LL;
  _m_prefetchw((const void *)(v19 + 8));
  for ( j = *(_DWORD *)(v19 + 8); ; j = v22 )
  {
    while ( 1 )
    {
      do
      {
        if ( j > v9 )
        {
          goto LABEL_23;
        }
        if ( (a1[204] & 0x8000000) == 0 )
        {
          LoggerTimeStamp = EtwpGetLoggerTimeStamp((__int64)a1);
          goto LABEL_20;
        }
      }
      while ( (unsigned int)EtwpGetTimeStampAndQpcDelta((__int64)a1, &v52, v51) );
      v34 = v51[0];
      v35 = 8LL * v48;
      v36 = *(_QWORD *)(v35 + v15[2]);
      if ( v51[0] == v36 && j != 72 )
      {
        break;
      }
      v43 = _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 8), j + 24, j);
      v44 = v43;
      if ( j != v43 )
      {
        goto LABEL_105;
      }
      if ( (unsigned __int64)v43 + 24 > v46 )
      {
        *(_DWORD *)(v19 + 4) = v43;
        goto LABEL_23;
      }
      v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + v15[2]), v34, v36);
      *(_DWORD *)(v19 + v44 + 4) = 5308440;
      *(_QWORD *)(v19 + v44 + 8) = v52;
      if ( v36 == v45 )
      {
        *(_DWORD *)(v19 + v44) = -1072627710;
        *(_QWORD *)(v19 + v44 + 16) = v34;
LABEL_105:
        v9 = v46;
        j = v44;
      }
      else
      {
        v9 = v46;
        *(_DWORD *)(v19 + v44) = -1072627711;
        j = v44;
        *(_QWORD *)(v44 + v19 + 16) = 0LL;
      }
    }
    LoggerTimeStamp = v52;
    v9 = v46;
LABEL_20:
    *a4 = LoggerTimeStamp;
    v22 = _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 8), v49 + j, j);
    v23 = v22;
    if ( j == v22 )
    {
      break;
    }
  }
  if ( v22 + v49 > v9 )
  {
    *(_DWORD *)(v19 + 4) = v22;
LABEL_23:
    LOWORD(Number) = v47;
    goto LABEL_24;
  }
  if ( (a1[3] & 0x400) != 0 )
  {
    v30 = *(_QWORD *)(v19 + 16);
    for ( k = *a4; *a4 > v30; k = *a4 )
    {
      v32 = v30;
      v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 16), k, v30);
      if ( v32 == v30 )
      {
        break;
      }
    }
  }
  ++*(_QWORD *)(v15[1] + 8LL * v48);
  result = v19 + v23;
  *(_QWORD *)a3 = v19;
  *(_QWORD *)(a3 + 8) = v16;
  *(_DWORD *)(a3 + 16) = v23;
  return result;
}
