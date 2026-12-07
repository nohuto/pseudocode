/*
 * XREFs of TcpDeliverInput
 * Callers:
 *     TcpLeaveTcbDelivery
 *     TcpRequestReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpCovetNetBufferList
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpFlushDelay
 *     TcpFlushNetBufferLists
 *     TcpInTcbDelivery
 *     TcpQueryMicrosecondCount
 *     TcpTotalAvailableTcbInput
 *     TcpTryToIncreaseTcbRcvWnd
 */

void __fastcall TcpDeliverInput(LARGE_INTEGER *SpinLock, _QWORD *a2, char a3, KIRQL a4)
{
  __int64 v4; // rsi
  int *v5; // r14
  unsigned __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rdx
  ULONG v13; // eax
  int *v14; // rcx
  int **v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  ULONG LowPart; // [rsp+60h] [rbp-29h]
  int *v23; // [rsp+70h] [rbp-19h] BYREF
  int **v24; // [rsp+78h] [rbp-11h] BYREF
  int *v25; // [rsp+80h] [rbp-9h] BYREF
  int **v26; // [rsp+88h] [rbp-1h] BYREF
  GUID v27; // [rsp+90h] [rbp+7h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  v25 = 0LL;
  *(_QWORD *)&v27.Data1 = 0LL;
  v26 = 0LL;
  v10 = TcpQueryMicrosecondCount(v4, 0) / 0x3E8;
  if ( !TcpInTcbDelivery((__int64)SpinLock, (__int64)a2) )
  {
    if ( a2[3] + a2[4] )
    {
      v23 = (int *)a2[6];
      v24 = (int **)a2[7];
      a2[6] = 0LL;
      a2[7] = 0LL;
      if ( !TcpDeliverDataToClient((PKSPIN_LOCK)&SpinLock->QuadPart, v11, &v23, (__int64 *)&v24, v4, v10) )
      {
        if ( v23 )
        {
          if ( (int)TcpCovetNetBufferList(
                      (__int64)SpinLock,
                      (__int64 *)&v23,
                      (__int64 *)&v24,
                      &v25,
                      (__int64 *)&v27,
                      &v26) < 0
            && (++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)(unsigned int)v4 + 18),
                SpinLock[15].HighPart &= ~8u,
                a2[4]) )
          {
            *v24 = v25;
            if ( a2[3] )
            {
              v15 = v26;
              v14 = v23;
              v5 = *v26;
              *v26 = 0LL;
            }
            else
            {
              v5 = v23;
              v14 = 0LL;
              v15 = 0LL;
            }
            a2[4] = 0LL;
          }
          else
          {
            v5 = v25;
            v14 = v23;
            v15 = v24;
          }
          a2[6] = v14;
          v16 = a2[4];
          a2[7] = v15;
          if ( v16 )
          {
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
              && (unk_140236823 & 8) != 0 )
            {
              LowPart = SpinLock[66].LowPart;
              *(_QWORD *)v27.Data4 = 0LL;
              *(_QWORD *)&v27.Data1 = SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_DELIVERY_ACCEPT,
                &v27,
                SpinLock,
                a2,
                0LL,
                v16,
                0,
                0LL,
                0,
                0,
                0,
                LowPart);
            }
            *(_QWORD *)(*(_QWORD *)(SpinLock[3].QuadPart + 128) + 192 * v4 + 80) += a2[4];
            v17 = a2[4];
            a2[3] += v17;
            v18 = v17 + a2[9];
            if ( v18 )
            {
              TcpAdvanceTcbRcvWnd((__int64)SpinLock, v17 + *((_DWORD *)a2 + 18));
              v18 = 0LL;
            }
            a2[9] = v18;
            a2[4] = 0LL;
            if ( (SpinLock[97].LowPart & 0x20) != 0 )
            {
              v19 = TcpTotalAvailableTcbInput((__int64)SpinLock);
              v20 = *(_QWORD *)(SpinLock[116].QuadPart + 40);
              if ( *(_DWORD *)(v20 + 36) < v19 )
              {
                *(_DWORD *)(v20 + 36) = v19;
              }
            }
          }
          TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, v4, 0);
          if ( (SpinLock[15].HighPart & 8) != 0 && (SpinLock[15].LowPart & 0x60) == 0 )
          {
            TcpAcceptFin(SpinLock, v21);
          }
        }
        else
        {
          TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, v4, 0);
          if ( (SpinLock[15].HighPart & 8) != 0 )
          {
            v13 = SpinLock[15].LowPart;
            if ( (v13 & 0x20) == 0 && !a2[10] )
            {
              if ( (v13 & 0x40) == 0 )
              {
                TcpAcceptFin(SpinLock, v12);
              }
              if ( (SpinLock[15].QuadPart & 0x200000000LL) == 0 && SLOBYTE(SpinLock[15].LowPart) >= 0 )
              {
                TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
              }
            }
          }
        }
      }
    }
  }
  if ( a3 && (SpinLock[15].LowPart & 0x400000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpFlushDelay(v4, v10);
LABEL_38:
    KeLowerIrql(a4);
    goto LABEL_40;
  }
  if ( !*((_DWORD *)qword_140230818 + 16 * (unsigned __int64)(unsigned int)v4) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpFlushNetBufferLists(v4);
    goto LABEL_38;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, a4);
LABEL_40:
  if ( v5 )
  {
    NetioDereferenceNetBufferListChain((__int64)v5, 0LL);
  }
}
