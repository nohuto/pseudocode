/*
 * XREFs of TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011B7B8
 * Callers:
 *     TcpTcbSendDatagramsComplete @ 0x1C0062E20 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     TcpRecomputeMss @ 0x1C00711B8 (TcpRecomputeMss.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

char __fastcall TcpTcbQueryIpsecMtuAndRetransmit(__int64 a1, __int64 a2, int a3)
{
  char v3; // di
  unsigned int LockArray_high; // r15d
  int v7; // r14d
  KIRQL v8; // al
  __int16 v9; // r8
  KIRQL v10; // bp
  __int64 v11; // rdx
  unsigned int v13[4]; // [rsp+30h] [rbp-C8h] BYREF
  _DWORD v14[32]; // [rsp+40h] [rbp-B8h] BYREF

  v3 = 0;
  memset(v14, 0, 120);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_DWORD *)(a2 + 168);
  v13[0] = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
  v9 = *(_WORD *)(a2 + 120);
  v10 = v8;
  if ( (v9 & 2) == 0 )
  {
    if ( *(_QWORD *)(a2 + 264) )
    {
      if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
      {
        v11 = *(_QWORD *)(a2 + 24);
        if ( v11 )
        {
          if ( (((v9 & 0x800) == 0) & (*(_BYTE *)(v11 + 41) >> 1)) != 0
            && (*(_DWORD *)(a2 + 580) & 0x80u) == 0
            && a3 - *(_DWORD *)(a2 + 124) >= 0
            && a3 - *(_DWORD *)(a2 + 128) < 0
            && (int)InetQueryPathInfoAf(
                      *(_QWORD *)(a2 + 16),
                      v11,
                      *(_QWORD *)(a2 + 640),
                      *(_QWORD *)(a2 + 632),
                      (__int64)v14,
                      v13) >= 0 )
          {
            TcpRecomputeMss(a2, v14[1], v13[0]);
            if ( v7 != *(_DWORD *)(a2 + 168) )
            {
              TcpUpdateTcbSend(a2, a3);
              *(_DWORD *)(a2 + 116) |= 0x10000u;
              TcpTcbDelay(a2, LockArray_high);
              v3 = 1;
            }
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a2, v10);
  return v3;
}
