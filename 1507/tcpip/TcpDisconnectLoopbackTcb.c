/*
 * XREFs of TcpDisconnectLoopbackTcb @ 0x1C011D930
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0040330 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDisconnectTcbComplete @ 0x1C0072A58 (TcpDisconnectTcbComplete.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C011DC60 (TcpDisconnectTcbSendRequestComplete.c)
 *     Template_pxz @ 0x1C0121288 (Template_pxz.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 */

__int64 __fastcall TcpDisconnectLoopbackTcb(PKSPIN_LOCK SpinLock, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  KIRQL v6; // si
  __int64 v7; // r9
  unsigned int v8; // edi
  void *v9; // rax
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  unsigned __int64 v14; // rdx
  KSPIN_LOCK v15; // rsi
  int v16; // eax
  int v17; // edi
  KIRQL v18; // si
  int v19; // [rsp+28h] [rbp-51h]
  int v20; // [rsp+28h] [rbp-51h]
  _QWORD v21[8]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v23[2]; // [rsp+90h] [rbp+17h] BYREF
  _QWORD v24[2]; // [rsp+A0h] [rbp+27h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 40);
    v24[0] = SpinLock;
    v24[1] = 0LL;
    Template_pxz(v5, v4, (unsigned int)v24, v7);
  }
  if ( SpinLock[59] )
  {
    v8 = -1073741436;
LABEL_10:
    KeReleaseSpinLock(SpinLock, v6);
    return v8;
  }
  v9 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  SpinLock[59] = (KSPIN_LOCK)v9;
  if ( !v9 )
  {
    v8 = -1073741801;
    goto LABEL_10;
  }
  memset(v9, 0, 0x30uLL);
  v13 = *((_DWORD *)SpinLock + 27);
  if ( v13 == 4 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v22[1] = 0LL;
      v19 = *((_DWORD *)SpinLock + 32);
      v22[0] = SpinLock;
      Template_qqqp(v12, v11, (unsigned int)v22, 4, 5, v19, (char)SpinLock);
    }
    *((_DWORD *)SpinLock + 27) = 5;
  }
  else
  {
    if ( v13 != 7 )
    {
      FsbFree(SpinLock[59]);
      SpinLock[59] = 0LL;
      KeReleaseSpinLock(SpinLock, v6);
      if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
        return 3221225997LL;
      else
        return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v23[1] = 0LL;
      v20 = *((_DWORD *)SpinLock + 32);
      v23[0] = SpinLock;
      Template_qqqp(v12, v11, (unsigned int)v23, 7, 9, v20, (char)SpinLock);
    }
    *((_DWORD *)SpinLock + 27) = 9;
  }
  v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(*(_QWORD *)(SpinLock[2] + 128) + v14 + 16);
  *(_QWORD *)SpinLock[59] = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[59] + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[59] + 20) = 259;
  *(_DWORD *)(SpinLock[59] + 16) = 1;
  *((_WORD *)SpinLock + 60) |= 4u;
  if ( *(_QWORD *)(a2 + 40) )
  {
    ++*(_DWORD *)(SpinLock[59] + 16);
    memset(v21, 0, sizeof(v21));
    v15 = SpinLock[59];
    v21[0] = TcpDisconnectTcbSendRequestComplete;
    v21[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v21[4]) = *(_DWORD *)(a2 + 32);
    v21[5] = *(_QWORD *)(a2 + 40);
    v21[1] = v15;
    LODWORD(v21[2]) = 2;
    v16 = TcpEnqueueLoopbackTcbSend((unsigned __int16 *)SpinLock, (__int64)v21);
    v17 = v16;
    if ( v16 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete(v15, (unsigned int)v16, 0LL);
      v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( SpinLock[59] )
        TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v17);
      KeReleaseSpinLock(SpinLock, v18);
    }
  }
  else
  {
    TcpLoopbackTcbSend((int *)SpinLock, v6);
  }
  return 259LL;
}
