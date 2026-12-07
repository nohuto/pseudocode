/*
 * XREFs of TcpTimeWaitTcbReceive
 * Callers:
 *     TcpMatchReceive
 * Callees:
 *     InetInspectReceiveTcpDatagram
 *     TcpDereferenceTimeWaitTcb
 *     TcpDiscardReceive
 *     TcpLogPacketDiscard
 *     TcpNetBufferListChainDelay
 *     TcpResetSend
 *     TcpShutdownTimeWaitTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpTimeWaitTcbSend
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v6; // rbx
  __int64 v8; // r13
  char v9; // r14
  unsigned __int32 v10; // ebp
  __int64 v11; // rdx
  int v12; // r12d
  int v13; // r9d
  __int64 v14; // rcx
  __int64 *v16; // r14
  int v17; // ebp
  __int64 v18; // rbx
  int v19; // r8d
  __int64 v20; // [rsp+38h] [rbp-50h]
  char v21; // [rsp+90h] [rbp+8h]

  v21 = 0;
  v6 = (KSPIN_LOCK *)(a2 + 56);
  while ( 1 )
  {
    v8 = *(_QWORD *)(*a3 + 80);
    v9 = *(_BYTE *)(v8 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 78),
            *(_WORD *)(a2 + 80),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v8 + 12) >> 4),
            0LL);
    if ( (v12 & 0xFFFFFFFD) != 0 )
    {
      break;
    }
    KeReleaseSpinLockFromDpcLevel(v6);
    if ( v12 != 2 )
    {
      v16 = (__int64 *)*a3;
      if ( !v12 )
      {
        TcpDiscardReceive(a1, (__int64)v16, *v16, 0, 0, -536853210);
        goto LABEL_11;
      }
      goto LABEL_21;
    }
LABEL_11:
    v14 = *(_QWORD *)*a3;
    *a3 = v14;
    if ( v14 == a4 )
    {
      goto LABEL_12;
    }
    KeAcquireSpinLockAtDpcLevel(v6);
    if ( !*(_BYTE *)(a2 + 73) )
    {
      KeReleaseSpinLockFromDpcLevel(v6);
      goto LABEL_12;
    }
  }
  if ( (v9 & 4) == 0 )
  {
    if ( (v9 & 2) != 0 )
    {
      v17 = v10 - *(_DWORD *)(a2 + 120);
      if ( (v9 & 0x3D) != 0 )
      {
        if ( v17 < 0 || v17 - 0x2000 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel(v6);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel(v6);
          LODWORD(v20) = 9;
          TcpResetSend(
            0LL,
            v8,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(IN6_ADDR **)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            v20);
        }
        v19 = 27;
        v13 = -536853208;
        goto LABEL_28;
      }
      KeReleaseSpinLockFromDpcLevel(v6);
      if ( v17 >= 0 )
      {
        v21 = 1;
        goto LABEL_12;
      }
      v13 = -536853207;
LABEL_27:
      v19 = 28;
LABEL_28:
      TcpLogPacketDiscard(a1, (__int64 *)*a3, v19, v13);
      goto LABEL_17;
    }
    if ( (v9 & 0x10) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel(v6);
      v13 = -536853205;
      goto LABEL_27;
    }
    if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 120) - 1 )
    {
      TcpStartTimerTimeWaitTcb(a2, v11, *(_DWORD *)(a1 + 172));
    }
    else if ( v10 == *(_DWORD *)(a2 + 120) )
    {
      KeReleaseSpinLockFromDpcLevel(v6);
      v13 = -536853206;
      goto LABEL_27;
    }
    TcpTimeWaitTcbSend(a2);
LABEL_17:
    v16 = (__int64 *)*a3;
LABEL_21:
    TcpNetBufferListChainDelay(v16[1], v16[1], HIDWORD(KeGetPcr()[1].LockArray));
    v16[1] = 0LL;
    goto LABEL_11;
  }
  if ( v10 != *(_DWORD *)(a2 + 120) )
  {
    TcpLogPacketDiscard(a1, (__int64 *)*a3, 26, -536853209);
    KeReleaseSpinLockFromDpcLevel(v6);
    goto LABEL_17;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel(v6);
  v18 = *a3;
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(v18 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_12:
  TcpDereferenceTimeWaitTcb(a2);
  return v21;
}
