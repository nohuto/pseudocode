/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine
 * Callers:
 *     TcpCloseEndpoint
 *     TcpTlEndpointCloseEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetGetCompartmentUnderLock
 *     InetReleasePortUnderLock
 *     McTemplateK0phqp_EtwWriteTransfer
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCleanupEndpointWorkQueueRoutine
 *     UdpOffloadEnableUroForIpsec
 */

void __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r13
  _QWORD *v3; // rbp
  __int64 v4; // rsi
  volatile signed __int32 *v5; // r14
  _QWORD *v6; // r15
  _QWORD *v7; // r12
  signed __int32 v8; // r8d
  volatile unsigned __int32 v9; // r9d
  unsigned __int32 v10; // r8d
  volatile unsigned __int32 v11; // r10d
  __int64 v12; // rdi
  int *v13; // rax
  PKSPIN_LOCK v14; // rdi
  int v15; // esi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  __int64 *v17; // rax
  __int64 v18; // rdi
  __int16 v19; // r14
  __int64 v20; // rsi
  signed __int32 v21; // r8d
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  KIRQL v24[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-44h] BYREF
  GUID v26; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = a1 - 18;
    v3 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(a1 - 16) & 3) == 1 )
    {
      v13 = (int *)*(a1 - 7);
      v14 = TcpCompartmentSet;
      v24[0] = 0;
      v25 = 0;
      v15 = *v13;
      if ( *v13 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v25, v24);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v14, v15, 0);
        RtlReleaseScalableReadLock((__int64)v14, v25, v24[0]);
      }
      v17 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
      v18 = *(a1 - 6);
      v19 = *((_WORD *)a1 - 15);
      v24[0] = 0;
      v20 = *v17;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)v20, 1u);
      InetReleasePortUnderLock((RTL_BITMAP *)v20, v19, a1 - 3, v18, v24);
      ExReleaseResourceLite((PERESOURCE)v20);
      KeLeaveCriticalRegion();
      if ( v24[0] )
      {
        PtClientReleasePortRange(*(a1 - 2));
      }
      *(a1 - 2) = 0LL;
      if ( v19 == -27631 && *(_DWORD *)(v20 + 104) == 17 )
      {
        UdpOffloadEnableUroForIpsec();
      }
      if ( dword_14022C424 )
      {
        v26 = 0LL;
        if ( (unk_140236826 & 0x10) != 0 )
        {
          LODWORD(v23) = 0;
          LOWORD(v22) = __ROR2__(*((_WORD *)a1 - 15), 8);
          *(_QWORD *)&v26.Data1 = a1 - 18;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            &v26,
            a1 - 18,
            v22,
            v23,
            0LL);
        }
      }
    }
    v4 = _InterlockedDecrement64(a1 - 17);
    if ( v4 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    v5 = (volatile signed __int32 *)EndpointReferenceHistory;
    v6 = a1;
    v7 = a1;
    a1 = v3;
    if ( EndpointReferenceHistory )
    {
      v8 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
      v9 = *v5;
      v10 = v8 + 1;
      if ( *v5 )
      {
        v11 = 0;
        while ( v5[18 * (v10 % v9) + 3] )
        {
          v21 = _InterlockedExchangeAdd(v5 + 1, 1u);
          v9 = *v5;
          v10 = v21 + 1;
          if ( ++v11 >= *v5 )
          {
            goto LABEL_9;
          }
        }
        if ( v11 < v9 )
        {
          v12 = 9LL * (v10 % v9);
          v5[18 * (v10 % v9) + 2] = v4;
          v5[2 * v12 + 4] = PsGetCurrentThreadProcessId();
          v5[2 * v12 + 5] = (unsigned int)PsGetCurrentThreadId();
          RtlCaptureStackBackTrace(1u, 6u, (PVOID *)&v5[2 * v12 + 6], 0LL);
          *(_QWORD *)&v5[2 * v12 + 18] = v2;
        }
      }
    }
LABEL_9:
    if ( !v4 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v6);
      }
      else
      {
        *v6 = 0LL;
        TcpCleanupEndpointWorkQueueRoutine(v7);
      }
    }
  }
  while ( v3 );
}
