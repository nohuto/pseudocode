/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C005A1E8
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00A6458 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C013BF84 (WfpMarshalIncomingValues.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C0143C5C (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r15d
  void *v10; // r12
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh]
  _BYTE *v19; // [rsp+48h] [rbp-B8h]
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h]
  _BYTE v24[48]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[592]; // [rsp+A0h] [rbp-60h] BYREF
  int v26; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v27; // [rsp+2F8h] [rbp+1F8h]
  int v28; // [rsp+300h] [rbp+200h]
  int *v29; // [rsp+308h] [rbp+208h]
  int v30; // [rsp+310h] [rbp+210h]
  __int64 v31; // [rsp+318h] [rbp+218h]
  int v32; // [rsp+320h] [rbp+220h]
  __int64 v33; // [rsp+328h] [rbp+228h]
  int v34; // [rsp+330h] [rbp+230h]
  __int64 v35; // [rsp+338h] [rbp+238h]
  int v36; // [rsp+340h] [rbp+240h]
  __int64 v37; // [rsp+348h] [rbp+248h]
  int v38; // [rsp+350h] [rbp+250h]
  __int64 v39; // [rsp+358h] [rbp+258h]
  int v40; // [rsp+360h] [rbp+260h]
  __int64 v41; // [rsp+368h] [rbp+268h]
  int v42; // [rsp+370h] [rbp+270h]
  void *v43; // [rsp+378h] [rbp+278h]
  int v44; // [rsp+380h] [rbp+280h]
  int *v45; // [rsp+388h] [rbp+288h]
  _BYTE v46[160]; // [rsp+390h] [rbp+290h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 432);
  else
    v4 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v5 = 62;
  if ( a2 != 2 )
    v5 = 63;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v25, 0, sizeof(v25));
    memset(v24, 0, 0x28uLL);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
    {
      v8 = *(_QWORD *)(a1 + 440);
      v9 = 0;
      if ( (*(_BYTE *)(a1 + 32) & 0x10) != 0 )
        v9 = 16;
      v23 = *(_QWORD *)(v8 + 16);
      v10 = &gAleNullSid;
      v11 = *(unsigned __int16 *)(v8 + 10);
      v12 = *(_QWORD *)(a1 + 448);
      v22 = v11;
      v21 = v12 + 104;
      v20 = *(_DWORD *)(v12 + 48);
      if ( *(_QWORD *)(v12 + 160) )
        v10 = *(void **)(v12 + 160);
      v13 = *(_QWORD *)(v12 + 96);
      if ( !v13 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 32LL), &v15) )
      {
        v30 = 0;
        v27 = &v22;
        v29 = &v20;
        v26 = 37;
        v28 = 38;
        if ( v4 )
          v31 = **(_QWORD **)(v4 + 16);
        else
          v31 = 0LL;
        v32 = 7;
        if ( v4 )
          v33 = *(int *)(v4 + 24);
        else
          v33 = 0LL;
        v35 = *(unsigned __int16 *)(a1 + 42);
        v37 = *(int *)(a1 + 24);
        v34 = 3;
        v36 = 2;
        v38 = 18;
        if ( v4 )
          v39 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v39 = 0LL;
        v41 = v9;
        v40 = 35;
        v45 = &v15;
        v42 = 44;
        v43 = v10;
        v44 = 45;
        WfpMarshalIncomingValues(a2, &v26, 10LL, v46);
        v17[0] = v5;
        v19 = v46;
        v18 = v14;
        AlepSetResourceReleaseMetadata(a1, v25);
        KfdClassify(v5, v17, v25, 0LL, 0LL, v24);
      }
    }
    return WfpAleFreeMarshaledFqbnValue(&v15, v7);
  }
  return result;
}
