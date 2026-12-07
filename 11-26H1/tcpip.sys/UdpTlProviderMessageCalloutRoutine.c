/*
 * XREFs of UdpTlProviderMessageCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset
 *     SOCKADDR_SIZE
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpoint
 *     UdpCloseEndpoint
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 *     UdpCreateEndpoint
 */

void __fastcall UdpTlProviderMessageCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  __int64 v4; // rbp
  ADDRESS_FAMILY *v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  _QWORD *v8; // rdi
  __int64 v9; // r12
  int v10; // esi
  unsigned int v11; // eax
  __int64 v12; // r12
  void *v13; // r13
  ADDRESS_FAMILY v14; // r14
  _QWORD *Pool2; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  UCHAR v18; // al
  unsigned int Endpoint; // eax
  __int64 v20; // [rsp+40h] [rbp-A8h]
  _BYTE P[152]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+8h]
  __int64 v23; // [rsp+F0h] [rbp+8h]
  __int64 v24; // [rsp+F8h] [rbp+10h]
  _KPROCESS *Object; // [rsp+100h] [rbp+18h]
  __int64 v26; // [rsp+108h] [rbp+20h]

  v1 = Parameter[1];
  v3 = *(_QWORD *)(v1 + 72);
  v4 = *(_QWORD *)(v1 + 88);
  v5 = *(ADDRESS_FAMILY **)(v1 + 64);
  if ( *(int *)(v1 + 16) >= 0 )
  {
    v12 = *(_QWORD *)(v1 + 56);
    v13 = *(void **)(v1 + 48);
    v14 = *v5;
    Object = *(_KPROCESS **)(v1 + 40);
    v26 = *(_QWORD *)(v1 + 32);
    v23 = *(_QWORD *)v1;
    v24 = *(_QWORD *)(v1 + 8);
    v20 = *Parameter;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
    v16 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[2] = v23;
      Pool2[3] = v24;
      Pool2[4] = v4;
      Pool2[5] = v3;
      v18 = SOCKADDR_SIZE(v14);
      memmove((void *)(v16 + 48), v5, v18);
      Endpoint = UdpCreateEndpoint(
                   v20,
                   (__int64)UdpCreateAndActivateEndpointCreateRequestComplete,
                   v16,
                   v14,
                   v26,
                   Object,
                   v13,
                   v12);
      v10 = 259;
      if ( Endpoint != 259 )
      {
        UdpCreateAndActivateEndpointCreateRequestComplete((PVOID)v16, Endpoint, 0LL);
      }
    }
    else
    {
      v10 = -1073741801;
    }
    goto LABEL_8;
  }
  v6 = *(_QWORD *)(v1 + 8);
  v7 = *(_QWORD *)(v1 + 24);
  v22 = *(_QWORD *)v1;
  memset(P, 0, 0x50uLL);
  if ( (*(_DWORD *)(v7 + 24) & 1) != 0 )
  {
    v8 = P;
    v9 = -1LL;
    goto LABEL_4;
  }
  v9 = 0LL;
  v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  if ( v8 )
  {
LABEL_4:
    v8[1] = v7;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v8[5] = v3;
    v10 = 259;
    v8[2] = v22;
    v8[3] = v6;
    v8[4] = v4;
    if ( (*(_DWORD *)(v7 + 24) & 1) != 0 )
    {
      v11 = 0;
    }
    else if ( v5 )
    {
      v11 = UdpBindEndpoint(v7, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v8, (__int64)v5);
      if ( v11 == 259 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    UdpActivateEndpointBindRequestComplete(v8, v11, v9);
LABEL_8:
    *((_DWORD *)Parameter + 4) = v10;
    return;
  }
  v17 = Parameter[1];
  *((_DWORD *)Parameter + 4) = -1073741801;
  UdpCloseEndpoint(*(_QWORD *)(v17 + 24), 0LL);
}
