/*
 * XREFs of IppDetectGatewayReachability
 * Callers:
 *     IppValidateSettingsOnReconnectWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceNeighbor
 *     IppIsOffLinkRoute
 *     IppReferenceNeighborEx
 *     IppResolveNeighbor
 *     IppSendNeighborProbe
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rsi
  char v5; // r15
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rsi
  unsigned int i; // r14d
  __int64 j; // rsi
  __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  KIRQL v22[4]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int16 v23; // [rsp+44h] [rbp-25h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp-11h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v28[32]; // [rsp+70h] [rbp+7h] BYREF

  v1 = (_QWORD *)*a1;
  v22[0] = 0;
  LODWORD(v24) = 0;
  v3 = v1[5];
  v25 = 0LL;
  v23 = 0;
  v4 = (__int64)(v1 + 32);
  Interval.QuadPart = 0LL;
  ExtendedParameters = 0LL;
  v5 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v28,
    &v23);
  RtlAcquireScalableReadLock(v1 + 32, (unsigned int *)&v24, v22);
  if ( (int)PtGetExactMatch(v1[72], (__int64)v28, v23, 0LL, (__int64)&v25) < 0 )
  {
    goto LABEL_2;
  }
  v9 = v25;
  v8 = 0;
  do
  {
    v7 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v9 + 56) + 16LL) && IppIsOffLinkRoute(v9) )
    {
      ++v8;
    }
    v9 = v7;
  }
  while ( v25 != v7 );
  if ( v8 )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v10 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 8LL * v8, 'gnpI', &ExtendedParameters, 1u);
    if ( v10 )
    {
      if ( (int)PtGetExactMatch(v1[72], (__int64)v28, v23, 0LL, (__int64)&v25) >= 0 )
      {
        v11 = v25;
        v12 = 0LL;
        v13 = v25;
        do
        {
          v14 = *(_QWORD *)(v13 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v13 + 56) + 16LL) && IppIsOffLinkRoute(v13) )
          {
            v21 = *(_QWORD *)(v20 + 160);
            v10[v12] = v21;
            IppReferenceNeighborEx(v21, 1);
            v11 = v25;
            v12 = (unsigned int)(v12 + 1);
          }
          v13 = v14;
        }
        while ( v11 != v14 );
        RtlReleaseScalableReadLock(v4, v24, v22[0]);
        v5 = 0;
        v15 = 0LL;
        do
        {
          IppSendNeighborProbe(v10[v15]);
          v15 = (unsigned int)(v15 + 1);
        }
        while ( (unsigned int)v15 < v8 );
        for ( i = 0; i < 2; ++i )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          for ( j = 0LL; (unsigned int)j < v8; j = (unsigned int)(j + 1) )
          {
            if ( IppResolveNeighbor(v10[j], 0LL, 0, 0) )
            {
              v5 = 1;
              goto LABEL_24;
            }
          }
        }
LABEL_24:
        v18 = 0LL;
        do
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v10[v18]);
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < v8 );
      }
      else
      {
        RtlReleaseScalableReadLock((__int64)(v1 + 32), v24, v22[0]);
      }
      ExFreePoolWithTag(v10, 0);
    }
    else
    {
      RtlReleaseScalableReadLock((__int64)(v1 + 32), v24, v22[0]);
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"neighbor list for gateway reachability (IPNG)");
      }
    }
  }
  else
  {
LABEL_2:
    RtlReleaseScalableReadLock((__int64)(v1 + 32), v24, v22[0]);
  }
  return v5;
}
