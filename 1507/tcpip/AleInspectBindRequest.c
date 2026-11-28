/*
 * XREFs of AleInspectBindRequest @ 0x1C006EC00
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0032884 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0033050 (TcpIoControlEndpoint.c)
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0094320 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00A1630 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01288B0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00A6458 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C013BF84 (WfpMarshalIncomingValues.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C0143098 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C0143A08 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectBindRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rsi
  int v7; // edi
  char v8; // r13
  unsigned __int16 v10; // r12
  _OWORD *v13; // r14
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // r8
  char v18; // cl
  unsigned int v19; // edx
  bool v20; // zf
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int16 *v26; // rax
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // xmm1_8
  int v30; // eax
  void *v32; // [rsp+30h] [rbp-D0h]
  unsigned int v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v37[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh]
  _BYTE *v39; // [rsp+58h] [rbp-A8h]
  _QWORD *v40; // [rsp+60h] [rbp-A0h]
  _BYTE *v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h]
  _QWORD v46[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v47[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v48[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v49[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v50[592]; // [rsp+280h] [rbp+180h] BYREF
  int v51; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v52; // [rsp+4D8h] [rbp+3D8h]
  int v53; // [rsp+4E0h] [rbp+3E0h]
  int *v54; // [rsp+4E8h] [rbp+3E8h]
  int v55; // [rsp+4F0h] [rbp+3F0h]
  unsigned __int16 *v56; // [rsp+4F8h] [rbp+3F8h]
  int v57; // [rsp+500h] [rbp+400h]
  __int64 v58; // [rsp+508h] [rbp+408h]
  int v59; // [rsp+510h] [rbp+410h]
  __int64 v60; // [rsp+518h] [rbp+418h]
  int v61; // [rsp+520h] [rbp+420h]
  __int64 v62; // [rsp+528h] [rbp+428h]
  int v63; // [rsp+530h] [rbp+430h]
  __int64 v64; // [rsp+538h] [rbp+438h]
  int v65; // [rsp+540h] [rbp+440h]
  void *v66; // [rsp+548h] [rbp+448h]
  int v67; // [rsp+550h] [rbp+450h]
  int *v68; // [rsp+558h] [rbp+458h]
  _BYTE v69[144]; // [rsp+560h] [rbp+460h] BYREF

  v6 = 0LL;
  v35 = 0;
  v7 = 0;
  v40 = a5;
  v8 = 0;
  v41 = a6;
  v10 = 68;
  v36 = 0LL;
  if ( *a4 != 2 )
    v10 = 69;
  if ( (unsigned int)KfdIsLayerEmpty(v10) )
    return 0LL;
  memset(v50, 0, sizeof(v50));
  memset(v48, 0, sizeof(v48));
  memset(v47, 0, sizeof(v47));
  v13 = v47;
  memset(v46, 0, 0x68uLL);
  memset(v49, 0, 0x28uLL);
  v14 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v47[0] = *(_OWORD *)a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v47[1] = *((_QWORD *)a4 + 2);
    v47[0] = v14;
    DWORD2(v47[1]) = v15;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v17 = &gAleNullSid;
    v18 = *(_BYTE *)(a1 + 32);
    v19 = 0;
    v48[2] = a2;
    v48[3] = a3;
    v20 = (v18 & 0x10) == 0;
    v48[1] = a1;
    v21 = *(_QWORD *)(a1 + 440);
    if ( !v20 )
      v19 = 16;
    v34 = v19;
    v45 = *(_QWORD *)(v21 + 16);
    v22 = *(unsigned __int16 *)(v21 + 10);
    v23 = *(_QWORD *)(a1 + 448);
    v44 = v22;
    v43 = v23 + 104;
    v42 = *(_DWORD *)(v23 + 48);
    if ( *(_QWORD *)(v23 + 160) )
      v17 = *(void **)(v23 + 160);
    v24 = *(_QWORD *)(v23 + 96);
    v32 = v17;
    if ( !v24 )
    {
LABEL_17:
      v55 = 0;
      v25 = *a4;
      v52 = &v44;
      v54 = &v42;
      v26 = a4 + 4;
      v51 = 37;
      v53 = 38;
      if ( (_WORD)v25 != 23 )
        v26 = a4 + 2;
      v56 = v26;
      v60 = a4[1];
      v61 = 2;
      v62 = *(unsigned __int8 *)(a1 + 24);
      v64 = v19;
      v66 = v17;
      v68 = &v35;
      v57 = 7;
      v58 = 1LL;
      v59 = 3;
      v63 = 35;
      v65 = 44;
      v67 = 45;
      WfpMarshalIncomingValues(v25, &v51, 9LL, v69);
      v37[0] = v10;
      v39 = v69;
      v38 = v27;
      AlepSetBindRedirectLayerMetadata(a1, v50);
      LOBYTE(v46[8]) = 1;
      v46[0] = AlepDuplicateBindRequestInspectContext;
      v46[1] = AlepReleaseBindRequestInspectContext;
      v46[2] = AlepDuplicateBindRedirectLayerData;
      v46[3] = AlepReleseBindRedirectLayerData;
      v46[6] = AlepAllocateCloneBindRedirectLayerData;
      v46[7] = AlepFreeCloneBindRedirectLayerData;
      v46[4] = AleInspectBindRequestComplete;
      v46[10] = v48;
      v46[5] = AlePostProcessClassify;
      do
      {
        v7 = KfdClassify(v10, v37, v50, v13, v46, v49);
        if ( v7 < 0 )
          goto LABEL_24;
        if ( LOBYTE(v46[11]) )
        {
          v7 = 259;
          goto LABEL_37;
        }
        if ( v46[12] )
        {
          v13 = (_OWORD *)v46[12];
          v8 = 1;
          v47[0] = *(_OWORD *)v46[12];
          v47[1] = *(_OWORD *)(v46[12] + 16LL);
          v47[2] = *(_OWORD *)(v46[12] + 32LL);
          v47[3] = *(_OWORD *)(v46[12] + 48LL);
          v47[4] = *(_OWORD *)(v46[12] + 64LL);
          v47[5] = *(_OWORD *)(v46[12] + 80LL);
          v47[6] = *(_OWORD *)(v46[12] + 96LL);
          v47[7] = *(_OWORD *)(v46[12] + 112LL);
          v47[8] = *(_OWORD *)(v46[12] + 128LL);
          v28 = *(_QWORD *)(v46[12] + 144LL);
          v46[12] = 0LL;
          *(_QWORD *)&v47[9] = v28;
          BYTE1(v46[8]) = 1;
          *((_DWORD *)v39 + 26) |= 4u;
        }
        else
        {
LABEL_24:
          if ( v8 )
            AlepCleanupModifiedBindRedirectLayerData(v13);
          v13 = 0LL;
        }
        if ( v7 < 0 )
          goto LABEL_37;
      }
      while ( v13 );
      if ( v8 )
      {
        if ( *a4 == 2 )
        {
          *(_OWORD *)a4 = v47[0];
        }
        else
        {
          v29 = *(_QWORD *)&v47[1];
          v30 = DWORD2(v47[1]);
          *(_OWORD *)a4 = v47[0];
          *((_QWORD *)a4 + 2) = v29;
          *((_DWORD *)a4 + 6) = v30;
        }
        if ( v40 )
          *v40 = *(_QWORD *)&v47[8];
        *v41 = 1;
      }
      goto LABEL_37;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 32LL), &v35);
    if ( !v6 )
    {
      v19 = v34;
      v17 = v32;
      goto LABEL_17;
    }
  }
LABEL_37:
  WfpAleFreeMarshaledFqbnValue(&v35, v16);
  if ( v6 )
    v7 = v6;
  AlepCleanupModifiedBindRedirectLayerData(v46[12]);
  FeReleaseCalloutContextList(v46[9]);
  return (unsigned int)v7;
}
