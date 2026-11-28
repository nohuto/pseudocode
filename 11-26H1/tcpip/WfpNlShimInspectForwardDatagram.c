/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x14008F960
 * Callers:
 *     IppInspectForwardedPacket @ 0x14008F490 (IppInspectForwardedPacket.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     NlShimMarshalFwLayerFields @ 0x14007A230 (NlShimMarshalFwLayerFields.c)
 *     NlShimFillFwEdgeInfo @ 0x140090130 (NlShimFillFwEdgeInfo.c)
 *     DetermineDiscardLayerId @ 0x140090520 (DetermineDiscardLayerId.c)
 *     WfpQueueFwdPacket @ 0x140142674 (WfpQueueFwdPacket.c)
 *     WfpIsInjectedByHandle @ 0x1401559D8 (WfpIsInjectedByHandle.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     NLShimDereferenceFwLayerCache @ 0x1401724D0 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x140172528 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1401729F4 (NlShimIsFwLayerCacheHit.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1401737C0 (WfpNlShimLogShimPacketDrop.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r13d
  int v6; // eax
  __int64 v7; // r11
  __int64 *v8; // rbx
  __int64 IsLayerEmpty; // rax
  unsigned __int8 v10; // r12
  int v12; // ecx
  _BYTE *v13; // r15
  bool v14; // cf
  char v15; // al
  _BYTE *v16; // r14
  unsigned __int16 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rax
  void *v20; // r12
  bool v21; // zf
  unsigned __int16 v22; // cx
  int v23; // edx
  int v24; // r8d
  int v25; // edx
  HANDLE v26; // rcx
  __int64 v28; // rcx
  unsigned __int16 v29; // r12
  __int64 v30; // rax
  _QWORD *v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rdx
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // esi
  int v47; // ecx
  _BYTE *v48; // rsi
  __int64 v49; // rdi
  void *v50; // r14
  _QWORD *v51; // rsi
  char v52; // r15
  _QWORD *v53; // r14
  __int64 v54; // rbx
  unsigned int v55; // r12d
  int v56; // ecx
  int v57; // r11d
  __int64 v58; // rcx
  _QWORD *v59; // rcx
  int v60; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+28h] [rbp-D8h]
  __int16 v62[2]; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v63; // [rsp+44h] [rbp-BCh]
  char v64; // [rsp+45h] [rbp-BBh]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  int v66; // [rsp+50h] [rbp-B0h]
  int v67; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v68; // [rsp+58h] [rbp-A8h]
  unsigned int v69; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v70; // [rsp+60h] [rbp-A0h] BYREF
  void *v71; // [rsp+68h] [rbp-98h]
  __int64 v72; // [rsp+70h] [rbp-90h] BYREF
  __int64 v73; // [rsp+78h] [rbp-88h] BYREF
  __int64 v74; // [rsp+80h] [rbp-80h]
  __int64 *v75; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v76; // [rsp+90h] [rbp-70h]
  void *v77; // [rsp+98h] [rbp-68h]
  __int128 v78; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v79; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v80[28]; // [rsp+C0h] [rbp-40h]
  int v81; // [rsp+DCh] [rbp-24h]
  __int128 v82; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+100h] [rbp+0h]
  __int128 v85; // [rsp+108h] [rbp+8h] BYREF
  __int128 v86; // [rsp+118h] [rbp+18h]
  int v87; // [rsp+128h] [rbp+28h]
  _QWORD v88[86]; // [rsp+130h] [rbp+30h] BYREF

  v68 = a1;
  v4 = 0;
  v65 = a4;
  v69 = 0;
  v63 = 0;
  v6 = 8;
  v64 = 0;
  *(_OWORD *)v80 = 0LL;
  if ( a1 )
    LOWORD(v6) = 10;
  v7 = a4;
  v8 = 0LL;
  v66 = v6;
  HIDWORD(IsLayerEmpty) = 0;
  v76 = 0LL;
  v10 = 0;
  v70 = 0LL;
  LODWORD(v71) = 0;
  WORD2(v71) = 0;
  v12 = 3;
  v77 = 0LL;
  v73 = 0LL;
  v75 = 0LL;
  LOBYTE(v62[0]) = 0;
  v84 = 0LL;
  v79 = 0LL;
  *(_OWORD *)&v80[12] = 0LL;
  v78 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  if ( (_BYTE)a2 )
  {
    v13 = (_BYTE *)(a3 + 72);
    v16 = (_BYTE *)(a3 + 28);
    goto LABEL_55;
  }
  if ( (gWfpPacketQueue & 2) != 0 && !*(_BYTE *)(a3 + 12) && !*(_BYTE *)(a3 + 72) )
  {
    v26 = qword_140233F28;
    if ( (a1 & 0xFFFFFFFB) != 0 )
      v26 = qword_140233F38;
    if ( !(unsigned __int8)WfpIsInjectedByHandle(v26, *(_QWORD *)(a3 + 64)) && !WfpQueueFwdPacket(a1, a3) )
      return 3LL;
  }
  v13 = (_BYTE *)(a3 + 72);
  v14 = *(_BYTE *)(a3 + 72) != 0;
  LODWORD(v79) = a1;
  v15 = *(_BYTE *)(a3 + 12);
  v16 = (_BYTE *)(a3 + 28);
  *((_QWORD *)&v79 + 1) = a3;
  v81 = (v14 ? 0x40 : 0) | (v15 != 0 ? 0x40000 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0);
  NlShimFillFwEdgeInfo(a3, &v79);
  if ( v65
    && *(_QWORD *)(v65 + 184)
    && (v72 = 0LL, !(unsigned int)NetioFlowRetrieveContext(v65, 0LL, NlShimReferenceFwLayerCache, &v72))
    && v72 )
  {
    v17 = v66;
    v67 = 0;
    KfdGetLayerCacheEpoch((unsigned __int16)v66, &v67);
    if ( *(_DWORD *)(v72 + 88) == v67 )
    {
      if ( (unsigned __int8)NlShimIsFwLayerCacheHit(v72, &v79, 0LL)
        && (unsigned __int8)NlShimFwLayerDirectClassify(
                              v56,
                              (unsigned __int16)v66,
                              v57,
                              a3,
                              (__int64)&v79,
                              0LL,
                              0LL,
                              (__int64)&v69) )
      {
        IsLayerEmpty = NLShimDereferenceFwLayerCache(&v72);
        v4 = v69;
LABEL_48:
        v7 = v65;
LABEL_54:
        v12 = 3;
        goto LABEL_55;
      }
    }
    else
    {
      *(_DWORD *)(v72 + 88) = v67;
    }
    NetioFlowRemoveContext(v65, 0LL);
    NetioFlowRemoveContext(v65, 2LL);
    NLShimDereferenceFwLayerCache(&v72);
  }
  else
  {
    v17 = v66;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v10 = 1;
    v63 = WfpRaiseIrqlToDispatchLevel();
    v64 = 1;
  }
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = 9 * v18;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v19 + 32) )
  {
    v20 = (void *)*((_QWORD *)gPerProcessorContext + v19 + 3);
    v8 = (__int64 *)*((_QWORD *)gPerProcessorContext + v19 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v19 + 32) = 1;
    goto LABEL_11;
  }
  IsLayerEmpty = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v73);
  if ( IsLayerEmpty )
  {
LABEL_80:
    v8 = 0LL;
    v77 = 0LL;
    v76 = 0LL;
    if ( v10 )
      WfpLowerIrqlFromDispatchLevel(v63);
    v10 = 0;
    v4 = 1;
    LOBYTE(v62[0]) = 0;
    goto LABEL_48;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v75) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, (void *)v73);
    goto LABEL_80;
  }
  v20 = (void *)v73;
  v8 = v75;
