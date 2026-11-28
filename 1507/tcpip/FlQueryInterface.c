/*
 * XREFs of FlQueryInterface @ 0x1C0068C50
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisQueryInterfaceApi @ 0x1C00A1D4C (FlpNdisQueryInterfaceApi.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // r15d
  unsigned int v4; // ebx
  __int64 v5; // r12
  int v6; // r13d
  __int64 v7; // r14
  void *v8; // rcx
  int v9; // esi
  _QWORD *v11; // rbx
  __int64 v12; // r14
  ULONG MaximumProcessorCount; // eax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // rcx
  int v20; // [rsp+30h] [rbp-D0h]
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      45LL,
      &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  if ( v1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 192LL) )
    return 3221225659LL;
  if ( *((_DWORD *)a1 + 3) == 7 )
  {
    v3 = *((_DWORD *)a1 + 8);
    v4 = -1073741738;
    v5 = a1[3];
    v6 = *((_DWORD *)a1 + 4);
    v7 = *(_QWORD *)(*a1 + 40);
    v20 = *((_DWORD *)a1 + 2);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u) )
    {
      memset(OidRequest, 0, sizeof(OidRequest));
      KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
      v8 = *(void **)(v7 + 1024);
      *(_DWORD *)&OidRequest[8] = v20;
      *(_QWORD *)OidRequest = 16253334LL;
      *(_DWORD *)&OidRequest[32] = v6;
      *(_QWORD *)&OidRequest[40] = v5;
      *(_DWORD *)&OidRequest[48] = v3;
      v4 = NdisOidRequest(v8, (PNDIS_OID_REQUEST)OidRequest);
      if ( v4 == 259 )
      {
        KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
        v4 = *(_DWORD *)&OidRequest[272];
      }
      if ( ((v4 + 1073676268) & 0xFFFFFFFD) != 0 )
      {
        v9 = v20;
        if ( v4 == -1073676265 )
          v4 = -1073741637;
      }
      else
      {
        v9 = *(_DWORD *)&OidRequest[56];
        v4 = -1073676266;
      }
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u);
      if ( v4 == -1073676266 )
        *((_DWORD *)a1 + 8) = v9;
    }
    return v4;
  }
  if ( *((_DWORD *)a1 + 3) == 14 )
    return FlpNdisQueryInterfaceApi(a1);
  if ( *((_DWORD *)a1 + 3) != 15 )
    return 3221225659LL;
  v11 = (_QWORD *)a1[3];
  v12 = *(_QWORD *)(*a1 + 40);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v14 = 0LL;
  if ( MaximumProcessorCount )
  {
    v15 = v11[1];
    v16 = v11[3];
    v17 = v11[4];
    v18 = MaximumProcessorCount;
    do
    {
      v19 = *(_QWORD *)(v14 + *(_QWORD *)(v12 + 872));
      v14 += 32LL;
      *v11 += v19;
      v15 += *(_QWORD *)(v14 + *(_QWORD *)(v12 + 872) - 24);
      v11[1] = v15;
      v16 += *(_QWORD *)(v14 + *(_QWORD *)(v12 + 872) - 16);
      v11[3] = v16;
      v17 += *(_QWORD *)(v14 + *(_QWORD *)(v12 + 872) - 8);
      v11[4] = v17;
      --v18;
    }
    while ( v18 );
  }
  return 0LL;
}
