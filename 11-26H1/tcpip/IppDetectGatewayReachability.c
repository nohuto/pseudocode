/*
 * XREFs of IppDetectGatewayReachability @ 0x140098E1C
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x140125F20 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     IppIsOffLinkRoute @ 0x14009D580 (IppIsOffLinkRoute.c)
 *     IppSendNeighborProbe @ 0x1400F9D24 (IppSendNeighborProbe.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rdx
  _QWORD *v4; // rsi
  char v5; // r15
  __int64 v6; // r8
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rsi
  unsigned int i; // r14d
  __int64 j; // rsi
  __int64 v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int16 v25; // [rsp+44h] [rbp-25h] BYREF
  __int64 v26; // [rsp+48h] [rbp-21h]
  __int64 v27; // [rsp+50h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp-11h] BYREF
  __int128 v29; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v30[32]; // [rsp+70h] [rbp+7h] BYREF

  v1 = (_QWORD *)*a1;
  LODWORD(v26) = 0;
  v3 = v1[5];
  v27 = 0LL;
  v25 = 0;
  v4 = v1 + 32;
  Interval.QuadPart = 0LL;
  v29 = 0LL;
  v5 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v30,
    &v25);
  RtlAcquireScalableReadLock(v1 + 32);
  if ( (int)PtGetExactMatch(v1[72], v30, v25, 0LL, &v27) < 0 )
    goto LABEL_2;
  v10 = v27;
  v9 = 0;
  do
  {
    v8 = a1[2];
    v6 = *(_QWORD *)(v10 + 8) - 8LL;
    if ( v8 == *(_QWORD *)(*(_QWORD *)(v10 + 56) + 16LL) && (unsigned __int8)IppIsOffLinkRoute(v10, v8, v6) )
      ++v9;
    v10 = v6;
  }
  while ( v27 != v6 );
  if ( v9 )
  {
    v29 = 1uLL;
    v11 = (_QWORD *)ExAllocatePool3(64LL, 8LL * v9, 1735290953LL, &v29, 1);
    if ( v11 )
    {
      if ( (int)PtGetExactMatch(v1[72], v30, v25, 0LL, &v27) >= 0 )
      {
        v14 = v27;
        v15 = 0LL;
        v16 = v27;
        do
        {
          v17 = *(_QWORD *)(v16 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v16 + 56) + 16LL) && (unsigned __int8)IppIsOffLinkRoute(v16, v16, v14) )
          {
            v24 = *(_QWORD *)(v23 + 160);
            v11[v15] = v24;
            IppReferenceNeighborEx(v24, 1);
            v14 = v27;
            v15 = (unsigned int)(v15 + 1);
          }
          v16 = v17;
        }
        while ( v14 != v17 );
        LOBYTE(v14) = 0;
        RtlReleaseScalableReadLock(v4, (unsigned int)v26, v14);
        v5 = 0;
        v18 = 0LL;
        do
        {
          IppSendNeighborProbe(v11[v18]);
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < v9 );
        for ( i = 0; i < 2; ++i )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          for ( j = 0LL; (unsigned int)j < v9; j = (unsigned int)(j + 1) )
          {
            if ( IppResolveNeighbor(v11[j], 0LL, 0) )
            {
              v5 = 1;
              goto LABEL_24;
            }
          }
        }
LABEL_24:
        v21 = 0LL;
        do
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v11[v21]);
          v21 = (unsigned int)(v21 + 1);
        }
        while ( (unsigned int)v21 < v9 );
      }
      else
      {
        LOBYTE(v13) = 0;
        RtlReleaseScalableReadLock(v1 + 32, (unsigned int)v26, v13);
      }
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      LOBYTE(v12) = 0;
      RtlReleaseScalableReadLock(v1 + 32, (unsigned int)v26, v12);
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"neighbor list for gateway reachability (IPNG)");
    }
  }
  else
  {
LABEL_2:
    LOBYTE(v6) = 0;
    RtlReleaseScalableReadLock(v1 + 32, (unsigned int)v26, v6);
  }
  return v5;
}
