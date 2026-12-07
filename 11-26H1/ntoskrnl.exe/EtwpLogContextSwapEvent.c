/*
 * XREFs of EtwpLogContextSwapEvent
 * Callers:
 *     EtwTraceContextSwap
 *     KiSwapThread
 * Callees:
 *     EtwEventEnabled
 *     EtwpCCSwapTrace
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpGetLoggerTimeStamp
 *     EtwpReserveTraceBuffer
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceProcessorTrace
 */

char __fastcall EtwpLogContextSwapEvent(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  signed __int64 v4; // rax
  bool v5; // zf
  __int64 v6; // r9
  int v10; // r12d
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r8
  struct _KPRCB *CurrentPrcb; // rax
  _PPM_IDLE_STATES *IdleStates; // rax
  __int128 v18; // kr00_16
  signed __int64 *v19; // roff
  signed __int64 v20; // rtt
  int v21; // ebp
  __int64 i; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 k; // rdx
  __int64 m; // rdx
  __int64 j; // rcx
  _OWORD v29[2]; // [rsp+30h] [rbp-58h] BYREF
  struct _KPRCB *LoggerTimeStamp; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 4520);
  LOBYTE(v4) = 0;
  v5 = !_BitScanForward((unsigned int *)&v6, v3);
  LoggerTimeStamp = 0LL;
  v29[0] = 0LL;
  if ( !v5 )
  {
    v10 = 0;
    while ( 1 )
    {
      v3 &= v3 - 1;
      v11 = 32LL * (unsigned int)v6;
      v4 = v11 + a1 + 4556;
      if ( v4 )
      {
        LODWORD(v4) = *(_DWORD *)(a1 + v11 + 4560);
        if ( (v4 & 4) != 0 )
        {
          v4 = *(unsigned __int8 *)(a1 + 2 * v6 + 4504);
          if ( (unsigned int)v4 < *(_DWORD *)(a1 + 16) )
          {
            _mm_lfence();
            v12 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 8 * v4);
            if ( (v12 & 1) == 0 )
            {
              break;
            }
          }
        }
      }
LABEL_31:
      v5 = !_BitScanForward((unsigned int *)&v6, v3);
      if ( v5 )
      {
        return v4;
      }
    }
    if ( (*(_DWORD *)(a1 + v11 + 4560) & 0x100) != 0 )
    {
      v21 = 1 << *(_DWORD *)(v12 + 200);
      LOBYTE(v4) = ~(_BYTE)v10;
      if ( (~v10 & v21) != 0 )
      {
        LoggerTimeStamp = (struct _KPRCB *)EtwpGetLoggerTimeStamp(v12);
        LOBYTE(v4) = (unsigned __int8)EtwpCCSwapTrace(a2, a3, *(_DWORD *)(v12 + 200), &LoggerTimeStamp);
        v10 |= v21;
      }
      goto LABEL_35;
    }
    v13 = *(_DWORD *)(v12 + 816);
    if ( (v13 & 0xC00) != 0 )
    {
      if ( (v13 & 0x400) != 0 )
      {
        v15 = EtwpReserveWithPebsIndex(
                (unsigned int *)v12,
                1316,
                28,
                (__int64)v29,
                (signed __int64 *)&LoggerTimeStamp,
                5265925);
        goto LABEL_11;
      }
      if ( (v13 & 0x800) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(*(_QWORD *)(v12 + 1064) + 8LL); i = (unsigned int)(i + 1) )
        {
          if ( *(_WORD *)(*(_QWORD *)(v12 + 1064) + 2 * i + 12) == 1316 )
          {
            v15 = EtwpReserveWithPmcCounters(v12, 1316, 28, (__int64)v29, (signed __int64 *)&LoggerTimeStamp, 5265925);
            goto LABEL_11;
          }
        }
      }
    }
    v14 = EtwpReserveTraceBuffer((unsigned int *)v12, 0x2Cu, (__int64)v29, (signed __int64 *)&LoggerTimeStamp, 5265925);
    if ( !v14 )
    {
LABEL_57:
      LOBYTE(v4) = EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT);
      if ( (_BYTE)v4 )
      {
        LOBYTE(v4) = EtwpTraceLostSystemEvent(1316, (unsigned __int16 *)(v12 + 136), 23045, -1073741801);
      }
      goto LABEL_31;
    }
    v15 = v14 + 16;
    *(_QWORD *)(v14 + 8) = LoggerTimeStamp;
    *(_DWORD *)v14 = -1072627707;
    *(_DWORD *)(v14 + 4) = 86245420;
