/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1400EA520
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     AlepSetResourceReleaseMetadata @ 0x140155538 (AlepSetResourceReleaseMetadata.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointTeardown(_DWORD *SpinLock, __int16 a2)
{
  KSPIN_LOCK v4; // rdi
  unsigned __int16 v5; // r14
  unsigned __int64 result; // rax
  int v7; // eax
  KSPIN_LOCK v8; // rdx
  KSPIN_LOCK v9; // rcx
  void *v10; // r12
  KSPIN_LOCK v11; // r15
  int v12; // eax
  void *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  __int128 v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  _QWORD v24[86]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v25[24]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v26[192]; // [rsp+420h] [rbp+320h] BYREF

  if ( (SpinLock[13] & 0x10) != 0 )
    v4 = *((_QWORD *)SpinLock + 59);
  else
    v4 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  v16 = 0LL;
  memset(v24, 0, 0x2A8uLL);
  LODWORD(v23) = 0;
  v21 = 0LL;
  v5 = (a2 != 2) + 62;
  v22 = 0LL;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v24, 0, 0x2A8uLL);
    v24[79] = &v24[78];
    v24[78] = &v24[78];
    v23 = 0LL;
    v7 = SpinLock[12];
    v21 = 0LL;
    v22 = 0LL;
    if ( (v7 & 0x200) != 0 || (result = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock)) == 0 )
    {
      v8 = *((_QWORD *)SpinLock + 61);
      v9 = *((_QWORD *)SpinLock + 60);
      v10 = &gAleNullSid;
      v11 = SpinLock[12] & 0x10;
      *((_QWORD *)&v18 + 1) = *(_QWORD *)(v9 + 16);
      v12 = *(unsigned __int16 *)(v9 + 10);
      *((_QWORD *)&v19 + 1) = v8 + 224;
      LODWORD(v18) = v12;
      LODWORD(v19) = *(_DWORD *)(v8 + 72);
      v13 = *(void **)(v8 + 280);
      *((_QWORD *)&v20 + 1) = v8 + 224;
      if ( v13 )
        v10 = v13;
      LODWORD(v20) = *(_DWORD *)(v8 + 72);
      v14 = *(_QWORD *)(v8 + 144);
      if ( !v14
        || (result = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), (unsigned int *)&v17)) == 0 )
      {
        LODWORD(v25[0]) = 37;
        v25[1] = &v18;
        v25[3] = &v19;
        LODWORD(v25[2]) = 38;
        LODWORD(v25[4]) = 0;
        LODWORD(v25[6]) = 7;
        if ( v4 )
        {
          v15 = **(_QWORD **)(v4 + 16);
          v25[7] = *(int *)(v4 + 24);
          v25[5] = v15;
        }
        else
        {
          v25[5] = 0LL;
          v25[7] = 0LL;
        }
        v25[9] = *((unsigned __int16 *)SpinLock + 31);
        v25[11] = (int)SpinLock[10];
        LODWORD(v25[8]) = 3;
        LODWORD(v25[10]) = 2;
        LODWORD(v25[12]) = 18;
        if ( v4 )
          v25[13] = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v25[13] = 0LL;
        LODWORD(v25[14]) = 35;
        v25[19] = &v17;
        v25[21] = (unsigned int)SpinLock[153];
        v25[15] = v11;
        v25[23] = &v20;
        LODWORD(v25[16]) = 44;
        v25[17] = v10;
        LODWORD(v25[18]) = 45;
        LODWORD(v25[20]) = 47;
        LODWORD(v25[22]) = 48;
        WfpMarshalIncomingValues(a2, (__int64)v25, 0xCu, (__int64)v26);
        LOWORD(v16) = (a2 != 2) + 62;
        *((_QWORD *)&v16 + 1) = v26;
        DWORD1(v16) = 12;
        AlepSetResourceReleaseMetadata(SpinLock, v24);
        result = KfdClassify(v5, &v16, v24, 0LL, 0LL, &v21);
      }
    }
    if ( *((_QWORD *)&v17 + 1) )
      return WfpPoolFree((void **)&v17 + 1);
  }
  return result;
}
