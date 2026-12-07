/*
 * XREFs of TcpTcbControlReceive
 * Callers:
 *     TcpMatchControlReceive
 * Callees:
 *     TcpAbortTcbDelivery
 *     TcpDereferenceTcb
 *     TcpRefreshMssAndRetransmitTcbSend
 */

PVOID __fastcall TcpTcbControlReceive(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v10; // rdi
  __int64 v11; // rdi
  _WORD *v12; // rcx
  _WORD *Pool2; // rax
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 i; // rdx

  v3 = *(_WORD *)(a1 + 24);
  if ( v3 == 23 )
  {
    v7 = *(_BYTE *)(a3 + 160) == 2;
  }
  else
  {
    if ( v3 != 2 || *(_BYTE *)(a3 + 160) != 3 )
    {
      goto LABEL_7;
    }
    v7 = *(_BYTE *)(a3 + 161) == 4;
  }
  if ( v7 )
  {
    TcpRefreshMssAndRetransmitTcbSend(a2, *(_QWORD *)(a3 + 80));
  }
LABEL_7:
  if ( *(int *)(a2 + 112) < 4 && (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 680);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 64);
      if ( v11 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11);
        if ( (*(_DWORD *)(v11 + 16) & 0x40) != 0 )
        {
          v12 = *(_WORD **)(v11 + 296);
          if ( v12
            || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'ITcT'),
                *(_QWORD *)(v11 + 296) = Pool2,
                (v12 = Pool2) != 0LL) )
          {
            *v12 = *(_WORD *)(a1 + 24);
            v14 = *(_DWORD **)(a3 + 168);
            v15 = *(_QWORD *)(v11 + 296);
            if ( *(_WORD *)(a1 + 24) == 2 )
            {
              *(_DWORD *)(v15 + 4) = *v14;
              *(_DWORD *)(*(_QWORD *)(v11 + 296) + 28LL) = 1;
            }
            else
            {
              *(_OWORD *)(v15 + 8) = *(_OWORD *)v14;
              *(_DWORD *)(*(_QWORD *)(v11 + 296) + 28LL) = 58;
            }
            for ( i = 0LL; i != 2; ++i )
            {
              *(_BYTE *)(i + *(_QWORD *)(v11 + 296) + 32) = *(_BYTE *)(a3 + i + 160);
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
        if ( (*(_DWORD *)(v11 + 16) & 0x40) != 0 )
        {
          *(_DWORD *)(a2 + 120) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741251);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceTcb(a2, v8);
}
