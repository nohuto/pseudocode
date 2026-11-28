/*
 * XREFs of TcpInjectFin @ 0x1C0121A0C
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C0118200 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpAllowFin @ 0x1C006C310 (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1C006C504 (TcpTotalInOrderTcbInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C011B918 (TcpTcbReassemblyDsackPending.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushNetBufferLists @ 0x1C01308BC (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r12d
  KIRQL v4; // r15
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 MicrosecondCount; // r13
  __int64 v9; // rdx
  __int16 v10; // ax
  unsigned __int64 v11; // r13
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // rcx
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+40h] [rbp-41h]
  GUID v18; // [rsp+78h] [rbp-9h] BYREF
  GUID v19; // [rsp+88h] [rbp+7h] BYREF
  GUID v20; // [rsp+98h] [rbp+17h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v9 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = *((_WORD *)SpinLock + 60);
  v11 = MicrosecondCount / 0x3E8;
  if ( (v10 & 2) != 0 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x800) != 0 )
    {
      *(_QWORD *)v19.Data4 = 0LL;
      *(_QWORD *)&v19.Data1 = SpinLock;
      Template_ppppqpqqqq(v5, &TCP_TCB_INJECT_FIN_FAILURE, &v19, SpinLock, 0LL, 0LL, 0LL, 0, 0LL, 0, 0, 0, 0);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v10 | 8;
    v12 = ~((unsigned __int8)v10 >> 3);
    TcpAllowFin((__int64)SpinLock, v9, v6, v7);
    if ( (v12 & 1) != 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          *(_QWORD *)v18.Data4 = 0LL;
          *(_QWORD *)&v18.Data1 = SpinLock;
          Template_pqqzq(v13, &TCP_FLUSH_REASSEMBLY, &v18, SpinLock, *((_DWORD *)SpinLock + 31), 0, L"FIN injected", 0);
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v14) )
        {
          TcpTcbHeaderSend(v15, 16, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v15, LockArray_high, v11, 1);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v11);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LODWORD(v17) = 0;
      *(_QWORD *)v20.Data4 = 0LL;
      *(_QWORD *)&v20.Data1 = SpinLock;
      Template_ppppqpqqqq(
        v16,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v20,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v17,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
