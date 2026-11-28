/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x14007A390
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     FwppGetPacketInfo @ 0x14007B0C0 (FwppGetPacketInfo.c)
 *     TlShimMarshalOutTransportFields @ 0x14007B110 (TlShimMarshalOutTransportFields.c)
 *     Ipv4AddressScope @ 0x14007B620 (Ipv4AddressScope.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140082260 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimReleaseLayerCache @ 0x1400A8D70 (TlShimReleaseLayerCache.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1400FED70 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x140112C00 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TlShimCacheMatchedFilterList @ 0x140115318 (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x140119C00 (TlShimPurgeLayerCache.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        _QWORD *a5,
        int a6,
        int *a7)
{
  unsigned __int16 v7; // r13
  int v9; // edi
  bool v10; // zf
  int v11; // r15d
  bool v12; // r12
  unsigned __int16 v13; // r12
  KIRQL v14; // di
  char v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // r13
  _DWORD *v19; // rdi
  int v20; // r9d
  int v21; // r8d
  unsigned __int16 v22; // r12
  int v23; // eax
  signed __int64 inserted; // rax
  __int64 v25; // rcx
  signed __int64 v26; // rax
  _DWORD *v27; // rax
  __int64 v28; // rbx
  int v29; // ebx
  const UCHAR *v30; // r15
  SCOPE_LEVEL v31; // edx
  unsigned int v32; // ecx
  _OWORD *PacketInfo; // rax
  unsigned __int16 v34; // r12
  __int64 v35; // rcx
  unsigned int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rdx
  _BYTE *v40; // r13
  __int64 v41; // r12
  int v42; // edi
  unsigned int v43; // r10d
  int v44; // eax
  __int64 v45; // rdi
  int v46; // eax
  __int64 v47; // rcx
  __int16 v48; // dx
  __int64 v49; // rax
  __int64 v50; // rbx
  int v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-D8h]
  char v53; // [rsp+50h] [rbp-B0h]
  int ProfileIdFromInterface; // [rsp+60h] [rbp-A0h]
  int v55; // [rsp+60h] [rbp-A0h]
  char v57; // [rsp+66h] [rbp-9Ah]
  KIRQL v58; // [rsp+67h] [rbp-99h]
  int v59; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v60; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 v61; // [rsp+6Eh] [rbp-92h]
  int v62; // [rsp+70h] [rbp-90h] BYREF
  void *v63; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  void *v66; // [rsp+90h] [rbp-70h]
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v71[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v72[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v73; // [rsp+118h] [rbp+18h]
  __int64 v74; // [rsp+128h] [rbp+28h]

  v7 = a2;
  v60 = a2;
  v61 = a4;
  v9 = 16;
  if ( a2 != 2 )
    LOWORD(v9) = 18;
  v10 = (SpinLock[13] & 0x20000) == 0;
  v11 = SpinLock[13] & 0x20000;
  v62 = v9;
  v65 = 0LL;
  v12 = !v10;
  LODWORD(v66) = 0;
  WORD2(v66) = 0;
  v63 = 0LL;
  v64 = 0LL;
  LODWORD(v74) = 0;
  v59 = 0;
  *(_OWORD *)P = 0LL;
  memset(v71, 0, sizeof(v71));
  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  *(_OWORD *)v68 = 0LL;
  if ( a2 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_5;
LABEL_67:
    v36 = 0;
    v55 = 1;
LABEL_52:
    v42 = v55;
    v13 = a3;
    goto LABEL_53;
  }
  if ( (unsigned int)KfdIsLayerEmpty(16LL) )
    goto LABEL_67;
LABEL_5:
  if ( (SpinLock[12] & 0x40000000) != 0 || (SpinLock[12] & 0x800) != 0 )
    return 1LL;
  if ( a7 )
  {
    ProfileIdFromInterface = *a7;
    P[1] = 0LL;
    LODWORD(P[0]) = 0;
    if ( SpinLock )
    {
      if ( (SpinLock[50] & 0x4000) != 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle);
        v49 = WfpBufferCopy(*((void **)SpinLock + 34), (unsigned int)SpinLock[66]);
        LODWORD(P[0]) = SpinLock[66];
        v50 = v49;
        AleReleaseEndpointLock(SpinLock, &LockHandle);
        if ( v50 )
        {
          P[1] = 0LL;
          LODWORD(P[0]) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "WfpAleCopySecurityRealmIdFromEndpoint",
              v50);
          }
        }
      }
    }
LABEL_10:
    if ( *((_QWORD *)SpinLock + 43) )
    {
      v69 = TlShimLookupLayerCache((PKSPIN_LOCK)SpinLock);
      v45 = v69;
      if ( v69 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v62, SpinLock + 90);
        if ( SpinLock[90] == *(_DWORD *)(v69 + 44) )
        {
          v53 = v12;
          v13 = a3;
          if ( !(unsigned __int8)TlShimDirectClassify(
                                   (_DWORD)SpinLock,
                                   v7,
                                   v69,
                                   6,
                                   a3,
                                   v61,
                                   0LL,
                                   (__int64)a5,
                                   a6,
                                   0,
                                   v53,
                                   (__int64)&v59) )
          {
            TlShimPurgeLayerCache(SpinLock, v45);
            TlShimReleaseLayerCache(&v69);
LABEL_12:
            v14 = 0;
            v15 = 0;
            v58 = 0;
            v57 = 0;
            if ( KeGetCurrentIrql() < 2u )
            {
              v15 = 1;
              v58 = WfpRaiseIrqlToDispatchLevel();
              v57 = 1;
              v14 = v58;
            }
            LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
            v17 = 9 * v16;
            if ( !*((_BYTE *)gPerProcessorContext + 8 * v17 + 32) )
            {
              v18 = (void *)*((_QWORD *)gPerProcessorContext + v17 + 3);
              v19 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v17 + 2);
              *((_BYTE *)gPerProcessorContext + 8 * v17 + 32) = 1;
              goto LABEL_16;
            }
            if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v63) )
            {
              if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v64) )
              {
                v18 = v63;
                v19 = v64;
LABEL_16:
                v63 = v18;
                memset(v18, 0, 0x2A0uLL);
                memset(v19, 0, 0x2A8uLL);
                v20 = v61;
                *((_QWORD *)v19 + 79) = v19 + 156;
                *((_QWORD *)v19 + 78) = v19 + 156;
                v21 = v13;
                v22 = v60;
                v23 = TlShimMarshalOutTransportFields(
                        v60,
                        6,
                        v21,
                        v20,
                        (__int64)a5,
                        ProfileIdFromInterface,
                        *((_BYTE *)a5 + 44) != 0,
                        (__int64)P,
                        (__int64)v18);
                v10 = SpinLock[170] == 1;
                LOWORD(v65) = v62;
                HIDWORD(v65) = v23;
                v66 = v18;
                v64 = 0LL;
                if ( v10 )
                  v19[1] |= 0x80000u;
                v19[11] = a6;
                if ( v11 )
                  v19[1] |= 8u;
                *v19 |= 0xC80u;
                v19[20] = ***(_DWORD ***)(*a5 + 8LL);
                inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
                if ( inserted )
                {
                  *v19 |= 0x8000u;
                  *((_QWORD *)v19 + 14) = inserted;
                  v25 = *((_QWORD *)SpinLock + 68);
                  if ( v25 )
                  {
                    v26 = WfpAleQueryOrInsertEndpointHandle(v25);
                    if ( v26 )
                    {
                      *v19 |= 0x4000000u;
                      *((_QWORD *)v19 + 24) = v26;
                    }
                  }
                }
                if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v64) )
                {
                  v27 = v64;
                  *v19 |= 2u;
                  *((_QWORD *)v19 + 4) = v27;
                  KfdAleReleaseFlowHandleForFlow(SpinLock);
                }
                v28 = a5[7];
                if ( v28 )
                {
                  v29 = *(_DWORD *)(v28 + 8);
                  v59 = v29;
                  if ( !v29 )
                    goto LABEL_35;
                  v30 = (const UCHAR *)a5[1];
                  if ( v22 == 23 )
                  {
                    IN6_UNCANONICALIZE_SCOPE_ID(v30, &v59);
                    v29 = v59;
                  }
                  else
                  {
                    v31 = Ipv4AddressScope(v30);
                    if ( v31 == ScopeLevelGlobal || *v30 == 127 )
                    {
                      v29 = 0;
                      v32 = 0;
                    }
                    else
                    {
                      v32 = v29;
                    }
                    if ( v32 >> 28 == v31 )
                      v29 = v32 & 0xFFFFFFF;
                  }
                }
                else
                {
                  v29 = *((_DWORD *)a5 + 16);
                }
                if ( v29 )
                {
                  *v19 |= 0x20000u;
                  v19[30] = v29;
                }
LABEL_35:
                *(_QWORD *)&v71[0] = SpinLock;
                *((_QWORD *)v19 + 1) = v71;
                PacketInfo = (_OWORD *)FwppGetPacketInfo(a5[6]);
                if ( PacketInfo && PacketInfo != MmBadPointer )
                  *((_OWORD *)v19 + 23) = PacketInfo[22];
                v34 = v62;
                v68[1] = (__int64)v68;
                v68[0] = (__int64)v68;
                v35 = (unsigned __int16)v62;
                *((_QWORD *)v19 + 64) = v68;
                v36 = KfdClassify(v35, &v65, v19, a5[6], 0LL, v72);
                HIDWORD(v37) = HIDWORD(qword_140233FB0);
                if ( qword_140233FB0
                  && (v38 = a5[6],
                      LOWORD(v62) = 0,
                      v59 = 0,
                      v37 = qword_140233FB0(SpinLock, v38, &v62, &v59),
                      (_DWORD)v37) )
                {
                  *((_DWORD *)v18 + 42) = v59;
                  *((_WORD *)v18 + 44) = __ROR2__(v62, 8);
                  *((_QWORD *)v19 + 64) = 0LL;
                  v37 = KfdClassify(v34, &v65, v19, a5[6], 0LL, v72);
                  v36 = v37;
                  if ( v19[134] )
                    goto LABEL_43;
                }
                else if ( v19[134] )
                {
                  v37 = TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, (__int64)v68, v52);
                  if ( (int)v37 < 0 )
LABEL_43:
                    v37 = KfdReleaseCachedFilters(v68);
                }
                if ( v36 )
                {
                  HIDWORD(v37) = 0;
                  *(_OWORD *)v72 = 0LL;
                  LODWORD(v72[0]) = 4097;
                  v73 = 0LL;
                  v74 = 0LL;
                }
                else if ( LODWORD(v72[0]) != 4097 )
                {
                  v55 = 1;
                  goto LABEL_47;
                }
                if ( (BYTE12(v73) & 1) != 0 )
                {
                  v36 = 3;
                  v55 = 2;
                }
                else
                {
                  *((_QWORD *)v19 + 64) = 0LL;
                  v55 = 0;
                  v37 = WfpShimIndicateDiscardGeneral(v34, (unsigned int)&v65, (_DWORD)v19, a5[6], 0, (__int64)v72);
                  v36 = 1;
                }
