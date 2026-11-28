/*
 * XREFs of TcpAcceptFin @ 0x1C0040FD0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpAllowFin @ 0x1C006C310 (TcpAllowFin.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     TcpOffloadEventHandler @ 0x1C012D730 (TcpOffloadEventHandler.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0072E18 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0079E40 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 */

void __fastcall TcpAcceptFin(__int64 SpinLock, __int64 a2, _BYTE *a3)
{
  char v4; // di
  int v6; // ecx
  unsigned int LockArray_high; // edi
  PKSPIN_LOCK v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rcx
  bool v12; // zf
  int v13; // ecx
  int v14; // r8d
  unsigned __int64 MicrosecondCount; // rax
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+28h] [rbp-50h]
  _QWORD v18[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(SpinLock + 116) |= 0x80u;
  v4 = a2;
  if ( !(_BYTE)a2 )
    ++*(_DWORD *)(SpinLock + 316);
  if ( (*(_BYTE *)(SpinLock + 578) & 0x10) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    LOBYTE(a2) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, a2, 0LL, 0LL);
    LOBYTE(v14) = 1;
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0, v14, 0, 0LL);
  }
  v6 = *(_DWORD *)(SpinLock + 108) - 4;
  if ( *(_DWORD *)(SpinLock + 108) == 4 )
  {
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v6 = 4096, (*(_WORD *)(SpinLock + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v19[1] = 0LL;
          v17 = *(_DWORD *)(SpinLock + 128);
          v19[0] = SpinLock;
          Template_qqqp(v6, a2, (unsigned int)v19, 4, 7, v17, SpinLock);
        }
      }
    }
    *(_DWORD *)(SpinLock + 108) = 7;
    if ( !v4 && (*(_BYTE *)(SpinLock + 570) & 0x10) == 0 )
    {
      *(_DWORD *)(SpinLock + 116) |= 0x8000u;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (*(_DWORD *)(SpinLock + 116) & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
        *(_DWORD *)(SpinLock + 116) |= 0x2000000u;
        v8 = (PKSPIN_LOCK)(SpinLock + 488);
        v9 = (char *)TcpDelayQueue;
        v10 = (unsigned __int64)LockArray_high << 6;
        *v8 = 0LL;
        v11 = &v9[v10];
        if ( *((_QWORD *)v11 + 1) )
        {
          **((_QWORD **)v11 + 2) = v8;
          v11 = (char *)TcpDelayQueue + v10;
        }
        else
        {
          *((_QWORD *)v11 + 1) = v8;
        }
        v12 = *(_DWORD *)v11 == 0;
        *((_QWORD *)v11 + 2) = v8;
        if ( v12 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
        }
      }
    }
  }
  else
  {
    v13 = *(_DWORD *)(SpinLock + 108) - 5;
    if ( *(_DWORD *)(SpinLock + 108) == 5 )
    {
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v13 = 4096, (*(_WORD *)(SpinLock + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v18[1] = 0LL;
            v16 = *(_DWORD *)(SpinLock + 128);
            v18[0] = SpinLock;
            Template_qqqp(v13, a2, (unsigned int)v18, 5, 8, v16, SpinLock);
          }
        }
      }
      *(_DWORD *)(SpinLock + 108) = 8;
      if ( !v4 )
      {
        *(_DWORD *)(SpinLock + 116) |= 0x8000u;
        LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(SpinLock, a2, a3);
      }
    }
    else if ( *(_DWORD *)(SpinLock + 108) == 6 )
    {
      if ( a3 )
      {
        *a3 = 1;
      }
      else
      {
        TcpCreateTimeWaitTcb(SpinLock, a2);
        if ( !v4 )
        {
          TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
    }
  }
}
