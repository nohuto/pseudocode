/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x14016087C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x14011910C (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     InetReferenceNlInterfaceAf @ 0x140003A0C (InetReferenceNlInterfaceAf.c)
 *     TcpFindAndReferenceTcb @ 0x140007228 (TcpFindAndReferenceTcb.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x14002958C (NdisGetCurrentThreadCompartmentId.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1400B58B0 (InetResolveSockAddrToRemoteAddressAndAf.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  _QWORD *v5; // rbx
  int CurrentThreadCompartmentId; // eax
  int *v8; // rax
  __int64 v9; // r15
  unsigned int v10; // esi
  _QWORD *v11; // rcx
  _QWORD *v12; // rdi
  KIRQL v13; // al
  int sin6_port; // r8d
  KSPIN_LOCK *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rcx
  __int64 *v18; // r10
  USHORT aa; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-18h] BYREF
  __int64 v23; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v25; // [rsp+B8h] [rbp+40h]
  _QWORD *v26; // [rsp+C0h] [rbp+48h]
  __int64 v27; // [rsp+C8h] [rbp+50h] BYREF

  v26 = a3;
  v25 = a2;
  sin6_family = a->sin6_family;
  LOWORD(v27) = 0;
  NewIrql = 0;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v5 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v5 )
    return 3221225659LL;
  CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
  v8 = (int *)InetFindAndReferenceCompartmentAf((__int64)v5, CurrentThreadCompartmentId);
  v9 = (__int64)v8;
  if ( v8 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                (__int64)v5,
                v8,
                0LL,
                a,
                &v27,
                &NewIrql,
                &v22,
                &v20) >= 0 )
    {
      if ( v20 )
      {
        v12 = (_QWORD *)v22;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v9,
                    v27,
                    v22,
                    NewIrql,
                    (__int64)&a[1],
                    &v21,
                    &v23) >= 0 )
        {
          v13 = KfRaiseIrql(2u);
          sin6_port = a->sin6_port;
          aa = a[1].sin6_port;
          NewIrql = v13;
          v15 = TcpFindAndReferenceTcb((int)v21, v20, sin6_port, v23, aa);
          v16 = (__int64)v15;
          if ( v15 )
          {
            if ( (v15[15] & 2) != 0 )
            {
              v17 = v26;
              *v25 = *(_QWORD *)(*(_QWORD *)v15[4] + 8LL);
              *v17 = v15[3];
              CarAcquireCacheAwareReference(*(_QWORD *)(v15[3] + 16), 1);
              InetReferenceNlInterfaceAf(*(_QWORD *)(v16 + 24), *v18);
              v10 = 0;
            }
            else
            {
              v10 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
            TcpDereferenceTcb(v16);
          }
          else
          {
            v10 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf((__int64)v12, v20);
          if ( v21 != v12 )
            InetDereferenceAf(v21);
          if ( v12 != v5 )
            InetDereferenceAf(v12);
          InetDereferenceCompartmentAf((__int64)v5, v9);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf((__int64)v12, v20);
        if ( v12 == v5 )
          goto LABEL_9;
        v11 = v12;
        goto LABEL_8;
      }
      v11 = (_QWORD *)v22;
      if ( (_QWORD *)v22 != v5 )
LABEL_8:
        InetDereferenceAf(v11);
    }
LABEL_9:
    InetDereferenceCompartmentAf((__int64)v5, v9);
    v10 = -1073741305;
    goto LABEL_10;
  }
  v10 = -1073741564;
LABEL_10:
  InetDereferenceAf(v5);
  return v10;
}