LABEL_47:
                LODWORD(v37) = HIDWORD(KeGetPcr()[1].LockArray);
                v40 = gPerProcessorContext;
                v41 = 9 * v37;
                KfdReleaseTerminatingFilters(v19 + 156);
                if ( v63 == *(void **)&v40[8 * v41 + 24] )
                {
                  v40[8 * v41 + 32] = 0;
                }
                else
                {
                  PplFreeToLookasideList((__int64)gMetadataLookasideList, v19);
                  PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v63);
                }
                if ( v57 )
                  WfpLowerIrqlFromDispatchLevel(v58);
                v7 = v60;
                goto LABEL_52;
              }
              PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v63);
            }
            if ( v15 )
              WfpLowerIrqlFromDispatchLevel(v14);
            v36 = 1;
            goto LABEL_61;
          }
          v42 = v59;
          switch ( v59 )
          {
            case 1:
              v36 = 0;
              TlShimReleaseLayerCache(&v69);
              break;
            case 0:
              goto LABEL_102;
            case 2:
              v36 = 3;
              TlShimReleaseLayerCache(&v69);
              break;
            case 3:
              v36 = 2;
              TlShimReleaseLayerCache(&v69);
              break;
            default:
LABEL_102:
              v36 = 1;
              TlShimReleaseLayerCache(&v69);
              break;
          }
