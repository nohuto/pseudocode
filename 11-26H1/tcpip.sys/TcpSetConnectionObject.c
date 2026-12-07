/*
 * XREFs of TcpSetConnectionObject
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters
 *     TcpSetAllConnectionEstatsDataParameters
 *     TcpSetAllConnectionEstatsFineRttParameters
 *     TcpSetAllConnectionEstatsObsRecParameters
 *     TcpSetAllConnectionEstatsPathParameters
 *     TcpSetAllConnectionEstatsRecParameters
 *     TcpSetAllConnectionEstatsSendBuffParameters
 *     TcpSetAllConnectionEstatsSndCongParameters
 *     TcpSetAllConnectionTerminateParameters
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     NdisGetCurrentThreadCompartmentId
 *     TcpCloseSynTcb
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcb
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpSetTcbConnectionObject
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  SOCKADDR_IN6 *v3; // rbx
  unsigned __int16 sin6_family; // dx
  __int64 v5; // rdi
  int CurrentThreadCompartmentId; // eax
  int *v7; // rax
  __int64 v8; // r12
  __int64 v9; // rsi
  KIRQL v10; // al
  __int16 sin6_port; // r8
  KSPIN_LOCK *v12; // rax
  KSPIN_LOCK *v13; // r13
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v17; // rcx
  KSPIN_LOCK *v18; // rax
  __int64 v19; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  __int64 v21; // rbx
  __int16 a; // [rsp+20h] [rbp-50h]
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  _LIST_ENTRY **v24; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+58h] BYREF

  LOWORD(v28) = 0;
  NewIrql = 0;
  v29 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( *(_DWORD *)(a2 + 48) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
    {
      return 3221225507LL;
    }
    v3 = *(SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v3->sin6_family;
    if ( v3->sin6_family == 2 || sin6_family == 23 )
    {
      v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
      if ( !v5 )
      {
        return 3221226021LL;
      }
      CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
      v7 = (int *)InetFindAndReferenceCompartmentAf(v5, CurrentThreadCompartmentId);
      v8 = (__int64)v7;
      if ( !v7 )
      {
        v14 = -1073741564;
        goto LABEL_18;
      }
      if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                  (__int64)&TcpInetTransport,
                  v5,
                  v7,
                  0,
                  v3,
                  &v28,
                  &NewIrql,
                  &v25,
                  &v29) >= 0 )
      {
        if ( v29 )
        {
          v9 = v25;
          if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                      (__int64)&TcpInetTransport,
                      v8,
                      v28,
                      v25,
                      NewIrql,
                      (__int64)&v3[1],
                      &v23,
                      &v24) >= 0 )
          {
            v10 = KfRaiseIrql(2u);
            sin6_port = v3->sin6_port;
            a = v3[1].sin6_port;
            NewIrql = v10;
            v12 = TcpFindAndReferenceTcb(v23, v29, sin6_port, v24, a);
            v13 = v12;
            if ( v12 )
            {
              if ( (v12[15] & 2) != 0 )
              {
                v14 = TcpSetTcbConnectionObject(v12, a1, (int **)(a2 + 32));
              }
              else
              {
                v14 = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel(v13);
              TcpDereferenceTcb((__int64)v13, v15);
            }
            else
            {
              v18 = TcpFindAndReferenceSynTcb(v23, v29, v3->sin6_port, v24, v3[1].sin6_port);
              v19 = (__int64)v18;
              if ( v18 )
              {
                if ( (*((_BYTE *)v18 + 138) & 1) != 0 )
                {
                  if ( a1 == 16 )
                  {
                    TcpCloseSynTcb((__int64)v18, 1, 2u);
                    v14 = 0;
                  }
                  else
                  {
                    KeReleaseSpinLockFromDpcLevel(v18);
                    v14 = -1073741637;
                  }
                }
                else
                {
                  KeReleaseSpinLockFromDpcLevel(v18);
                  v14 = -1073741275;
                }
                TcpDereferenceSynTcb(v19);
              }
              else
              {
                v20 = TcpFindAndReferenceTimeWaitTcb(v23, v29, v3->sin6_port, v24, v3[1].sin6_port);
                v21 = (__int64)v20;
                if ( v20 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v20[2].Linkage.Blink);
                  TcpDereferenceTimeWaitTcb(v21);
                  v14 = -1073741637;
                }
                else
                {
                  v14 = -1073741275;
                }
              }
            }
            KeLowerIrql(NewIrql);
            InetDereferenceLocalAddressAf(v9, v29);
            if ( v23 != v9 )
            {
              InetDereferenceAf(v23);
            }
            if ( v9 != v5 )
            {
              InetDereferenceAf(v9);
            }
            InetDereferenceCompartmentAf(v5, v8);
            goto LABEL_18;
          }
          InetDereferenceLocalAddressAf(v9, v29);
          if ( v9 == v5 )
          {
            goto LABEL_20;
          }
          v17 = v9;
          goto LABEL_29;
        }
        v17 = v25;
        if ( v25 != v5 )
        {
LABEL_29:
          InetDereferenceAf(v17);
        }
      }
LABEL_20:
      InetDereferenceCompartmentAf(v5, v8);
      v14 = -1073741305;
LABEL_18:
      InetDereferenceAf(v5);
      return v14;
    }
  }
  return 3221225485LL;
}
