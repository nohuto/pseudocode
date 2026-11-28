/*
 * XREFs of UdpTlProviderMessageCalloutRoutine @ 0x1400F1170
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     UdpBindEndpoint @ 0x140061990 (UdpBindEndpoint.c)
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1400F1470 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x14016C720 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  int v9; // esi
  __int64 v10; // r12
  void *v11; // r13
  ADDRESS_FAMILY v12; // r14
  _QWORD *Pool2; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  UCHAR v16; // al
  __int64 v17; // [rsp+40h] [rbp-A8h]
  _BYTE P[152]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v19; // [rsp+F0h] [rbp+8h]
  __int64 v20; // [rsp+F0h] [rbp+8h]
  __int64 v21; // [rsp+F8h] [rbp+10h]
  struct _KPROCESS *Object; // [rsp+100h] [rbp+18h]
  __int64 v23; // [rsp+108h] [rbp+20h]

  v1 = Parameter[1];
  v3 = *(_QWORD *)(v1 + 72);
  v4 = *(_QWORD *)(v1 + 88);
  v5 = *(ADDRESS_FAMILY **)(v1 + 64);
  if ( *(int *)(v1 + 16) >= 0 )
  {
    v10 = *(_QWORD *)(v1 + 56);
    v11 = *(void **)(v1 + 48);
    v12 = *v5;
    Object = *(struct _KPROCESS **)(v1 + 40);
    v23 = *(_QWORD *)(v1 + 32);
    v20 = *(_QWORD *)v1;
    v21 = *(_QWORD *)(v1 + 8);
    v17 = *Parameter;
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
    v14 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[2] = v20;
      Pool2[3] = v21;
      Pool2[4] = v4;
      Pool2[5] = v3;
      v16 = SOCKADDR_SIZE(v12);
      memmove((void *)(v14 + 48), v5, v16);
      v9 = 259;
      if ( (unsigned int)UdpCreateEndpoint(
                           v17,
                           (__int64)UdpCreateAndActivateEndpointCreateRequestComplete,
                           v14,
                           v12,
                           v23,
                           Object,
                           v11,
                           v10) != 259 )
        UdpCreateAndActivateEndpointCreateRequestComplete((PVOID)v14);
    }
    else
    {
      v9 = -1073741801;
    }
    goto LABEL_7;
  }
  v6 = *(_QWORD *)(v1 + 8);
  v7 = *(_QWORD *)(v1 + 24);
  v19 = *(_QWORD *)v1;
  memset(P, 0, 0x50uLL);
  if ( (*(_DWORD *)(v7 + 24) & 1) != 0 )
  {
    v8 = P;
LABEL_4:
    v8[1] = v7;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 16)) <= 1 )
      __fastfail(0xEu);
    v8[5] = v3;
    v9 = 259;
    v8[2] = v19;
    v8[3] = v6;
    v8[4] = v4;
    if ( (*(_DWORD *)(v7 + 24) & 1) != 0
      || !v5
      || (unsigned int)UdpBindEndpoint(v7, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v8, (__int64)v5) != 259 )
    {
      UdpActivateEndpointBindRequestComplete(v8);
    }
LABEL_7:
    *((_DWORD *)Parameter + 4) = v9;
    return;
  }
  v8 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
  if ( v8 )
    goto LABEL_4;
  v15 = Parameter[1];
  *((_DWORD *)Parameter + 4) = -1073741801;
  UdpCloseEndpoint(*(_QWORD *)(v15 + 24), 0LL);
}
