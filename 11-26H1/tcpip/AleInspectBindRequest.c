/*
 * XREFs of AleInspectBindRequest @ 0x140062810
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x140062440 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1400625C0 (TcpBindEndpointWorkQueueRoutine.c)
 *     InetInspectBindEndpointRequest @ 0x140062750 (InetInspectBindEndpointRequest.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AlepValidateBindRedirectLayerData @ 0x140175518 (AlepValidateBindRedirectLayerData.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleInspectBindRequest(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  bool v10; // zf
  int v12; // esi
  __int64 v13; // xmm0_8
  __int128 v14; // xmm1
  __int64 v15; // r15
  int v16; // ecx
  void *v17; // r8
  KSPIN_LOCK v18; // rdx
  unsigned int v19; // r12d
  int v20; // eax
  KSPIN_LOCK v21; // rdx
  void *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned int v25; // r13d
  char v26; // r13
  char *v27; // rax
  __int64 v28; // rcx
  _OWORD *v29; // rbx
  unsigned __int16 v30; // r12
  int v31; // edx
  KSPIN_LOCK v32; // rax
  signed __int64 inserted; // rax
  __int64 v34; // rcx
  _OWORD *v35; // rdi
  int v36; // eax
  __int128 v37; // xmm1
  PVOID v38; // rbx
  __int64 v39; // rcx
  void *v40; // rdi
  size_t Size[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+40h] [rbp-C0h]
  __int128 v43; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+70h] [rbp-90h]
  __int128 v46; // [rsp+80h] [rbp-80h]
  __int128 v47; // [rsp+90h] [rbp-70h]
  __int128 v48; // [rsp+A0h] [rbp-60h]
  __int128 v49; // [rsp+B0h] [rbp-50h]
  PVOID v50[2]; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+D0h] [rbp-30h]
  void *v52; // [rsp+E0h] [rbp-20h]
  _QWORD *v53; // [rsp+E8h] [rbp-18h]
  _BYTE *v54; // [rsp+F0h] [rbp-10h]
  __int128 v55; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v56; // [rsp+108h] [rbp+8h] BYREF
  __int128 v57; // [rsp+118h] [rbp+18h] BYREF
  _OWORD P[11]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v59[22]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v60; // [rsp+290h] [rbp+190h] BYREF
  __int128 v61; // [rsp+2A0h] [rbp+1A0h]
  __int64 v62; // [rsp+2B0h] [rbp+1B0h]
  _QWORD v63[86]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v64[22]; // [rsp+570h] [rbp+470h] BYREF
  _BYTE v65[176]; // [rsp+620h] [rbp+520h] BYREF

  v53 = a5;
  v54 = a6;
  v55 = 0LL;
  v56 = 0LL;
  *(_OWORD *)Size = 0LL;
  v57 = 0LL;
  memset(v64, 0, sizeof(v64));
  memset(v65, 0, sizeof(v65));
  v43 = 0LL;
  memset(v63, 0, 0x2A8uLL);
  memset(v59, 0, 0xADuLL);
  memset(P, 0, 0xA8uLL);
  v10 = *a4 == 2;
  v51 = 0LL;
  LODWORD(v62) = 0;
  v42 = (unsigned __int16)(!v10 + 68);
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)(!v10 + 68)) )
    return 0LL;
  v12 = 0;
  memset(v63, 0, 0x2A8uLL);
  v63[79] = &v63[78];
  v63[78] = &v63[78];
  memset(v59, 0, sizeof(v59));
  memset((char *)P + 2, 0, 0xA6uLL);
  v51 = 0LL;
  v62 = 0LL;
  LOWORD(P[0]) = *a4;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  if ( LOWORD(P[0]) == 2 )
  {
    v13 = *(_QWORD *)(a4 + 1);
    *(_DWORD *)((char *)P + 10) = *(_DWORD *)(a4 + 5);
    HIWORD(P[0]) = a4[7];
    *(_QWORD *)((char *)P + 2) = v13;
  }
  else
  {
    v14 = *(_OWORD *)(a4 + 6);
    *(_OWORD *)((char *)P + 2) = *(_OWORD *)(a4 + 1);
    *(_OWORD *)((char *)P + 12) = v14;
  }
  if ( (*((_DWORD *)SpinLock + 12) & 0x200) != 0 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = InitializeEndpointContextFromParentContext(SpinLock);
    if ( v15 )
      goto LABEL_47;
  }
  v16 = *((_DWORD *)SpinLock + 12);
  v17 = &gAleNullSid;
  v18 = *((_QWORD *)SpinLock + 60);
  v59[3] = a3;
  v59[1] = SpinLock;
  v59[2] = a2;
  v19 = v16 & 0x10;
  *((_QWORD *)&v55 + 1) = *(_QWORD *)(v18 + 16);
  v20 = *(unsigned __int16 *)(v18 + 10);
  v21 = *((_QWORD *)SpinLock + 61);
  LODWORD(v55) = v20;
  *((_QWORD *)&v56 + 1) = v21 + 224;
  LODWORD(v56) = *(_DWORD *)(v21 + 72);
  v22 = *(void **)(v21 + 280);
  *((_QWORD *)&v57 + 1) = v21 + 224;
  if ( v22 )
    v17 = v22;
  LODWORD(v57) = *(_DWORD *)(v21 + 72);
  v23 = *(_QWORD *)(v21 + 144);
  v52 = v17;
  if ( !v23 )
  {
LABEL_14:
    v64[15] = v17;
    LODWORD(v64[0]) = 37;
    v64[1] = &v55;
    LODWORD(v64[2]) = 38;
    v64[3] = &v56;
    v26 = 0;
    LODWORD(v64[4]) = 0;
    v27 = (char *)P + 8;
    LODWORD(v64[6]) = 7;
    if ( LOWORD(P[0]) != 23 )
      v27 = (char *)P + 4;
    v64[7] = 1LL;
    v28 = *a4;
    v29 = P;
    v64[5] = v27;
    v64[9] = a4[1];
    v64[11] = *((unsigned __int8 *)SpinLock + 40);
    v64[17] = Size;
    v64[19] = *((unsigned int *)SpinLock + 153);
    v64[21] = &v57;
    LODWORD(v64[8]) = 3;
    LODWORD(v64[10]) = 2;
    LODWORD(v64[12]) = 35;
    v64[13] = v19;
    LODWORD(v64[14]) = 44;
    LODWORD(v64[16]) = 45;
    LODWORD(v64[18]) = 47;
    LODWORD(v64[20]) = 48;
    WfpMarshalIncomingValues(v28, v64, 11LL, v65);
    v30 = v42;
    v31 = LODWORD(v63[0]) | 0x20;
    *((_QWORD *)&v43 + 1) = v65;
    v32 = *((_QWORD *)SpinLock + 60);
    LODWORD(v63[0]) = v31;
    LOWORD(v43) = v42;
    DWORD1(v43) = 11;
    v63[8] = *(_QWORD *)(v32 + 32);
    v10 = *((_DWORD *)SpinLock + 170) == 1;
    LODWORD(v63[0]) = v31 | 0x10;
    v63[7] = *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 64LL);
    if ( v10 )
      HIDWORD(v63[0]) |= 0x80000u;
    LODWORD(v63[0]) = v31 | 0x8010;
    inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    v10 = *((_DWORD *)SpinLock + 10) == 6;
    v63[14] = inserted;
    v63[70] = SpinLock;
    if ( v10 && (*((_DWORD *)SpinLock + 12) & 0x10) == 0 )
      v63[63] = *((_QWORD *)SpinLock + 44);
    BYTE8(v48) = 1;
    *(_QWORD *)&v44 = AlepDuplicateBindRequestInspectContext;
    *((_QWORD *)&v44 + 1) = AlepReleaseBindRequestInspectContext;
    *(_QWORD *)&v45 = AlepDuplicateBindRedirectLayerData;
    *((_QWORD *)&v45 + 1) = AlepReleseBindRedirectLayerData;
    *(_QWORD *)&v47 = AlepAllocateCloneBindRedirectLayerData;
    *((_QWORD *)&v47 + 1) = AlepFreeCloneBindRedirectLayerData;
    *(_QWORD *)&v46 = AleInspectBindRequestComplete;
    *((_QWORD *)&v49 + 1) = v59;
    *((_QWORD *)&v46 + 1) = AlePostProcessClassify;
    do
    {
      v12 = KfdClassify(v30, &v43, v63, v29, &v44, &v60);
      if ( v12 < 0 )
        goto LABEL_27;
      if ( LOBYTE(v50[0]) )
      {
        v12 = 259;
        goto LABEL_47;
      }
      if ( v50[1] )
      {
        v29 = v50[1];
        AlepValidateBindRedirectLayerData((ULONG_PTR)v50[1]);
        v26 = 1;
        P[0] = *(_OWORD *)v50[1];
        P[1] = *((_OWORD *)v50[1] + 1);
        P[2] = *((_OWORD *)v50[1] + 2);
        P[3] = *((_OWORD *)v50[1] + 3);
        P[4] = *((_OWORD *)v50[1] + 4);
        P[5] = *((_OWORD *)v50[1] + 5);
        P[6] = *((_OWORD *)v50[1] + 6);
        P[7] = *((_OWORD *)v50[1] + 7);
        P[8] = *((_OWORD *)v50[1] + 8);
        *(_QWORD *)&P[9] = *((_QWORD *)v50[1] + 18);
        v50[1] = 0LL;
        BYTE9(v48) = 1;
        *(_DWORD *)(*((_QWORD *)&v43 + 1) + 104LL) |= 4u;
      }
      else
      {
LABEL_27:
        if ( v26 && v29 )
        {
          while ( 1 )
          {
            v34 = *((_QWORD *)v29 + 17);
            v35 = 0LL;
            if ( *(_QWORD *)(v34 + 136) )
              v35 = (_OWORD *)*((_QWORD *)v29 + 17);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 39, 0xFFFFFFFF) == 1 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 156), 0xFFFFFFFF) == 1 )
                ExFreePoolWithTag((PVOID)v34, 0);
              AlepValidateBindRedirectLayerData((ULONG_PTR)v29);
              *((_DWORD *)v29 + 40) = -1;
              ExFreePoolWithTag(v29, 0);
            }
            if ( !v35 )
              break;
            v29 = v35;
          }
        }
        if ( v12 < 0 )
          goto LABEL_47;
        v29 = 0LL;
      }
    }
    while ( v29 );
    if ( v26 )
    {
      v10 = *a4 == 2;
      *a4 = P[0];
      if ( v10 )
      {
        v36 = *(_DWORD *)((char *)P + 10);
        *(_QWORD *)(a4 + 1) = *(_QWORD *)((char *)P + 2);
        *(_DWORD *)(a4 + 5) = v36;
        a4[7] = HIWORD(P[0]);
      }
      else
      {
        v37 = *(_OWORD *)((char *)P + 12);
        *(_OWORD *)(a4 + 1) = *(_OWORD *)((char *)P + 2);
        *(_OWORD *)(a4 + 6) = v37;
      }
      if ( v53 )
        *v53 = *(_QWORD *)&P[8];
      *v54 = 1;
    }
    goto LABEL_47;
  }
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 32LL);
  v25 = (unsigned __int16)(*(_WORD *)(v24 + 8) + 2);
  LODWORD(Size[0]) = v25 + 8;
  v15 = WfpPoolAllocNonPaged(v25 + 8, 1668376129LL, &Size[1]);
  if ( !v15 )
  {
    memset((void *)Size[1], 0, LODWORD(Size[0]));
    *(_QWORD *)Size[1] = *(_QWORD *)v24;
    memmove((void *)(Size[1] + 8), *(const void **)(v24 + 16), v25);
    v17 = v52;
    goto LABEL_14;
  }
LABEL_47:
  if ( Size[1] )
  {
    ExFreePoolWithTag((PVOID)Size[1], 0);
    Size[1] = 0LL;
    LODWORD(Size[0]) = 0;
  }
  v38 = v50[1];
  if ( !v15 )
    LODWORD(v15) = v12;
  if ( v50[1] )
  {
    while ( 1 )
    {
      v39 = *((_QWORD *)v38 + 17);
      v40 = 0LL;
      if ( *(_QWORD *)(v39 + 136) )
        v40 = (void *)*((_QWORD *)v38 + 17);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 39, 0xFFFFFFFF) == 1 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 156), 0xFFFFFFFF) == 1 )
          ExFreePoolWithTag((PVOID)v39, 0);
        AlepValidateBindRedirectLayerData((ULONG_PTR)v38);
        *((_DWORD *)v38 + 40) = -1;
        ExFreePoolWithTag(v38, 0);
      }
      if ( !v40 )
        break;
      v38 = v40;
    }
  }
  FeReleaseCalloutContextList(v49);
  return (unsigned int)v15;
}