LABEL_11:
    if ( v15 )
    {
      *(_OWORD *)v15 = 0LL;
      *(_OWORD *)(v15 + 12) = 0LL;
      if ( a2 )
      {
        *(_DWORD *)(v15 + 4) = *(_DWORD *)(a2 + 1296);
        *(_BYTE *)(v15 + 9) = *(_BYTE *)(a2 + 195);
        *(_BYTE *)(v15 + 12) = *(_BYTE *)(a2 + 643);
        *(_BYTE *)(v15 + 13) ^= (*(_BYTE *)(a2 + 391) ^ *(_BYTE *)(v15 + 13)) & 1;
        *(_BYTE *)(v15 + 14) = *(_BYTE *)(a2 + 388);
        *(_BYTE *)(v15 + 15) = *(_DWORD *)(a2 + 588);
        *(_BYTE *)(v15 + 13) ^= ((2 * *(_BYTE *)(a2 + 516)) ^ *(_BYTE *)(v15 + 13)) & 0xE;
        *(_DWORD *)(v15 + 20) = (*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 72)) >> 10;
        CurrentPrcb = KeGetCurrentPrcb();
        if ( (_KTHREAD *)a2 == CurrentPrcb->IdleThread )
        {
          IdleStates = CurrentPrcb->PowerState.IdleStates;
          if ( IdleStates )
          {
            LOBYTE(IdleStates) = IdleStates->ActualState;
            goto LABEL_16;
          }
        }
        else
        {
          v23 = *(_QWORD *)(a2 + 104);
          if ( v23 )
          {
            v24 = v23 + CurrentPrcb->ScbOffset;
            while ( 1 )
            {
              LODWORD(IdleStates) = *(_DWORD *)(v24 + 140);
              if ( (unsigned int)IdleStates > 0xFF )
              {
                break;
              }
              if ( !(_BYTE)IdleStates )
              {
                v24 = *(_QWORD *)(v24 + 440);
                if ( v24 )
                {
                  continue;
                }
              }
              goto LABEL_16;
            }
            LOBYTE(IdleStates) = -1;
          }
          else
          {
            LOBYTE(IdleStates) = 0;
          }
LABEL_16:
          *(_BYTE *)(v15 + 10) = (_BYTE)IdleStates;
        }
        if ( *(_DWORD *)(a2 + 484) )
        {
          *(_BYTE *)(v15 + 24) |= 1u;
        }
        if ( *(_WORD *)(a2 + 486) || *(_BYTE *)(a2 + 390) )
        {
          *(_BYTE *)(v15 + 24) |= 2u;
        }
      }
      if ( a3 )
      {
        *(_DWORD *)v15 = *(_DWORD *)(a3 + 1296);
        *(_BYTE *)(v15 + 8) = *(_BYTE *)(a3 + 195);
        *(_BYTE *)(v15 + 11) = *(_BYTE *)(a3 + 518);
        *(_BYTE *)(v15 + 13) ^= ((16 * *(_BYTE *)(a3 + 516)) ^ *(_BYTE *)(v15 + 13)) & 0x70;
        *(_DWORD *)(v15 + 16) = SharedUserData.TickCount.LowPart - *(_DWORD *)(a3 + 436);
        if ( *(_DWORD *)(a3 + 484) )
        {
          *(_BYTE *)(v15 + 24) |= 4u;
        }
        if ( *(_WORD *)(a3 + 486) || *(_BYTE *)(a3 + 390) )
        {
          *(_BYTE *)(v15 + 24) |= 8u;
        }
      }
      v18 = v29[0];
      v19 = (signed __int64 *)*((_QWORD *)&v29[0] + 1);
      _m_prefetchw(*((const void **)&v29[0] + 1));
      v4 = *v19;
      while ( ((unsigned __int64)v18 ^ v4) < 0xF )
      {
        v20 = v4;
        v4 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v18 + 1), v4 + 1, v4);
        if ( v20 == v4 )
        {
          goto LABEL_35;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 12));
LABEL_35:
      if ( a3 )
      {
        if ( (*(_DWORD *)(v12 + 816) & 0x80u) != 0 && (*(_BYTE *)(*(_QWORD *)(v12 + 1048) + 164LL) & 0x10) != 0 )
        {
          EtwpStackTraceDispatcher((int *)v12, (unsigned int *)&LoggerTimeStamp, a3, 0x505A05u);
        }
        if ( (*(_DWORD *)(v12 + 820) & 2) != 0 )
        {
          for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v12 + 1284); j = (unsigned int)(j + 1) )
          {
            if ( *(_WORD *)(v12 + 2 * j + 1288) == 1316 )
            {
              EtwpContextRegisterTracingDispatcher(
                (int *)v12,
                (unsigned int *)&LoggerTimeStamp,
                (struct _KTHREAD *)a3,
                5265925);
              break;
            }
          }
        }
        LODWORD(v4) = *(_DWORD *)(v12 + 816);
        if ( (v4 & 0x8000) != 0 )
        {
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v4 = *(_QWORD *)(v12 + 1072);
            if ( (unsigned int)k >= *(_DWORD *)(v4 + 8) )
            {
              break;
            }
            if ( *(_WORD *)(*(_QWORD *)(v12 + 1072) + 2 * k + 12) == 1316 )
            {
              LOBYTE(v4) = EtwpTraceLastBranchRecord((int *)v12, &LoggerTimeStamp, (struct _KTHREAD *)a3, 5265925);
              break;
            }
          }
        }
        if ( (*(_DWORD *)(v12 + 816) & 0x4000000) != 0 )
        {
          for ( m = 0LL; ; m = (unsigned int)(m + 1) )
          {
            v4 = *(_QWORD *)(v12 + 1080);
            if ( (unsigned int)m >= *(_DWORD *)(v4 + 24) )
            {
              break;
            }
            if ( *(_WORD *)(*(_QWORD *)(v12 + 1080) + 2 * m + 28) == 1316 )
            {
              LOBYTE(v4) = (unsigned __int8)EtwpTraceProcessorTrace(
                                              v12,
                                              &LoggerTimeStamp,
                                              (struct _KTHREAD *)a3,
                                              5265925);
              goto LABEL_31;
            }
          }
        }
      }
      goto LABEL_31;
    }
    goto LABEL_57;
  }
  return v4;
}
