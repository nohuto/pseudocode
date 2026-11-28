/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1400A92E4
 * Callers:
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1401340B4 (AlepSetEndpointClosureLayerMetadata.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(int *SpinLock, __int64 a2, int a3)
{
  int v3; // esi
  KSPIN_LOCK v7; // r14
  bool v8; // zf
  unsigned __int16 v9; // r13
  int v10; // eax
  __int64 v11; // rdi
  int v12; // ecx
  KSPIN_LOCK v13; // rdx
  void *v14; // r12
  __int64 v15; // r15
  int v16; // eax
  KSPIN_LOCK v17; // rdx
  void *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int16 v23; // cx
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  __int128 v29; // [rsp+80h] [rbp-80h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v31[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v32; // [rsp+120h] [rbp+20h] BYREF
  __int128 v33; // [rsp+130h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+40h]
  _QWORD v35[86]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v36[28]; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v37[224]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v3 = 0;
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || (v7 = 0LL, (SpinLock[13] & 0x10) != 0) )
    v7 = *((_QWORD *)SpinLock + 59);
  v28 = 0LL;
  v29 = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  memset(v36, 0, sizeof(v36));
  memset(v37, 0, sizeof(v37));
  v25 = 0LL;
  memset(v35, 0, 0x2A8uLL);
  memset(v27, 0, 29);
  memset(v31, 0, 0x78uLL);
  LODWORD(v34) = 0;
  v8 = *((_WORD *)SpinLock + 30) == 2;
  v32 = 0LL;
  v9 = !v8 + 64;
  v33 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*((_QWORD *)SpinLock + 67) )
    return 0LL;
  memset(v35, 0, 0x2A8uLL);
  v35[79] = &v35[78];
  v35[78] = &v35[78];
  memset(v27, 0, sizeof(v27));
  memset(v31, 0, 0x78uLL);
  v34 = 0LL;
  v10 = SpinLock[12];
  v32 = 0LL;
  v33 = 0LL;
  if ( (v10 & 0x200) != 0 )
  {
    v11 = 0LL;
LABEL_10:
    v12 = SpinLock[12];
    v13 = *((_QWORD *)SpinLock + 60);
    *(_QWORD *)&v27[1] = a2;
    DWORD2(v27[1]) = a3;
    v14 = &gAleNullSid;
    *((_QWORD *)&v27[0] + 1) = SpinLock;
    v15 = v12 & 0x10;
    *((_QWORD *)&v28 + 1) = *(_QWORD *)(v13 + 16);
    v16 = *(unsigned __int16 *)(v13 + 10);
    v17 = *((_QWORD *)SpinLock + 61);
    LODWORD(v28) = v16;
    *((_QWORD *)&v29 + 1) = v17 + 224;
    LODWORD(v29) = *(_DWORD *)(v17 + 72);
    v18 = *(void **)(v17 + 280);
    *((_QWORD *)&v30 + 1) = v17 + 224;
    if ( v18 )
      v14 = v18;
    LODWORD(v30) = *(_DWORD *)(v17 + 72);
    v19 = *(_QWORD *)(v17 + 144);
    if ( !v19 || (v11 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 32LL), &v26)) == 0 )
    {
      LODWORD(v36[0]) = 37;
      v36[1] = &v28;
      v36[3] = &v29;
      LODWORD(v36[2]) = 38;
      LODWORD(v36[4]) = 0;
      LODWORD(v36[6]) = 7;
      if ( v7 )
      {
        v20 = **(_QWORD **)(v7 + 16);
        v36[7] = *(int *)(v7 + 24);
        v36[5] = v20;
      }
      else
      {
        v36[5] = 0LL;
        v36[7] = 0LL;
      }
      v21 = SpinLock[10];
      v22 = *((unsigned __int16 *)SpinLock + 31);
      LODWORD(v36[8]) = 3;
      v36[9] = v22;
      LODWORD(v36[10]) = 2;
      v36[11] = v21;
      LODWORD(v36[12]) = 1;
      if ( (_DWORD)v21 != 6 || (SpinLock[12] & 0x10) != 0 || (v36[13] = *((_QWORD *)SpinLock + 4)) == 0LL )
        v36[13] = 0LL;
      v8 = SpinLock[10] == 6;
      LODWORD(v36[14]) = 4;
      if ( !v8 || (SpinLock[12] & 0x10) != 0 || (v36[15] = *((unsigned __int16 *)SpinLock + 32), !LOWORD(v36[15])) )
        v36[15] = 0LL;
      LODWORD(v36[16]) = 18;
      if ( v7 )
        v36[17] = *(_QWORD *)(v7 + 8) + 16LL;
      else
        v36[17] = 0LL;
      v23 = *((_WORD *)SpinLock + 30);
      v36[23] = &v26;
      v36[25] = (unsigned int)SpinLock[153];
      LODWORD(v36[18]) = 35;
      v36[27] = &v30;
      v36[19] = v15;
      LODWORD(v36[20]) = 44;
      v36[21] = v14;
      LODWORD(v36[22]) = 45;
      LODWORD(v36[24]) = 47;
      LODWORD(v36[26]) = 48;
      WfpMarshalIncomingValues(v23, (__int64)v36, 0xEu, (__int64)v37);
      LOWORD(v25) = v9;
      *((_QWORD *)&v25 + 1) = v37;
      DWORD1(v25) = 14;
      AlepSetEndpointClosureLayerMetadata(SpinLock, v35);
      LOBYTE(v31[9]) = 1;
      v31[0] = AleDuplicateDeactivateNotifyContext;
      v31[4] = AleNotifyEndpointDeactivateComplete;
      v31[11] = v27;
      v3 = KfdClassify(v9, &v25, v35, 0LL, v31, &v32);
      if ( v3 >= 0 && LOBYTE(v31[12]) )
        v3 = 259;
    }
    goto LABEL_31;
  }
  v11 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
  if ( !v11 )
    goto LABEL_10;
LABEL_31:
  if ( *((_QWORD *)&v26 + 1) )
    WfpPoolFree((char *)&v26 + 8);
  if ( !v11 )
    LODWORD(v11) = v3;
  return (unsigned int)v11;
}
