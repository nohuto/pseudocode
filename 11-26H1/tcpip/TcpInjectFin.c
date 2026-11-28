/*
 * XREFs of TcpInjectFin @ 0x14002BFF8
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x14002BFE0 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpFlushNetBufferLists @ 0x14002C260 (TcpFlushNetBufferLists.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1400C2C50 (TcpTotalInOrderTcbInput.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyDsackPending @ 0x14010CAC0 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // esi
  KIRQL v4; // bp
  unsigned __int64 MicrosecondCount; // rax
  int v6; // r15d
  unsigned __int64 v7; // r14
  KSPIN_LOCK *v8; // rcx
  int v9; // [rsp+20h] [rbp-A8h]
  PKSPIN_LOCK v10; // [rsp+70h] [rbp-58h] BYREF
  __int64 v11; // [rsp+78h] [rbp-50h]

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  v6 = *((_DWORD *)SpinLock + 31);
  if ( (v6 & 2) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236826 & 1) != 0 )
    {
      v11 = 0LL;
      v10 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_INJECT_FIN_FAILURE,
        (unsigned int)&v10,
        (_DWORD)SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 30) &= ~0x20u;
    *((_DWORD *)SpinLock + 31) = v6 | 8;
    v7 = MicrosecondCount / 0x3E8;
    TcpAllowFin(SpinLock);
    if ( (v6 & 8) == 0 )
    {
      if ( (*((_DWORD *)SpinLock + 31) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_14022C424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 4) != 0 )
          {
            v9 = *((_DWORD *)SpinLock + 34);
            v11 = 0LL;
            v10 = SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v10,
              (_DWORD)SpinLock,
              v9);
          }
        }
      }
      if ( (SpinLock[15] & 2) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( (unsigned __int8)TcpTcbReassemblyDsackPending() )
        {
          TcpTcbHeaderSend(v8);
          return;
        }
        TcpDelayOrScheduleAck(v8, LockArray_high, (unsigned int)v7, 1LL);
      }
    }
    if ( (SpinLock[15] & 0x400000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v7);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 8) != 0 )
    {
      v11 = 0LL;
      v10 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_INJECT_FIN_COMPLETE,
        (unsigned int)&v10,
        (_DWORD)SpinLock,
        0,
        0,
        LockArray_high,
        0,
        0,
        0,
        0,
        0,
        0);
    }
  }
}
