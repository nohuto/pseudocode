/*
 * XREFs of TcpInspectReceive @ 0x1C006C14C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     InetInspectReceive @ 0x1C006C240 (InetInspectReceive.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpCovetNetBufferList @ 0x1C006C5A0 (TcpCovetNetBufferList.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C01219CC (TcpExpectedReceiveNext.c)
 */

__int16 TcpInspectReceive(__int64 a1, __int64 a2, ...)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rsi
  unsigned int v7; // eax
  __int64 v8; // rcx
  char v10; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v11[15]; // [rsp+41h] [rbp-Fh] BYREF
  _QWORD *v12; // [rsp+80h] [rbp+30h] BYREF
  va_list va; // [rsp+80h] [rbp+30h]
  _QWORD *v14; // [rsp+88h] [rbp+38h] BYREF
  va_list va1; // [rsp+88h] [rbp+38h]
  __int64 v16; // [rsp+90h] [rbp+40h]
  __int64 v17; // [rsp+98h] [rbp+48h]
  __int64 v18; // [rsp+A0h] [rbp+50h]
  va_list va2; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD *);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD *);
  v16 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  v10 = 0;
  v11[0] = 0;
  LODWORD(v4) = TcpCovetNetBufferList(a1, (unsigned int)va, (unsigned int)va1, 0, 0LL);
  if ( (int)v4 >= 0 )
  {
    v6 = v16;
    *(_QWORD *)(a2 + 80) += v16;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    LOBYTE(v5) = a2 != a1 + 344;
    LODWORD(v4) = InetInspectReceive(
                    *(_QWORD *)(a1 + 632),
                    v5,
                    (_DWORD)v12,
                    (_DWORD)v14,
                    v6,
                    (__int64)&v10,
                    (__int64)v11);
    if ( v10 )
      *(_DWORD *)(a1 + 580) &= ~0x1000u;
    if ( (_DWORD)v4 == 1 )
    {
      v7 = v18;
      *(_QWORD *)(a2 + 80) -= v6;
      TcpDeliverReceive((KSPIN_LOCK *)a1, a2, v12, v14, v6, v17, v7);
LABEL_6:
      LOWORD(v4) = TcpDereferenceTcb(a1);
      return v4;
    }
    if ( !(_DWORD)v4 )
    {
      *(_QWORD *)(a2 + 80) -= v6;
      *(_DWORD *)(a1 + 116) |= 0x400u;
      TcpAbortTcbDelivery(a1, 0xC0000022);
      goto LABEL_6;
    }
    if ( v11[0] )
    {
      if ( v6 )
      {
        TcpAdvanceTcbRcvWnd(a1, v6);
        *(_DWORD *)(a1 + 116) |= 0x800u;
        *(_QWORD *)(a2 + 88) += v6;
        v4 = TcpExpectedReceiveNext(a1);
        if ( !v4 )
          LOWORD(v4) = TcpDelayOrScheduleAck(v8, (unsigned int)v17, (unsigned int)v18, 1LL);
      }
    }
    else
    {
      LOWORD(v4) = *(_WORD *)(a2 + 96);
      if ( (_WORD)v4 != 0xFFFF )
      {
        LOWORD(v4) = v4 + 1;
        *(_WORD *)(a2 + 96) = v4;
      }
    }
  }
  return v4;
}
