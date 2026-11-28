/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x14004F0D0 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     InetQueryPathInfoAf @ 0x14003ABA0 (InetQueryPathInfoAf.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x14004E790 (TcpUpdateTcbSend.c)
 *     TcpRecomputeMss @ 0x1400E3260 (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(_DWORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // r15d
  int v5; // r14d
  char v6; // si
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // bp
  __int64 v10; // rdx
  unsigned int v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int64 *v13[18]; // [rsp+40h] [rbp-C8h] BYREF

  memset(v13, 0, 0x88uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = SpinLock[44];
  v12[0] = 0;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = SpinLock[31];
  v9 = v7;
  if ( (v8 & 2) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 56) )
    {
      if ( (v8 & 0xC0000) != 0x40000 )
      {
        v10 = *((_QWORD *)SpinLock + 4);
        if ( v10 )
        {
          if ( *(char *)(v10 + 40) < 0
            && (v8 & 0x200) == 0
            && !*((_WORD *)SpinLock + 406)
            && a2 - SpinLock[34] >= 0
            && a2 - SpinLock[35] < 0 )
          {
            if ( (int)InetQueryPathInfoAf(
                        *((_QWORD *)SpinLock + 3),
                        v10,
                        *((_QWORD *)SpinLock + 114),
                        (__int64)v13,
                        v12) >= 0 )
            {
              TcpRecomputeMss((__int64)SpinLock, HIDWORD(v13[2]), v12[0]);
              if ( v5 != SpinLock[44] )
              {
                TcpUpdateTcbSend((__int64)SpinLock, a2);
                SpinLock[30] |= 0x2000u;
                TcpTcbDelay((__int64)SpinLock, LockArray_high);
                v6 = 1;
              }
            }
            if ( v13[14] )
              InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v13[14]);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  return v6;
}
