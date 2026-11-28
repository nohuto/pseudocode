/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C00B068C
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C003E1DC (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     TcpTimeWaitTcbSend @ 0x1C00B0534 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C00B0948 (TcpLogPacketDiscard.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  char v7; // bp
  __int64 v8; // r13
  char v9; // r15
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  KSPIN_LOCK *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // ebx

  v7 = 0;
  do
  {
    v8 = *(_QWORD *)(*a3 + 72);
    v9 = *(_BYTE *)(v8 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 74),
            *(_WORD *)(a2 + 76),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v8 + 12) >> 4),
            0LL);
    if ( (v12 & 0xFFFFFFFD) != 0 )
    {
      if ( (v9 & 4) == 0 )
      {
        if ( (v9 & 2) != 0 )
        {
          if ( (v9 & 0x3D) != 0 )
          {
            v20 = v10 - *(_DWORD *)(a2 + 108);
            if ( v20 < 0 || v20 - 0x2000 >= 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
            }
            else
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
              TcpResetSend(
                v8,
                (_QWORD *)a1,
                *(_QWORD *)(*a3 + 32),
                *(_QWORD *)(*a3 + 24),
                *(_DWORD *)(*a3 + 20),
                *(_BYTE *)(*a3 + 16) & 1);
            }
            goto LABEL_18;
          }
          v17 = (KSPIN_LOCK *)(a2 + 56);
          if ( (int)(v10 - *(_DWORD *)(a2 + 108)) >= 0 )
          {
            KeReleaseSpinLockFromDpcLevel(v17);
            v7 = 1;
            goto LABEL_13;
          }
        }
        else
        {
          if ( (v9 & 0x10) != 0 )
          {
            if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 108) - 1 )
            {
              TcpStartTimerTimeWaitTcb(a2, v11, *(_DWORD *)(a1 + 172));
LABEL_8:
              TcpTimeWaitTcbSend(a2);
              goto LABEL_9;
            }
            if ( v10 != *(_DWORD *)(a2 + 108) )
              goto LABEL_8;
          }
          v17 = (KSPIN_LOCK *)(a2 + 56);
        }
        KeReleaseSpinLockFromDpcLevel(v17);
LABEL_18:
        TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
        goto LABEL_9;
      }
      if ( v10 == *(_DWORD *)(a2 + 108) )
      {
        TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
        v18 = *a3;
        LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v19);
        *(_QWORD *)(v18 + 8) = 0LL;
        *a3 = *(_QWORD *)*a3;
        goto LABEL_13;
      }
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
LABEL_9:
    if ( v12 != 2 )
    {
      if ( v12 )
      {
        v14 = *a3;
        LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v13);
        *(_QWORD *)(v14 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v15 = *(_QWORD *)*a3;
    *a3 = v15;
    if ( v15 == a4 )
      goto LABEL_13;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 56));
  }
  while ( *(_BYTE *)(a2 + 69) );
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
LABEL_13:
  TcpDereferenceTimeWaitTcb(a2);
  return v7;
}
