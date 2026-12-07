/*
 * XREFs of WfpNlShimInspectForwardDatagram
 * Callers:
 *     IppGroupFragments
 *     IppInspectForwardedPacket
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DetermineDiscardLayerId
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     NlShimCacheMatchedFwLayerFilterList
 *     NLShimDereferenceFwLayerCache
 *     NlShimFillFwEdgeInfo
 *     NlShimFwLayerDirectClassify
 *     NlShimIsFwLayerCacheHit
 *     NlShimMarshalFwLayerFields
 *     PplFreeToLookasideList
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpIsInjectedByHandle
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpNlShimLogShimPacketDrop
 *     WfpQueueFwdPacket
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r13d
  int v6; // eax
  __int64 v7; // r11
  __int64 *v8; // rbx
  __int64 IsLayerEmpty; // rax
  char v10; // r12
  int v12; // ecx
  _BYTE *v13; // r15
  bool v14; // cf
  char v15; // al
  _BYTE *v16; // r14
  __int64 v17; // r8
  unsigned __int16 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rax
  void *v21; // r12
  __int64 v22; // r9
  bool v23; // zf
  __int16 v24; // cx
  int v25; // edx
  int v26; // r8d
  int v27; // edx
  HANDLE v28; // rcx
  __int64 v30; // rcx
  unsigned __int16 v31; // r12
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rdx
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // esi
  int v49; // ecx
  _BYTE *v50; // rsi
  __int64 v51; // rdi
  void *v52; // r14
  _QWORD *v53; // rsi
  char v54; // r15
  _QWORD *v55; // r14
  __int64 v56; // rbx
  unsigned int v57; // r12d
  __int64 v58; // rcx
  _QWORD *v59; // r11
  __int64 v60; // rcx
  _QWORD *v61; // rcx
  int v62; // [rsp+20h] [rbp-E0h]
  int v63; // [rsp+28h] [rbp-D8h]
  __int16 v64[2]; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v65; // [rsp+44h] [rbp-BCh]
  char v66; // [rsp+45h] [rbp-BBh]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  int v68; // [rsp+50h] [rbp-B0h]
  int v69; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v70; // [rsp+58h] [rbp-A8h]
  unsigned int v71; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v72; // [rsp+60h] [rbp-A0h] BYREF
  void *v73; // [rsp+68h] [rbp-98h]
  _DWORD *v74; // [rsp+70h] [rbp-90h] BYREF
  __int64 v75; // [rsp+78h] [rbp-88h] BYREF
  __int64 v76; // [rsp+80h] [rbp-80h]
  __int64 *v77; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v78; // [rsp+90h] [rbp-70h]
  void *v79; // [rsp+98h] [rbp-68h]
  __int128 v80; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v81; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v82[28]; // [rsp+C0h] [rbp-40h]
  int v83; // [rsp+DCh] [rbp-24h]
  __int128 v84; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-10h]
  __int64 v86; // [rsp+100h] [rbp+0h]
  __int128 v87; // [rsp+108h] [rbp+8h] BYREF
  __int128 v88; // [rsp+118h] [rbp+18h]
  int v89; // [rsp+128h] [rbp+28h]
  _QWORD v90[86]; // [rsp+130h] [rbp+30h] BYREF

  v70 = a1;
  v4 = 0;
  v67 = a4;
  v71 = 0;
  v65 = 0;
  v6 = 8;
  v66 = 0;
  *(_OWORD *)v82 = 0LL;
  if ( a1 )
  {
    LOWORD(v6) = 10;
  }
  v7 = a4;
  v8 = 0LL;
  v68 = v6;
  HIDWORD(IsLayerEmpty) = 0;
  v78 = 0LL;
  v10 = 0;
  v72 = 0LL;
  LODWORD(v73) = 0;
  WORD2(v73) = 0;
  v12 = 3;
  v79 = 0LL;
  v75 = 0LL;
  v77 = 0LL;
  LOBYTE(v64[0]) = 0;
  v86 = 0LL;
  v81 = 0LL;
  *(_OWORD *)&v82[12] = 0LL;
  v80 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  if ( (_BYTE)a2 )
  {
    v13 = (_BYTE *)(a3 + 72);
    v16 = (_BYTE *)(a3 + 28);
    goto LABEL_55;
  }
  if ( (gWfpPacketQueue & 2) != 0 && !*(_BYTE *)(a3 + 12) && !*(_BYTE *)(a3 + 72) )
  {
    v28 = qword_140233F28;
    if ( (a1 & 0xFFFFFFFB) != 0 )
    {
      v28 = qword_140233F38;
    }
    if ( !WfpIsInjectedByHandle(v28, *(const NET_BUFFER_LIST **)(a3 + 64)) && !WfpQueueFwdPacket(a1, (__int64 *)a3) )
    {
      return 3LL;
    }
  }
  v13 = (_BYTE *)(a3 + 72);
  v14 = *(_BYTE *)(a3 + 72) != 0;
  LODWORD(v81) = a1;
  v15 = *(_BYTE *)(a3 + 12);
  v16 = (_BYTE *)(a3 + 28);
  *((_QWORD *)&v81 + 1) = a3;
  v17 = v14 ? 0x40 : 0;
  v83 = v17 | (v15 != 0 ? 0x40000 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0);
  NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)&v81, v17);
  if ( v67
    && *(_QWORD *)(v67 + 184)
    && (v74 = 0LL, !(unsigned int)NetioFlowRetrieveContext(
                                    v67,
                                    0LL,
                                    (__int64)NlShimReferenceFwLayerCache,
                                    (__int64)&v74))
    && v74 )
  {
    v18 = v68;
    v69 = 0;
    KfdGetLayerCacheEpoch((unsigned __int16)v68, (__int64)&v69);
    if ( v74[22] == v69 )
    {
      if ( NlShimIsFwLayerCacheHit((__int64)v74, (__int64)&v81, 0)
        && NlShimFwLayerDirectClassify(v58, v68, v59, a3, &v81, 0LL, 0LL, &v71) )
      {
        IsLayerEmpty = NLShimDereferenceFwLayerCache((void **)&v74);
        v4 = v71;
LABEL_48:
        v7 = v67;
LABEL_54:
        v12 = 3;
        goto LABEL_55;
      }
    }
    else
    {
      v74[22] = v69;
    }
    NetioFlowRemoveContext(v67, 0LL);
    NetioFlowRemoveContext(v67, 2LL);
    NLShimDereferenceFwLayerCache((void **)&v74);
  }
  else
  {
    v18 = v68;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v10 = 1;
    v65 = WfpRaiseIrqlToDispatchLevel();
    v66 = 1;
  }
  LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = 9 * v19;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v20 + 32) )
  {
    v21 = (void *)*((_QWORD *)gPerProcessorContext + v20 + 3);
    v8 = (__int64 *)*((_QWORD *)gPerProcessorContext + v20 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v20 + 32) = 1;
    goto LABEL_11;
  }
  IsLayerEmpty = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v75);
  if ( IsLayerEmpty )
  {
LABEL_80:
    v8 = 0LL;
    v79 = 0LL;
    v78 = 0LL;
    if ( v10 )
    {
      WfpLowerIrqlFromDispatchLevel(v65);
    }
    v10 = 0;
    v4 = 1;
    LOBYTE(v64[0]) = 0;
    goto LABEL_48;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v77) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, (void *)v75);
    goto LABEL_80;
  }
  v21 = (void *)v75;
  v8 = v77;
LABEL_11:
  v78 = v8;
  v79 = v21;
  memset(v21, 0, 0x2A0uLL);
  memset(v8, 0, 0x2A8uLL);
  v23 = v70 == 0;
  v8[79] = (__int64)(v8 + 78);
  v8[78] = (__int64)(v8 + 78);
  v24 = 2;
  if ( !v23 )
  {
    v24 = 23;
  }
  HIDWORD(v72) = NlShimMarshalFwLayerFields(v24, (__int64)&v81, (__int64)v21, v22);
  LOWORD(v72) = v18;
  v73 = v21;
  v25 = *(_DWORD *)v8;
  v26 = *(_DWORD *)v8 | 0x800;
  *(_DWORD *)v8 = v26;
  *((_DWORD *)v8 + 20) = ***(_DWORD ***)(a3 + 16);
  if ( *(_BYTE *)(a3 + 12) )
  {
    v27 = v25 | 0x100800;
    *(_DWORD *)v8 = v27;
  }
  else
  {
    v27 = v26;
  }
  if ( *v16 )
  {
    *(_DWORD *)v8 = v27 | 0x200000;
  }
  *((_DWORD *)v8 + 136) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 48LL) + 12LL);
  v23 = v67 == 0;
  v8[69] = *(_QWORD *)(a3 + 16) + 60LL;
  *((_QWORD *)&v80 + 1) = &v80;
  *(_QWORD *)&v80 = &v80;
  if ( !v23 )
  {
    v8[64] = (__int64)&v80;
  }
  IsLayerEmpty = KfdClassify(v18, (__int64)&v72, (__int64)v8, *(_QWORD *)(a3 + 64), 0LL, (__int64)&v84);
  if ( !(_DWORD)IsLayerEmpty )
  {
    v7 = v67;
    if ( v67 )
    {
      if ( !*((_DWORD *)v8 + 134) )
      {
        goto LABEL_52;
      }
      if ( (int)NlShimCacheMatchedFwLayerFilterList(
                  v67,
                  *((_DWORD *)v8 + 132),
                  (__int64)&v81,
                  0,
                  v8[64],
                  (__int64)&v72,
                  0) < 0 )
      {
        KfdReleaseCachedFilters((__int64)&v80);
      }
      IsLayerEmpty = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140233FD8)(v67, *(_QWORD *)(a3 + 64));
    }
    else
    {
      if ( !*((_DWORD *)v8 + 134) )
      {
        goto LABEL_52;
      }
      IsLayerEmpty = KfdReleaseCachedFilters((__int64)&v80);
    }
    v7 = v67;
LABEL_52:
    if ( (_DWORD)v84 != 4097 )
    {
      v10 = 1;
      v4 = 0;
      LOBYTE(v64[0]) = 1;
      goto LABEL_54;
    }
    goto LABEL_35;
  }
  HIDWORD(IsLayerEmpty) = 0;
  v84 = 0LL;
  LODWORD(v84) = 4097;
  v85 = 0LL;
  v86 = 0LL;
LABEL_35:
  if ( (BYTE12(v85) & 1) == 0 )
  {
    v30 = (unsigned __int16)v68;
    v8[64] = 0LL;
    v4 = 1;
    v77 = *(__int64 **)(a3 + 64);
    v76 = v85;
    v64[0] = 0;
    v75 = 2LL;
    DetermineDiscardLayerId(v30, v64);
    v31 = v64[0];
    v71 = v86;
    v89 = 0;
    v87 = 0LL;
    v88 = 0LL;
    memset(v90, 0, 0x2A8uLL);
    if ( v77 )
    {
      v32 = v77[31] & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v32 = v8[63];
    }
    IndicateDropAudit(v68, (__int64)&v72, (__int64)v8, (int *)&v75, v32);
    if ( (v71 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(v68, (__int64)&v72, (__int64)v90, (__int64)&v75);
    }
    IsLayerEmpty = KfdIsLayerEmpty(v31);
    if ( !(_DWORD)IsLayerEmpty )
    {
      LODWORD(v87) = 4097;
      *((_QWORD *)&v87 + 1) = 0LL;
      *(_QWORD *)&v88 = 0LL;
      if ( v8 )
      {
        *((_DWORD *)v8 + 1) &= ~1u;
        v33 = v90;
        v34 = v8;
        v35 = 5LL;
        do
        {
          v33 += 16;
          v36 = *(_OWORD *)v34;
          v37 = *((_OWORD *)v34 + 1);
          v34 += 16;
          *((_OWORD *)v33 - 8) = v36;
          v38 = *((_OWORD *)v34 - 6);
          *((_OWORD *)v33 - 7) = v37;
          v39 = *((_OWORD *)v34 - 5);
          *((_OWORD *)v33 - 6) = v38;
          v40 = *((_OWORD *)v34 - 4);
          *((_OWORD *)v33 - 5) = v39;
          v41 = *((_OWORD *)v34 - 3);
          *((_OWORD *)v33 - 4) = v40;
          v42 = *((_OWORD *)v34 - 2);
          *((_OWORD *)v33 - 3) = v41;
          v43 = *((_OWORD *)v34 - 1);
          *((_OWORD *)v33 - 2) = v42;
          *((_OWORD *)v33 - 1) = v43;
          --v35;
        }
        while ( v35 );
        v44 = *(_OWORD *)v34;
        v45 = *((_OWORD *)v34 + 1);
        v46 = v34[4];
        *(_OWORD *)v33 = v44;
        *((_OWORD *)v33 + 1) = v45;
        v33[4] = v46;
      }
      LODWORD(v90[0]) |= 1u;
      v90[2] = v75;
      v90[3] = v76;
      LOWORD(v72) = v31;
      IsLayerEmpty = KfdClassify(v31, (__int64)&v72, (__int64)v90, (__int64)v77, 0LL, (__int64)&v87);
      if ( (_DWORD)IsLayerEmpty )
      {
        IsLayerEmpty = WfpReportSysErrorAsNtStatus(v47, "KfdClassify", IsLayerEmpty);
      }
    }
    v10 = 1;
    LOBYTE(v64[0]) = 1;
    goto LABEL_48;
  }
  v7 = v67;
  v12 = 3;
  v10 = 1;
  v4 = 3;
  LOBYTE(v64[0]) = 1;
LABEL_55:
  if ( *v13 )
  {
    v53 = *(_QWORD **)(a3 + 64);
    if ( v4 == 3 )
    {
      for ( IsLayerEmpty = *(_QWORD *)(a3 + 64); v53; IsLayerEmpty = (__int64)v53 )
      {
        v53 = (_QWORD *)*v53;
        *(_DWORD *)(IsLayerEmpty + 136) &= ~0x800000u;
      }
    }
    else
    {
      v12 = v4;
      v54 = 1;
      v69 = v4;
      v55 = v53;
      if ( v53 )
      {
        v56 = v67;
        v57 = v70;
        do
        {
          v53 = (_QWORD *)*v53;
          *v55 = 0LL;
          if ( !qword_140233FC8 || v4 )
          {
            IsLayerEmpty = v4;
          }
          else
          {
            LOBYTE(v63) = *(_BYTE *)(a3 + 12);
            LOBYTE(v62) = 0;
            LOBYTE(a2) = 1;
            IsLayerEmpty = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, int))qword_140233FC8)(
                             v57,
                             a2,
                             v56,
                             v55,
                             v62,
                             v63);
            v12 = v69;
          }
          if ( v54 )
          {
            v54 = 0;
            v69 = IsLayerEmpty;
            v12 = IsLayerEmpty;
          }
          else if ( v12 != (_DWORD)IsLayerEmpty )
          {
            v12 = 1;
            v4 = 1;
            v69 = 1;
          }
          *((_DWORD *)v55 + 34) &= ~0x800000u;
          v55 = v53;
        }
        while ( v53 );
        v8 = v78;
        v10 = v64[0];
      }
    }
    v48 = v70;
    v4 = v12;
  }
  else
  {
    if ( v4 )
    {
      goto LABEL_62;
    }
    v48 = v70;
    if ( !qword_140233FC8 )
    {
      goto LABEL_60;
    }
    LOBYTE(v63) = *(_BYTE *)(a3 + 12);
    LOBYTE(v62) = *v16;
    IsLayerEmpty = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, int, int))qword_140233FC8)(
                     v70,
                     0LL,
                     v7,
                     *(_QWORD *)(a3 + 64),
                     v62,
                     v63);
    v4 = IsLayerEmpty;
  }
  if ( !v4 )
  {
LABEL_60:
    if ( (BYTE8(v85) & 1) != 0 )
    {
      IsLayerEmpty = *(_QWORD *)(a3 + 64);
      v49 = *(_DWORD *)(IsLayerEmpty + 136);
      if ( (v49 & 0x4000000) != 0 && (v49 & 0x8000000) == 0 && !*(_BYTE *)(a3 + 28) )
      {
        v60 = *(_QWORD *)(a3 + 16);
        if ( !v60 )
        {
          goto LABEL_114;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v60 + 48) + 12LL) != 23 )
        {
          goto LABEL_114;
        }
        v61 = (_QWORD *)(v60 + 60);
        if ( !v61 )
        {
          goto LABEL_114;
        }
        IsLayerEmpty = *v61 - RasInterfaceGuid;
        if ( *v61 == RasInterfaceGuid )
        {
          IsLayerEmpty = v61[1] + 0x425BEAF79FFF0B46LL;
        }
        if ( IsLayerEmpty )
        {
LABEL_114:
          WfpNlShimLogShimPacketDrop(v10, v48, a3, (__int64)&v72, (__int64)v8, v68);
          v4 = 1;
        }
      }
    }
  }
LABEL_62:
  if ( v10 )
  {
    LODWORD(IsLayerEmpty) = HIDWORD(KeGetPcr()[1].LockArray);
    v50 = gPerProcessorContext;
    v51 = 9 * IsLayerEmpty;
    KfdReleaseTerminatingFilters((__int64)(v8 + 78));
    v52 = v79;
    if ( v79 == *(void **)&v50[8 * v51 + 24] )
    {
      v50[8 * v51 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v8);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v52);
    }
    if ( v66 )
    {
      WfpLowerIrqlFromDispatchLevel(v65);
    }
  }
  return v4;
}
