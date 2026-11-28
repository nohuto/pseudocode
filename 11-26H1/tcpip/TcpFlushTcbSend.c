/*
 * XREFs of TcpFlushTcbSend @ 0x14004E8D8
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 * Callees:
 *     TcpCompleteTcbSend @ 0x14004F3E0 (TcpCompleteTcbSend.c)
 */

void __fastcall TcpFlushTcbSend(_DWORD *SpinLock, int a2, unsigned int a3)
{
  __int64 *v3; // r9
  KSPIN_LOCK i; // rcx
  KSPIN_LOCK v6; // rcx
  int v7; // eax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = &v11;
  v11 = 0LL;
  for ( i = *((_QWORD *)SpinLock + 57); i; i = *((_QWORD *)SpinLock + 57) )
  {
    *((_QWORD *)SpinLock + 57) = *(_QWORD *)i;
    *(_DWORD *)(i + 56) = a2;
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(i + 40), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 )
        __fastfail(0xEu);
      *v3 = i;
      v3 = (__int64 *)i;
    }
  }
  *v3 = 0LL;
  v6 = *((_QWORD *)SpinLock + 3);
  *((_QWORD *)SpinLock + 58) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v6 + 128) + 192LL * a3 + 88) -= *((_QWORD *)SpinLock + 56);
  v7 = SpinLock[34];
  *((_QWORD *)SpinLock + 56) = 0LL;
  SpinLock[35] = v7;
  *((_QWORD *)SpinLock + 59) = 0LL;
  if ( v11 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCompleteTcbSend(v11);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
