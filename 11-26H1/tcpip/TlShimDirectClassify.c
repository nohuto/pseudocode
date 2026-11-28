/*
 * XREFs of TlShimDirectClassify @ 0x1400FD570
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimMarshalOutTransportFields @ 0x14007B110 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalInTransportFields @ 0x14007B290 (TlShimMarshalInTransportFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1400FD99C (TlShimSetDirectClassifyMetadata.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall TlShimDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  _QWORD *v12; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  void *v19; // r9
  void *v20; // rax
  _QWORD *v21; // rcx
  bool v22; // zf
  __int128 *v23; // rax
  _QWORD *v24; // r13
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // ebx
  _BYTE *v28; // r14
  __int64 v29; // rdi
  void *v30; // r15
  char v31; // bl
  _BYTE *v32; // rsi
  __int64 v33; // rdi
  void *v34; // rbx
  int v35; // eax
  unsigned __int16 *v36; // rbx
  __int64 v37; // rbx
  __int64 v38; // r9
  void *v39; // [rsp+40h] [rbp-C0h]
  char v40; // [rsp+50h] [rbp-B0h]
  KIRQL v41; // [rsp+51h] [rbp-AFh]
  unsigned __int16 v43; // [rsp+54h] [rbp-ACh]
  void *v44; // [rsp+58h] [rbp-A8h] BYREF
  void *v45; // [rsp+60h] [rbp-A0h]
  void *v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int128 v48; // [rsp+78h] [rbp-88h] BYREF
  __int128 v49; // [rsp+88h] [rbp-78h]
  __int128 v50; // [rsp+98h] [rbp-68h]
  __int128 v51; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v52; // [rsp+B8h] [rbp-48h]
  __int128 v53; // [rsp+C8h] [rbp-38h]
  PVOID P[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v55; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+108h] [rbp+8h]

  v12 = (_QWORD *)(a3 + 16);
  v57 = 0;
  v51 = 0LL;
  v44 = 0LL;
  v52 = 0LL;
  v46 = 0LL;
  v53 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( (_QWORD *)*v12 == v12 )
  {
    *a12 = 1;
    return 1;
  }
  v41 = 0;
  v40 = 0;
  v43 = *(_WORD *)(a3 + 48);
  if ( KeGetCurrentIrql() < 2u )
  {
    v41 = WfpRaiseIrqlToDispatchLevel();
    v40 = 1;
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = 9 * v17;
  if ( *((_BYTE *)gPerProcessorContext + 8 * v18 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v44) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v46) )
      {
        v19 = v44;
        v20 = v46;
        goto LABEL_8;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v44);
    }
    if ( v40 )
      WfpLowerIrqlFromDispatchLevel(v41);
    *a12 = 0;
    return 1;
  }
  v19 = (void *)*((_QWORD *)gPerProcessorContext + v18 + 3);
  v20 = (void *)*((_QWORD *)gPerProcessorContext + v18 + 2);
  *((_BYTE *)gPerProcessorContext + 8 * v18 + 32) = 1;
LABEL_8:
  v44 = v20;
  v45 = v19;
  memset(v19, 0, 0x2A0uLL);
  memset(v44, 0, 0x2A8uLL);
  v39 = v44;
  v21 = (char *)v44 + 624;
  *((_QWORD *)v44 + 79) = (char *)v44 + 624;
  *v21 = v21;
  TlShimSetDirectClassifyMetadata(a1, a2, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v39);
  WfpAleCopySecurityRealmIdFromEndpoint(a1, (__int64)P);
  if ( ((v43 - 12) & 0xFFFD) != 0 )
  {
    WORD4(v48) = a2;
    LOWORD(v49) = a5;
    WORD1(v49) = a6;
    LODWORD(v50) = *(_DWORD *)(a3 + 40);
    v22 = *(_BYTE *)(a8 + 44) == 0;
    *(_QWORD *)&v48 = a1;
    HIDWORD(v48) = a4;
    DWORD1(v50) = !v22;
    *((_QWORD *)&v50 + 1) = P;
    v23 = &v48;
    *((_QWORD *)&v49 + 1) = a8;
  }
  else
  {
    WORD4(v51) = a2;
    LOWORD(v52) = a5;
    WORD1(v52) = a6;
    LODWORD(v53) = *(_DWORD *)(a3 + 40);
    v35 = *(_BYTE *)(a7 + 16) & 1;
    *(_QWORD *)&v51 = a1;
    DWORD1(v53) = v35;
    *((_QWORD *)&v53 + 1) = P;
    v23 = &v51;
    HIDWORD(v51) = a4;
    *((_QWORD *)&v52 + 1) = a7;
  }
  v24 = v44;
  *((_QWORD *)v44 + 1) = v23;
  if ( a7 )
    v25 = *(_QWORD *)(a7 + 8);
  else
    v25 = *(_QWORD *)(a8 + 48);
  v26 = KfdDirectClassify(v43, *(_QWORD *)(a3 + 32), v24, v25, v12, &v55);
  if ( (_BYTE)v26 )
  {
    if ( (_DWORD)v55 == 4097 )
    {
      if ( (BYTE12(v56) & 1) != 0 )
      {
        v27 = 2;
      }
      else
      {
        v36 = *(unsigned __int16 **)(a3 + 32);
        v46 = 0LL;
        LODWORD(v47) = 0;
        WORD2(v47) = 0;
        if ( !v36 )
        {
          v37 = (__int64)v45;
          if ( ((v43 - 12) & 0xFFFD) != 0 )
          {
            TlShimMarshalOutTransportFields(
              WORD4(v48),
              BYTE12(v48),
              v49,
              WORD1(v49),
              *((__int64 **)&v49 + 1),
              v50,
              DWORD1(v50),
              *((__int64 *)&v50 + 1),
              (__int64)v45);
            HIDWORD(v46) = 16;
          }
          else
          {
            TlShimMarshalInTransportFields(
              WORD4(v51),
              BYTE12(v51),
              v52,
              WORD1(v52),
              *((__int64 *)&v52 + 1),
              v53,
              DWORD1(v53),
              *((__int64 *)&v53 + 1),
              (__int64)v45);
            HIDWORD(v46) = 15;
          }
          v47 = v37;
          v36 = (unsigned __int16 *)&v46;
          LOWORD(v46) = v43;
        }
        memset(v24, 0, 0x2A8uLL);
        v24[79] = v24 + 78;
        v24[78] = v24 + 78;
        TlShimSetDirectClassifyMetadata(a1, a2, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v24);
        if ( a7 )
          v38 = *(_QWORD *)(a7 + 8);
        else
          v38 = *(_QWORD *)(a8 + 48);
        v26 = WfpShimIndicateDiscardGeneral(v43, v36, (__int64)v24, v38, 0, (__int64)&v55);
        v27 = 0;
      }
    }
    else
    {
      v27 = 1;
    }
    LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
    v28 = gPerProcessorContext;
    v29 = 9 * v26;
    KfdReleaseTerminatingFilters(v24 + 78);
    v30 = v45;
    if ( v45 == *(void **)&v28[8 * v29 + 24] )
    {
      v28[8 * v29 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v24);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v30);
    }
    if ( v40 )
      WfpLowerIrqlFromDispatchLevel(v41);
    *a12 = v27;
    v31 = 1;
  }
  else
  {
    LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
    v32 = gPerProcessorContext;
    v33 = 9 * v26;
    KfdReleaseTerminatingFilters(v24 + 78);
    v34 = v45;
    if ( v45 == *(void **)&v32[8 * v33 + 24] )
    {
      v32[8 * v33 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v24);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v34);
    }
    if ( v40 )
      WfpLowerIrqlFromDispatchLevel(v41);
    v31 = 0;
  }
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v31;
}