LABEL_11:
  v76 = v8;
  v77 = v20;
  memset(v20, 0, 0x2A0uLL);
  memset(v8, 0, 0x2A8uLL);
  v21 = v68 == 0;
  v8[79] = (__int64)(v8 + 78);
  v8[78] = (__int64)(v8 + 78);
  v22 = 2;
  if ( !v21 )
    v22 = 23;
  HIDWORD(v70) = NlShimMarshalFwLayerFields(v22, (__int64)&v79, (__int64)v20);
  LOWORD(v70) = v17;
  v71 = v20;
  v23 = *(_DWORD *)v8;
  v24 = *(_DWORD *)v8 | 0x800;
  *(_DWORD *)v8 = v24;
  *((_DWORD *)v8 + 20) = ***(_DWORD ***)(a3 + 16);
  if ( *(_BYTE *)(a3 + 12) )
  {
    v25 = v23 | 0x100800;
    *(_DWORD *)v8 = v25;
  }
  else
  {
    v25 = v24;
  }
  if ( *v16 )
    *(_DWORD *)v8 = v25 | 0x200000;
  *((_DWORD *)v8 + 136) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 48LL) + 12LL);
  v21 = v65 == 0;
  v8[69] = *(_QWORD *)(a3 + 16) + 60LL;
  *((_QWORD *)&v78 + 1) = &v78;
  *(_QWORD *)&v78 = &v78;
  if ( !v21 )
    v8[64] = (__int64)&v78;
  IsLayerEmpty = KfdClassify(v17, &v70, v8, *(_QWORD *)(a3 + 64), 0LL, &v82);
  if ( !(_DWORD)IsLayerEmpty )
  {
    v7 = v65;
    if ( v65 )
    {
      if ( !*((_DWORD *)v8 + 134) )
        goto LABEL_52;
      if ( (int)NlShimCacheMatchedFwLayerFilterList(
                  v65,
                  *((_DWORD *)v8 + 132),
                  (unsigned int)&v79,
                  0,
                  v8[64],
                  (__int64)&v70,
                  0) < 0 )
        KfdReleaseCachedFilters(&v78);
      IsLayerEmpty = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140233FD8)(v65, *(_QWORD *)(a3 + 64));
    }
    else
    {
      if ( !*((_DWORD *)v8 + 134) )
        goto LABEL_52;
      IsLayerEmpty = KfdReleaseCachedFilters(&v78);
    }
    v7 = v65;
