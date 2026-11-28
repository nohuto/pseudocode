/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x140114C98 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimGetStorageForClassifyValues @ 0x1400DC8F0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1400DCE00 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x140100CD0 (WfpShimClassifyOutToIpFilterAction.c)
 *     ShimIndicateDiscardNoClassify @ 0x14010C5E0 (ShimIndicateDiscardNoClassify.c)
 *     NLShimDereferenceFwLayerCache @ 0x1401724D0 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x140172528 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1401726D4 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x140172A70 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x140172DEC (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x140172F64 (WfpNlShimCheckIfPacketAbsorbed.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // r13d
  unsigned int v9; // ebx
  bool v10; // zf
  int v12; // eax
  unsigned __int16 v13; // r12
  _QWORD *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdx
  bool v17; // al
  unsigned int *v18; // r15
  __int64 DestinationInterface; // r13
  unsigned int v20; // esi
  int v21; // r9d
  unsigned int v22; // r8d
  int v23; // ecx
  char v24; // al
  void *v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // r9
  int v28; // eax
  char v29; // al
  int v30; // r9d
  __int64 v31; // r8
  int v32; // edx
  unsigned int v33; // esi
  _DWORD *v34; // r9
  _QWORD *v35; // r10
  unsigned int v36; // eax
  void *v37; // r8
  _QWORD *v38; // r15
  int v39; // esi
  char v40; // r14
  _QWORD *v41; // r12
  __int64 v42; // rax
  bool v44; // [rsp+80h] [rbp-80h]
  char v45; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  KIRQL v47; // [rsp+83h] [rbp-7Dh] BYREF
  _BYTE v48[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v49; // [rsp+88h] [rbp-78h]
  unsigned int v50; // [rsp+8Ch] [rbp-74h] BYREF
  int v51; // [rsp+90h] [rbp-70h]
  void *v52; // [rsp+98h] [rbp-68h] BYREF
  int v53; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v54; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h]
  int v59; // [rsp+D0h] [rbp-30h]
  int v60; // [rsp+D4h] [rbp-2Ch]
  int v61; // [rsp+D8h] [rbp-28h]
  __int128 v62; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-10h] BYREF
  int v64; // [rsp+F8h] [rbp-8h]
  __int64 v65; // [rsp+100h] [rbp+0h] BYREF
  int v66; // [rsp+108h] [rbp+8h]
  __int64 v67; // [rsp+110h] [rbp+10h] BYREF
  int v68; // [rsp+118h] [rbp+18h]
  __int64 v69; // [rsp+120h] [rbp+20h] BYREF
  int v70; // [rsp+128h] [rbp+28h]
  _DWORD v71[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v72; // [rsp+140h] [rbp+40h] BYREF
  __int128 v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+160h] [rbp+60h]

  LOBYTE(v8) = 0;
  v55 = a8;
  v59 = a4;
  v9 = 1;
  v10 = *(_BYTE *)(a7 + 73) == 0;
  v70 = 0;
  v68 = 0;
  v66 = 0;
  v64 = 0;
  memset(v71, 0, 12);
  v69 = 0LL;
  v67 = 0LL;
  v65 = 0LL;
  v63 = 0LL;
  v57 = 0LL;
  LODWORD(v58) = 0;
  WORD2(v58) = 0;
  v56 = 0LL;
  v52 = 0LL;
  StorageForClassifyValues = 0;
  LODWORD(v74) = 0;
  v12 = 1;
  v60 = a3;
  v61 = a1;
  v50 = 1;
  v49 = v8;
  v62 = 0LL;
  v47 = 0;
  v48[0] = 0;
  v72 = 0LL;
  v73 = 0LL;
  if ( v10 )
    v12 = *(_DWORD *)(a7 + 12);
  v51 = v12;
  if ( a1 )
  {
    v13 = 75;
    if ( v12 != 1 )
      v13 = 77;
  }
  else
  {
    v13 = 74;
    if ( v12 != 1 )
      v13 = 76;
  }
  v14 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    while ( v14 )
    {
      v15 = FwppGetvSwitchNblContext(v14);
      if ( !v15 )
      {
        if ( FwppNetBufferListAssociateContext(1LL, v14, 0xFFFFLL) )
          goto LABEL_92;
        FwppReferencevSwitchNblContext(a7);
        v15 = a7;
      }
      FwppReferencevSwitchNblContext(v15);
      NetioReferenceNetBufferList(v14);
      v14 = (_QWORD *)*v14;
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64));
    FwppReferencevSwitchNblContext(a7);
  }
  v16 = *(_QWORD *)(a7 + 56);
  v17 = 0;
  v18 = 0LL;
  v44 = 0;
  DestinationInterface = 0LL;
  v20 = 0;
  if ( v16 && !*(_BYTE *)(a7 + 73) )
  {
    v21 = *(_DWORD *)(v16 + 12);
    v22 = *(_DWORD *)(v16 + 8);
    v44 = v21 == 1;
    if ( v22 )
    {
      do
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v16 + 16) + v20 * *(_DWORD *)(v16 + 4) + 6LL) & 1) == 0 )
          break;
        ++v20;
      }
      while ( v20 < v22 );
    }
    if ( v20 == v21 )
    {
      LOBYTE(v8) = v49;
      v9 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_92;
    }
    v18 = (unsigned int *)(*(_QWORD *)(v16 + 16) + *(_DWORD *)(v16 + 4) * v20);
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v18,
                             *((unsigned __int16 *)v18 + 2));
    v17 = v44;
  }
  if ( *(_BYTE *)(a2 + 72) || v51 != 1 && !v17 )
    goto LABEL_46;
  if ( !v55 )
    goto LABEL_46;
  if ( !*(_QWORD *)(v55 + 200) )
    goto LABEL_46;
  v54 = 0LL;
  if ( (unsigned int)NetioFlowRetrieveContext(v55, 1LL, NlShimReferenceFwLayerCache, &v54) || !v54 )
    goto LABEL_46;
  v53 = 0;
  KfdGetLayerCacheEpoch(v13, &v53);
  if ( v54[22] != v53 )
  {
    v54[22] = v53;
LABEL_45:
    NetioFlowRemoveContext(v55, 1LL);
    NLShimDereferenceFwLayerCache((void **)&v54);
LABEL_46:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v56, &v52, v48, &v47);
    if ( !StorageForClassifyValues )
    {
      LOBYTE(v8) = v49;
      v9 = 1;
      goto LABEL_92;
    }
    v50 = 0;
    v45 = 0;
    while ( 1 )
    {
      HIDWORD(v57) = NlShimMarshalvSwitchFwLayerFields(
                       v61,
                       (_DWORD ***)a2,
                       v60,
                       v59,
                       a5,
                       a6,
                       a7,
                       DestinationInterface,
                       v51,
                       (__int64)v71,
                       (__int64)&v69,
                       (__int64)&v67,
                       (__int64)&v65,
                       (__int64)&v63,
                       v56);
      v58 = v56;
      LOWORD(v57) = v13;
      memset(v52, 0, 0x2A8uLL);
      v25 = v52;
      v26 = (char *)v52 + 624;
      *((_QWORD *)v52 + 79) = (char *)v52 + 624;
      *v26 = v26;
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v45, (__int64)v25);
      if ( !*(_BYTE *)(a2 + 72) && v55 && (v51 == 1 || v44) )
      {
        *((_QWORD *)&v62 + 1) = &v62;
        *(_QWORD *)&v62 = &v62;
        *(_QWORD *)(v27 + 512) = &v62;
      }
      if ( (unsigned int)KfdClassify(v13, &v57, v52, *(_QWORD *)(a2 + 64), 0LL, &v72) )
      {
        v72 = 0LL;
        LODWORD(v72) = 4097;
        v73 = 0LL;
        v74 = 0LL;
      }
      else
      {
        v28 = WfpShimClassifyOutToIpFilterAction(&v72);
        WfpNlShimCheckIfPacketAbsorbed(v28, *(_QWORD *)(a2 + 64));
        if ( (_DWORD)v72 == 4097 )
        {
          v29 = v49;
          if ( (BYTE12(v73) & 1) == 0 )
            v29 = 1;
          LOBYTE(v49) = v29;
        }
        if ( !*(_BYTE *)(a2 + 72) && v55 && *((_DWORD *)v52 + 134) && (v51 == 1 || v44) )
        {
          v30 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v55,
                      *((_DWORD *)v52 + 132),
                      0LL,
                      v30,
                      *((_QWORD *)v52 + 64),
                      (__int64)&v57,
                      1) < 0 )
            KfdReleaseCachedFilters(&v62);
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( (_DWORD)v72 == 4097 )
        {
          if ( (BYTE12(v73) & 1) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v20) )
          {
LABEL_91:
            LOBYTE(v8) = v49;
            goto LABEL_92;
          }
        }
        else
        {
          ++v50;
        }
        v31 = *(_QWORD *)(a7 + 56);
        v32 = -1;
        v33 = v20 + 1;
        v34 = (_DWORD *)(v31 + 4);
        v35 = (_QWORD *)(v31 + 16);
        while ( v33 < *(_DWORD *)(v31 + 8) )
        {
          v34 = (_DWORD *)(v31 + 4);
          v35 = (_QWORD *)(v31 + 16);
          if ( (*(_BYTE *)(*(_QWORD *)(v31 + 16) + *(_DWORD *)(v31 + 4) * v33 + 6LL) & 1) == 0 )
          {
            v32 = v33;
            break;
          }
          ++v33;
        }
        v20 = v32;
        if ( v32 == -1 )
        {
          v18 = 0LL;
        }
        else
        {
          v18 = (unsigned int *)(*v35 + (unsigned int)(*v34 * v32));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v18,
                                   *((unsigned __int16 *)v18 + 2));
          v45 = 1;
        }
      }
      v36 = WfpShimClassifyOutToIpFilterAction(&v72);
      v9 = v36;
      if ( v36 && v50 )
      {
        v9 = 0;
      }
      else if ( v36 == 1 )
      {
        v37 = v52;
        *((_QWORD *)v52 + 64) = 0LL;
        ShimIndicateDiscardNoClassify(v13, (__int64)&v57, (__int64)v37, *(_QWORD *)(a2 + 64), 0, v73, 0);
      }
      if ( !v18 )
        goto LABEL_91;
    }
  }
  if ( DestinationInterface )
    v23 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v23 = 0;
  if ( v54[6] != v23 )
    goto LABEL_45;
  v24 = NlShimFwLayerDirectClassify((__int64)&v50, v13, v54, a2, 0LL, a7, DestinationInterface, &v50);
  v9 = v50;
  if ( !v24 )
    goto LABEL_45;
  WfpNlShimCheckIfPacketAbsorbed(v50, *(_QWORD *)(a2 + 64));
  v8 = (unsigned __int8)v49;
  if ( v9 == 1 )
    v8 = 1;
  v49 = v8;
  if ( v18 && v9 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v20);
  }
  NLShimDereferenceFwLayerCache((void **)&v54);
LABEL_92:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v38 = *(_QWORD **)(a2 + 64);
    v39 = v9;
    v40 = 1;
    v41 = v38;
    if ( v38 )
    {
      do
      {
        v38 = (_QWORD *)*v38;
        v42 = FwppGetvSwitchNblContext(v41);
        if ( v9 != 3 )
        {
          *v41 = 0LL;
          if ( v40 )
          {
            v40 = 0;
            v39 = v9;
          }
          else if ( v39 != v9 )
          {
            v9 = 1;
            v39 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v42);
        *((_DWORD *)v41 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v41, 0LL);
        v41 = v38;
      }
      while ( v38 );
      LOBYTE(v8) = v49;
    }
    v9 = v39;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues((void **)&v56, &v52, v48, &v47);
  if ( v9 == 1 )
    *(_DWORD *)(a7 + 68) = (_BYTE)v8 != 0 ? -1073741790 : -1073741670;
  return v9;
}
