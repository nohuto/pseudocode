/*
 * XREFs of TcpDeliverInput @ 0x14002C668
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 * Callees:
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     TcpFlushNetBufferLists @ 0x14002C260 (TcpFlushNetBufferLists.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x140047FA0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x1400C2F30 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400DD3B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpInTcbDelivery @ 0x1400F07C0 (TcpInTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpDeliverInput(char *SpinLock, _QWORD *a2, char a3, KIRQL a4)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  unsigned __int64 v10; // r12
  int v11; // eax
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rdx
  int v19; // [rsp+60h] [rbp-29h]
  __int64 v20; // [rsp+70h] [rbp-19h] BYREF
  __int64 *v21; // [rsp+78h] [rbp-11h] BYREF
  __int64 v22; // [rsp+80h] [rbp-9h] BYREF
  __int64 *v23; // [rsp+88h] [rbp-1h] BYREF
  __int64 v24[2]; // [rsp+90h] [rbp+7h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  v22 = 0LL;
  v24[0] = 0LL;
  v23 = 0LL;
  v10 = TcpQueryMicrosecondCount((unsigned int)v4, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)TcpInTcbDelivery(SpinLock, a2) )
  {
    if ( a2[3] + a2[4] )
    {
      v20 = a2[6];
      v21 = (__int64 *)a2[7];
      a2[6] = 0LL;
      a2[7] = 0LL;
      if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, v4, v10) )
      {
        if ( v20 )
        {
          if ( (int)TcpCovetNetBufferList((__int64)SpinLock, &v20, (__int64 *)&v21, &v22, v24, &v23) < 0
            && (++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)(unsigned int)v4 + 18),
                *((_DWORD *)SpinLock + 31) &= ~8u,
                a2[4]) )
          {
            *v21 = v22;
            if ( a2[3] )
            {
              v13 = v23;
              v12 = v20;
              v5 = *v23;
              *v23 = 0LL;
            }
            else
            {
              v5 = v20;
              v12 = 0LL;
              v13 = 0LL;
            }
            a2[4] = 0LL;
          }
          else
          {
            v5 = v22;
            v12 = v20;
            v13 = v21;
          }
          a2[6] = v12;
          v14 = a2[4];
          a2[7] = v13;
          if ( v14 )
          {
            if ( dword_14022C424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_140236823 & 8) != 0 )
            {
              v19 = *((_DWORD *)SpinLock + 132);
              v24[1] = 0LL;
              v24[0] = (__int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_ACCEPT,
                (unsigned int)v24,
                (_DWORD)SpinLock,
                (char)a2,
                0,
                v14,
                0,
                0,
                0,
                0,
                0,
                v19);
            }
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 192 * v4 + 80) += a2[4];
            v15 = a2[4];
            a2[3] += v15;
            v16 = v15 + a2[9];
            if ( v16 )
            {
              TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v15 + *((_DWORD *)a2 + 18)));
              v16 = 0LL;
            }
            a2[9] = v16;
            a2[4] = 0LL;
            if ( (SpinLock[776] & 0x20) != 0 )
            {
              v17 = TcpTotalAvailableTcbInput(SpinLock);
              v18 = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 40LL);
              if ( *(_DWORD *)(v18 + 36) < v17 )
                *(_DWORD *)(v18 + 36) = v17;
            }
          }
          TcpTryToIncreaseTcbRcvWnd(SpinLock, (unsigned int)v4, 0LL);
          if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 && (*((_DWORD *)SpinLock + 30) & 0x60) == 0 )
            TcpAcceptFin((PKSPIN_LOCK)SpinLock);
        }
        else
        {
          TcpTryToIncreaseTcbRcvWnd(SpinLock, (unsigned int)v4, 0LL);
          if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 )
          {
            v11 = *((_DWORD *)SpinLock + 30);
            if ( (v11 & 0x20) == 0 && !a2[10] )
            {
              if ( (v11 & 0x40) == 0 )
                TcpAcceptFin((PKSPIN_LOCK)SpinLock);
              if ( (SpinLock[124] & 2) == 0 && SpinLock[120] >= 0 )
                TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
            }
          }
        }
      }
    }
  }
  if ( a3 && (*((_DWORD *)SpinLock + 30) & 0x400000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpFlushDelay((unsigned int)v4, (unsigned int)v10);
LABEL_38:
    KeLowerIrql(a4);
    goto LABEL_40;
  }
  if ( !*((_DWORD *)qword_140230818 + 16 * (unsigned __int64)(unsigned int)v4) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpFlushNetBufferLists(v4);
    goto LABEL_38;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
LABEL_40:
  if ( v5 )
    NetioDereferenceNetBufferListChain(v5, 0LL);
}
