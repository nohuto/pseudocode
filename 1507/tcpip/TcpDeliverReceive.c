/*
 * XREFs of TcpDeliverReceive @ 0x1C0017640
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C006C14C (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 * Callees:
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0019BD0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C009F7EC (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 */

char __fastcall TcpDeliverReceive(
        KSPIN_LOCK *SpinLock,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  _QWORD *v7; // r12
  _QWORD *v8; // rsi
  PKSPIN_LOCK v10; // rdi
  __int64 v11; // rax
  int v12; // edx
  _QWORD *v13; // r14
  char *v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *i; // rdi
  _QWORD *v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v24; // [rsp+70h] [rbp-78h]
  PKSPIN_LOCK v26; // [rsp+80h] [rbp-68h] BYREF
  __int64 v27; // [rsp+88h] [rbp-60h]

  *(_QWORD *)(a2 + 32) += a5;
  v7 = a4;
  v26 = a4;
  v8 = a3;
  v24 = 0LL;
  v10 = SpinLock;
  if ( (KSPIN_LOCK *)a2 == SpinLock + 43 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
      goto LABEL_3;
LABEL_23:
    v17 = *(_QWORD *)(a2 + 64);
    if ( v17 )
    {
      if ( *(_QWORD *)(v17 + 8) )
        **(_QWORD **)(v17 + 16) = a3;
      else
        *(_QWORD *)(v17 + 8) = a3;
      v11 = *(_QWORD *)(a2 + 64);
      *(_QWORD *)(v11 + 16) = a4;
    }
    else
    {
      for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
        ;
      v19 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
      *i = v19;
      if ( v19 )
      {
        *(_QWORD *)(a2 + 64) = v19;
        *v19 = 0LL;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v8;
        v11 = *(_QWORD *)(a2 + 64);
        *(_QWORD *)(v11 + 16) = v7;
      }
      else
      {
        *v7 = 0LL;
        LOBYTE(v11) = TcpNetBufferListChainDelay(v8, v7, a6);
        *(_QWORD *)(a2 + 32) -= a5;
      }
    }
    return v11;
  }
  if ( (*((_BYTE *)SpinLock + 119) & 1) != 0 )
    goto LABEL_23;
LABEL_3:
  if ( *(_QWORD *)(a2 + 24) )
    goto LABEL_9;
  LOBYTE(v11) = TcpDeliverDataToClient(SpinLock, a6, a7);
  if ( !(_BYTE)v11 )
  {
    v8 = a3;
    if ( a3 )
    {
      v7 = v26;
LABEL_9:
      while ( 1 )
      {
        v13 = (_QWORD *)*v8;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput((_DWORD)SpinLock, a2, (_DWORD)v8, (_DWORD)a4, (__int64)&v26, a6) < 0 )
          break;
        v8 = v13;
        v24 += (__int64)v26;
        if ( !v13 )
        {
          if ( dword_1C01C00E4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (LODWORD(SpinLock) = 4096, (*((_WORD *)v10 + 289) & 0x1000) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
              {
                v26 = v10;
                v27 = 0LL;
                Template_ppppqpqqqq(
                  (_DWORD)SpinLock,
                  (unsigned int)&TCP_DELIVERY_ACCEPT,
                  (unsigned int)&v26,
                  (_DWORD)v10,
                  a2,
                  0,
                  *(_QWORD *)(a2 + 32),
                  0,
                  0,
                  0,
                  0,
                  0,
                  *((_DWORD *)v10 + 79));
              }
            }
          }
          v14 = (char *)ReceiveDpcTable + 24 * a6;
          *(_QWORD *)(*(_QWORD *)(v10[2] + 128) + ((unsigned __int64)a6 << 7) + 56) += *(_QWORD *)(a2 + 32);
          v15 = *((_DWORD *)v14 + 5);
          if ( (v15 & 1) != 0 )
            *((_DWORD *)v14 + 5) = v15 | 4;
          else
            TcpStartRcvWndTuningTimer(a7);
          v16 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)(a2 + 24) += v16;
          if ( v16 + *(_QWORD *)(a2 + 72) )
            TcpAdvanceTcbRcvWnd(v10, (unsigned int)(v16 + *(_DWORD *)(a2 + 72)));
          *(_QWORD *)(a2 + 72) = 0LL;
          *(_QWORD *)(a2 + 32) = 0LL;
          if ( (v10[69] & 0x20) != 0 )
          {
            v20 = TcpTotalAvailableTcbInput(v10);
            v21 = *(_QWORD *)(v10[83] + 40);
            if ( *(_DWORD *)(v21 + 36) < v20 )
              *(_DWORD *)(v21 + 36) = v20;
          }
          LOBYTE(v11) = (v10[15] & 8) != 0;
          if ( (((*((_DWORD *)v10 + 29) & 0xC0) == 0) & (unsigned __int8)v11) != 0 )
            LOBYTE(v11) = TcpAcceptFin(v10);
          return v11;
        }
      }
      *(_QWORD *)(a2 + 32) = 0LL;
      *((_WORD *)v10 + 60) &= ~8u;
      *(_QWORD *)(a2 + 24) += v24;
      if ( v24 )
        TcpAdvanceTcbRcvWnd(v10, (unsigned int)v24);
      *v7 = 0LL;
      LOBYTE(v11) = TcpNetBufferListChainDelay(v8, v7, a6);
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v22 = 4096, (*((_WORD *)v10 + 289) & 0x1000) != 0) )
        {
          if ( (dword_1C01C6D34 & 0x4000) != 0 )
          {
            v26 = v10;
            v27 = 0LL;
            LOBYTE(v11) = Template_ppppqpqqqq(
                            v22,
                            (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                            (unsigned int)&v26,
                            (_DWORD)v10,
                            a2,
                            0,
                            v24,
                            0,
                            a5,
                            0,
                            0,
                            0,
                            *((_DWORD *)v10 + 79));
          }
        }
      }
      if ( *(__int64 *)(a2 + 72) < 0 )
      {
        *((_DWORD *)v10 + 29) |= 0x400u;
        LOBYTE(v11) = TcpAbortTcbDelivery(v10, 3221225506LL);
      }
    }
    else
    {
      v12 = *((_DWORD *)v10 + 29);
      LOBYTE(v11) = (v10[15] & 8) != 0;
      if ( (((v12 & 0x40) == 0) & (unsigned __int8)v11) != 0 && !*(_QWORD *)(a2 + 80) )
      {
        if ( (v12 & 0x80u) == 0 )
          TcpAcceptFin(v10);
        LOBYTE(v11) = (v10[15] & 2) == 0;
        if ( (!_bittest((const signed __int32 *)v10 + 29, 8u) & (unsigned __int8)v11) != 0 )
          LOBYTE(v11) = TcpDeliverFinToClient(v10);
      }
    }
  }
  return v11;
}