LABEL_53:
          if ( qword_140233FB8 )
          {
            v43 = 0;
            if ( v7 != 2 )
              v43 = 41;
            LOWORD(v52) = v61;
            LOWORD(v51) = v13;
            v44 = qword_140233FB8(v43, *a5, a5[1], 6LL, v51, v52, a5[6], v42, SpinLock);
            if ( v44 != 1 )
            {
              if ( v44 )
              {
                v46 = v44 - 2;
                if ( !v46 )
                {
                  v36 = 3;
                  goto LABEL_58;
                }
                if ( v46 == 1 )
                {
                  v36 = 2;
                  goto LABEL_58;
                }
              }
              v36 = 1;
              goto LABEL_58;
            }
            v36 = 0;
          }
LABEL_58:
          if ( !v36 && *((_BYTE *)a5 + 44) )
            v36 = WfpTlShimInspectFastLoopbackSendDatagram(SpinLock, v7, a5[6]) != 0;
          goto LABEL_61;
        }
        TlShimPurgeLayerCache(SpinLock, v69);
        TlShimReleaseLayerCache(&v69);
      }
    }
    v13 = a3;
    goto LABEL_12;
  }
  v47 = a5[4];
  if ( *(_DWORD *)(*(_QWORD *)(v47 + 48) + 12LL) != 131 )
  {
    ProfileIdFromInterface = *(_DWORD *)(v47 + 56);
    goto LABEL_10;
  }
  if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(SpinLock, v7, 6LL, a5) != 259 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a5[4], v48, *a5, (void *)a5[3], 0LL);
    goto LABEL_10;
  }
  v36 = 3;
LABEL_61:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v36;
}
