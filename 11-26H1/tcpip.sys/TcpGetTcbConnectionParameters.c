/*
 * XREFs of TcpGetTcbConnectionParameters
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetReferenceNlInterfaceAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     NdisGetCurrentThreadCompartmentId
 *     TcpDereferenceTcb
 *     TcpFindAndReferenceTcb
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  __int64 v5; // rbx
  int CurrentThreadCompartmentId; // eax
  int *v8; // rax
  __int64 v9; // r15
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rdi
  KIRQL v13; // al
  USHORT sin6_port; // r8
  KSPIN_LOCK *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rcx
  __int64 *v18; // r10
  __int64 v19; // rdx
  USHORT aa; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-18h] BYREF
  _LIST_ENTRY **v24; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v26; // [rsp+B8h] [rbp+40h]
  _QWORD *v27; // [rsp+C0h] [rbp+48h]
  __int64 v28; // [rsp+C8h] [rbp+50h] BYREF

  v27 = a3;
  v26 = a2;
  sin6_family = a->sin6_family;
  LOWORD(v28) = 0;
  NewIrql = 0;
  v21 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v5 )
  {
    return 3221225659LL;
  }
  CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
  v8 = (int *)InetFindAndReferenceCompartmentAf(v5, CurrentThreadCompartmentId);
  v9 = (__int64)v8;
  if ( v8 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v5,
                v8,
                0,
                a,
                &v28,
                &NewIrql,
                &v23,
                &v21) >= 0 )
    {
      if ( v21 )
      {
        v12 = v23;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v9,
                    v28,
                    v23,
                    NewIrql,
                    (__int64)&a[1],
                    &v22,
                    &v24) >= 0 )
        {
          v13 = KfRaiseIrql(2u);
          sin6_port = a->sin6_port;
          aa = a[1].sin6_port;
          NewIrql = v13;
          v15 = TcpFindAndReferenceTcb(v22, v21, sin6_port, v24, aa);
          v16 = (__int64)v15;
          if ( v15 )
          {
            if ( (v15[15] & 2) != 0 )
            {
              v17 = v27;
              *v26 = *(_QWORD *)(*(_QWORD *)v15[4] + 8LL);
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
            TcpDereferenceTcb(v16, v19);
          }
          else
          {
            v10 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v12, v21);
          if ( v22 != v12 )
          {
            InetDereferenceAf(v22);
          }
          if ( v12 != v5 )
          {
            InetDereferenceAf(v12);
          }
          InetDereferenceCompartmentAf(v5, v9);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf(v12, v21);
        if ( v12 == v5 )
        {
          goto LABEL_9;
        }
        v11 = v12;
        goto LABEL_8;
      }
      v11 = v23;
      if ( v23 != v5 )
      {
LABEL_8:
        InetDereferenceAf(v11);
      }
    }
LABEL_9:
    InetDereferenceCompartmentAf(v5, v9);
    v10 = -1073741305;
    goto LABEL_10;
  }
  v10 = -1073741564;
LABEL_10:
  InetDereferenceAf(v5);
  return v10;
}
