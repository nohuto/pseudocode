/*
 * XREFs of TcpTcbControlReceive @ 0x1400CA4D0
 * Callers:
 *     TcpMatchControlReceive @ 0x1400CA2AC (TcpMatchControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400CA5F0 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

PVOID __fastcall TcpTcbControlReceive(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  bool v7; // zf
  __int64 v9; // rdi
  __int64 v10; // rdi
  _WORD *v11; // rcx
  __int64 Pool2; // rax
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 i; // rdx

  v3 = *(_WORD *)(a1 + 24);
  if ( v3 == 23 )
  {
    v7 = *(_BYTE *)(a3 + 160) == 2;
  }
  else
  {
    if ( v3 != 2 || *(_BYTE *)(a3 + 160) != 3 )
      goto LABEL_7;
    v7 = *(_BYTE *)(a3 + 161) == 4;
  }
  if ( v7 )
    TcpRefreshMssAndRetransmitTcbSend(a2, *(_QWORD *)(a3 + 80));
LABEL_7:
  if ( *(int *)(a2 + 112) < 4 && (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 680);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 64);
      if ( v10 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        if ( (*(_DWORD *)(v10 + 16) & 0x40) != 0 )
        {
          v11 = *(_WORD **)(v10 + 296);
          if ( v11
            || (Pool2 = ExAllocatePool2(64LL, 36LL, 1230267220LL),
                *(_QWORD *)(v10 + 296) = Pool2,
                (v11 = (_WORD *)Pool2) != 0LL) )
          {
            *v11 = *(_WORD *)(a1 + 24);
            v13 = *(_DWORD **)(a3 + 168);
            v14 = *(_QWORD *)(v10 + 296);
            if ( *(_WORD *)(a1 + 24) == 2 )
            {
              *(_DWORD *)(v14 + 4) = *v13;
              *(_DWORD *)(*(_QWORD *)(v10 + 296) + 28LL) = 1;
            }
            else
            {
              *(_OWORD *)(v14 + 8) = *(_OWORD *)v13;
              *(_DWORD *)(*(_QWORD *)(v10 + 296) + 28LL) = 58;
            }
            for ( i = 0LL; i != 2; ++i )
              *(_BYTE *)(i + *(_QWORD *)(v10 + 296) + 32) = *(_BYTE *)(a3 + i + 160);
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        if ( (*(_DWORD *)(v10 + 16) & 0x40) != 0 )
        {
          *(_DWORD *)(a2 + 120) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741251);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceTcb(a2);
}