LABEL_52:
    if ( (_DWORD)v82 != 4097 )
    {
      v10 = 1;
      v4 = 0;
      LOBYTE(v62[0]) = 1;
      goto LABEL_54;
    }
    goto LABEL_35;
  }
  HIDWORD(IsLayerEmpty) = 0;
  v82 = 0LL;
  LODWORD(v82) = 4097;
  v83 = 0LL;
  v84 = 0LL;
LABEL_35:
  if ( (BYTE12(v83) & 1) == 0 )
  {
    v28 = (unsigned __int16)v66;
    v8[64] = 0LL;
    v4 = 1;
    v75 = *(__int64 **)(a3 + 64);
    v74 = v83;
    v62[0] = 0;
    v73 = 2LL;
    DetermineDiscardLayerId(v28, v62);
    v29 = v62[0];
    v69 = v84;
    v87 = 0;
    v85 = 0LL;
    v86 = 0LL;
    memset(v88, 0, 0x2A8uLL);
    if ( v75 )
      v30 = v75[31] & 0x7FFFFFFFFFFFFFFFLL;
    else
      v30 = v8[63];
    IndicateDropAudit(v66, (__int64)&v70, (__int64)v8, (int *)&v73, v30);
    if ( (v69 & 0x10000000) != 0 )
      IndicateVetoAudit((unsigned __int16)v66, &v70, v88, &v73);
    IsLayerEmpty = KfdIsLayerEmpty(v29);
    if ( !(_DWORD)IsLayerEmpty )
    {
      LODWORD(v85) = 4097;
      *((_QWORD *)&v85 + 1) = 0LL;
      *(_QWORD *)&v86 = 0LL;
      if ( v8 )
      {
        *((_DWORD *)v8 + 1) &= ~1u;
        v31 = v88;
        v32 = v8;
        v33 = 5LL;
        do
        {
          v31 += 16;
          v34 = *(_OWORD *)v32;
          v35 = *((_OWORD *)v32 + 1);
          v32 += 16;
          *((_OWORD *)v31 - 8) = v34;
          v36 = *((_OWORD *)v32 - 6);
          *((_OWORD *)v31 - 7) = v35;
          v37 = *((_OWORD *)v32 - 5);
          *((_OWORD *)v31 - 6) = v36;
          v38 = *((_OWORD *)v32 - 4);
          *((_OWORD *)v31 - 5) = v37;
          v39 = *((_OWORD *)v32 - 3);
          *((_OWORD *)v31 - 4) = v38;
          v40 = *((_OWORD *)v32 - 2);
          *((_OWORD *)v31 - 3) = v39;
          v41 = *((_OWORD *)v32 - 1);
          *((_OWORD *)v31 - 2) = v40;
          *((_OWORD *)v31 - 1) = v41;
          --v33;
        }
        while ( v33 );
        v42 = *(_OWORD *)v32;
        v43 = *((_OWORD *)v32 + 1);
        v44 = v32[4];
        *(_OWORD *)v31 = v42;
        *((_OWORD *)v31 + 1) = v43;
        v31[4] = v44;
      }
      LODWORD(v88[0]) |= 1u;
      v88[2] = v73;
      v88[3] = v74;
      LOWORD(v70) = v29;
      IsLayerEmpty = KfdClassify(v29, &v70, v88, v75, 0LL, &v85);
      if ( (_DWORD)IsLayerEmpty )
        IsLayerEmpty = WfpReportSysErrorAsNtStatus(v45, (int)"KfdClassify", IsLayerEmpty);
    }
    v10 = 1;
    LOBYTE(v62[0]) = 1;
    goto LABEL_48;
  }
  v7 = v65;
  v12 = 3;
  v10 = 1;
  v4 = 3;
  LOBYTE(v62[0]) = 1;
