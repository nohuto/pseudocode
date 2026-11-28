/*
 * XREFs of TcpSetConnectionObject @ 0x140029D08
 * Callers:
 *     TcpSetAllConnectionTerminateParameters @ 0x14002B470 (TcpSetAllConnectionTerminateParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x140131FC0 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x140131FE0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x140133250 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1401615C0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1401615E0 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x140161600 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x140161620 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x140161640 (TcpSetAllConnectionEstatsSndCongParameters.c)
 * Callees:
 *     TcpFindAndReferenceTcb @ 0x140007228 (TcpFindAndReferenceTcb.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x14002958C (NdisGetCurrentThreadCompartmentId.c)
 *     TcpSetTcbConnectionObject @ 0x14002B1C0 (TcpSetTcbConnectionObject.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1400B58B0 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C9858 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x140129810 (TcpFindAndReferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  SOCKADDR_IN6 *v2; // rbx
  __int64 v3; // rdi
  unsigned int CurrentThreadCompartmentId; // eax
  __int64 v5; // rax
  int v6; // r12d
  __int64 v7; // rsi
  KIRQL v8; // al
  int sin6_port; // r8d
  KSPIN_LOCK *v10; // rax
  KSPIN_LOCK *v11; // r13
  unsigned int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rbx
  __int16 a; // [rsp+20h] [rbp-50h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  LOWORD(v25) = 0;
  NewIrql = 0;
  v26 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( *(_DWORD *)(a2 + 48) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
      return 3221225507LL;
    v2 = *(SOCKADDR_IN6 **)(a2 + 16);
    if ( v2->sin6_family == 2 || v2->sin6_family == 23 )
    {
      v3 = InetFindAndReferenceAf(&TcpInetTransport);
      if ( !v3 )
        return 3221226021LL;
      CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
      v5 = InetFindAndReferenceCompartmentAf(v3, CurrentThreadCompartmentId);
      v6 = v5;
      if ( !v5 )
      {
        v12 = -1073741564;
        goto LABEL_18;
      }
      if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                  (int)&TcpInetTransport,
                  v3,
                  v5,
                  0,
                  v2,
                  (__int64)&v25,
                  (__int64)&NewIrql,
                  (__int64)&v22,
                  (__int64)&v26) >= 0 )
      {
        if ( v26 )
        {
          v7 = v22;
          if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                      (unsigned int)&TcpInetTransport,
                      v6,
                      (unsigned __int16)v25,
                      v22,
                      NewIrql,
                      (__int64)&v2[1],
                      (__int64)&v20,
                      (__int64)&v21) >= 0 )
          {
            v8 = KfRaiseIrql(2u);
            sin6_port = v2->sin6_port;
            a = v2[1].sin6_port;
            NewIrql = v8;
            v10 = TcpFindAndReferenceTcb(v20, v26, sin6_port, v21, a);
            v11 = v10;
            if ( v10 )
            {
              if ( (v10[15] & 2) != 0 )
                v12 = TcpSetTcbConnectionObject(v10);
              else
                v12 = -1073741275;
              KeReleaseSpinLockFromDpcLevel(v11);
              TcpDereferenceTcb((__int64)v11);
            }
            else
            {
              v15 = TcpFindAndReferenceSynTcb(v20, v26, v2->sin6_port, v21, v2[1].sin6_port);
              v16 = v15;
              if ( v15 )
              {
                if ( (*(_BYTE *)(v15 + 138) & 1) != 0 )
                {
                  if ( a1 == 16 )
                  {
                    TcpCloseSynTcb((PKSPIN_LOCK)v15);
                    v12 = 0;
                  }
                  else
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
                    v12 = -1073741637;
                  }
                }
                else
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
                  v12 = -1073741275;
                }
                TcpDereferenceSynTcb(v16);
              }
              else
              {
                v17 = TcpFindAndReferenceTimeWaitTcb(v20, v26, v2->sin6_port, v21, v2[1].sin6_port);
                v18 = v17;
                if ( v17 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v17 + 56));
                  TcpDereferenceTimeWaitTcb(v18);
                  v12 = -1073741637;
                }
                else
                {
                  v12 = -1073741275;
                }
              }
            }
            KeLowerIrql(NewIrql);
            InetDereferenceLocalAddressAf(v7);
            if ( v20 != v7 )
              InetDereferenceAf(v20);
            if ( v7 != v3 )
              InetDereferenceAf(v7);
            InetDereferenceCompartmentAf(v3);
            goto LABEL_18;
          }
          InetDereferenceLocalAddressAf(v7);
          if ( v7 == v3 )
            goto LABEL_20;
          v14 = v7;
          goto LABEL_29;
        }
        v14 = v22;
        if ( v22 != v3 )
LABEL_29:
          InetDereferenceAf(v14);
      }
LABEL_20:
      InetDereferenceCompartmentAf(v3);
      v12 = -1073741305;
LABEL_18:
      InetDereferenceAf(v3);
      return v12;
    }
  }
  return 3221225485LL;
}