LABEL_55:
  if ( *v13 )
  {
    v51 = *(_QWORD **)(a3 + 64);
    if ( v4 == 3 )
    {
      for ( IsLayerEmpty = *(_QWORD *)(a3 + 64); v51; IsLayerEmpty = (__int64)v51 )
      {
        v51 = (_QWORD *)*v51;
        *(_DWORD *)(IsLayerEmpty + 136) &= ~0x800000u;
      }
    }
    else
    {
      v12 = v4;
      v52 = 1;
      v67 = v4;
      v53 = v51;
      if ( v51 )
      {
        v54 = v65;
        v55 = v68;
        do
        {
          v51 = (_QWORD *)*v51;
          *v53 = 0LL;
          if ( !qword_140233FC8 || v4 )
          {
            IsLayerEmpty = v4;
          }
          else
          {
            LOBYTE(v61) = *(_BYTE *)(a3 + 12);
            LOBYTE(v60) = 0;
            LOBYTE(a2) = 1;
            IsLayerEmpty = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, int))qword_140233FC8)(
                             v55,
                             a2,
                             v54,
                             v53,
                             v60,
                             v61);
            v12 = v67;
          }
          if ( v52 )
          {
            v52 = 0;
            v67 = IsLayerEmpty;
            v12 = IsLayerEmpty;
          }
          else if ( v12 != (_DWORD)IsLayerEmpty )
          {
            v12 = 1;
            v4 = 1;
            v67 = 1;
          }
          *((_DWORD *)v53 + 34) &= ~0x800000u;
          v53 = v51;
        }
        while ( v51 );
        v8 = v76;
        v10 = v62[0];
      }
    }
    v46 = v68;
    v4 = v12;
  }
  else
  {
    if ( v4 )
      goto LABEL_62;
    v46 = v68;
    if ( !qword_140233FC8 )
      goto LABEL_60;
    LOBYTE(v61) = *(_BYTE *)(a3 + 12);
    LOBYTE(v60) = *v16;
    IsLayerEmpty = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, int, int))qword_140233FC8)(
                     v68,
                     0LL,
                     v7,
                     *(_QWORD *)(a3 + 64),
                     v60,
                     v61);
    v4 = IsLayerEmpty;
  }
  if ( !v4 )
  {
LABEL_60:
    if ( (BYTE8(v83) & 1) != 0 )
    {
      IsLayerEmpty = *(_QWORD *)(a3 + 64);
      v47 = *(_DWORD *)(IsLayerEmpty + 136);
      if ( (v47 & 0x4000000) != 0 && (v47 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
      {
        v58 = *(_QWORD *)(a3 + 16);
        if ( !v58 )
          goto LABEL_114;
        if ( *(_DWORD *)(*(_QWORD *)(v58 + 48) + 12LL) != 23 )
          goto LABEL_114;
        v59 = (_QWORD *)(v58 + 60);
        if ( !v59 )
          goto LABEL_114;
        IsLayerEmpty = *v59 - RasInterfaceGuid;
        if ( *v59 == RasInterfaceGuid )
          IsLayerEmpty = v59[1] + 0x425BEAF79FFF0B46LL;
        if ( IsLayerEmpty )
        {
LABEL_114:
          IsLayerEmpty = WfpNlShimLogShimPacketDrop(v10, v46, a3, (unsigned int)&v70, (__int64)v8, v66);
          v4 = 1;
        }
      }
    }
  }
LABEL_62:
  if ( v10 )
  {
    LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
    v48 = gPerProcessorContext;
    v49 = 9 * IsLayerEmpty;
    KfdReleaseTerminatingFilters(v8 + 78);
    v50 = v77;
    if ( v77 == *(void **)&v48[8 * v49 + 24] )
    {
      v48[8 * v49 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v8);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v50);
    }
    if ( v64 )
      WfpLowerIrqlFromDispatchLevel(v63);
  }
  return v4;
}
