/*
 * XREFs of WfpTlShimInspectSendTcpDatagram
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     FwppGetPacketInfo
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     Ipv4AddressScope
 *     memset
 *     PplFreeToLookasideList
 *     TlShimCacheMatchedFilterList
 *     TlShimDirectClassify
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimLookupLayerCache
 *     TlShimMarshalOutTransportFields
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpBufferCopy
 *     WfpGetProfileIdFromInterface
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpShimIndicateDiscardGeneral
 *     WfpTlShimInspectFastLoopbackSendDatagram
 *     WPP_SF_sd
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        _DWORD *SpinLock,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 *a5,
        int a6,
        int *a7)
{
  __int16 v7; // r13
  int v9; // edi
  bool v10; // zf
  int v11; // r15d
  bool v12; // r12
  int ProfileIdFromInterface; // eax
  unsigned __int16 v14; // r12
  KIRQL v15; // di
  char v16; // bl
  __int64 v17; // rcx
  __int64 v18; // rcx
  SCOPE_ID *v19; // r13
  _DWORD *v20; // rdi
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // r8
  __int16 v23; // r12
  int v24; // eax
  signed __int64 inserted; // rax
  __int64 v26; // rcx
  signed __int64 v27; // rax
  _DWORD *v28; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v29; // rbx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v30; // ebx
  const IN6_ADDR *v31; // r15
  SCOPE_LEVEL v32; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v33; // ecx
  _OWORD *PacketInfo; // rax
  unsigned __int16 v35; // r12
  __int64 v36; // rcx
  unsigned int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rdx
  _BYTE *v41; // r13
  __int64 v42; // r12
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v43; // edi
  unsigned int v44; // r10d
  int v45; // eax
  __int64 v46; // rdi
  int v47; // eax
  __int64 v48; // rcx
  __int16 v49; // dx
  __int64 v50; // rax
  __int64 v51; // rbx
  int v52; // [rsp+20h] [rbp-E0h]
  _WORD *v53; // [rsp+28h] [rbp-D8h]
  char v54; // [rsp+50h] [rbp-B0h]
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  int v56; // [rsp+60h] [rbp-A0h]
  char v58; // [rsp+66h] [rbp-9Ah]
  KIRQL v59; // [rsp+67h] [rbp-99h]
  SCOPE_ID ScopeId; // [rsp+68h] [rbp-98h] BYREF
  __int16 v61; // [rsp+6Ch] [rbp-94h]
  __int16 v62; // [rsp+6Eh] [rbp-92h]
  int v63; // [rsp+70h] [rbp-90h] BYREF
  SCOPE_ID *v64; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v65; // [rsp+80h] [rbp-80h] BYREF
  __int64 v66; // [rsp+88h] [rbp-78h] BYREF
  SCOPE_ID *v67; // [rsp+90h] [rbp-70h]
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69[2]; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK v70; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v72[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v73[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v74; // [rsp+118h] [rbp+18h]
  __int64 v75; // [rsp+128h] [rbp+28h]

  v7 = a2;
  v61 = a2;
  v62 = a4;
  v9 = 16;
  if ( a2 != 2 )
  {
    LOWORD(v9) = 18;
  }
  v10 = (SpinLock[13] & 0x20000) == 0;
  v11 = SpinLock[13] & 0x20000;
  v63 = v9;
  v66 = 0LL;
  v12 = !v10;
  LODWORD(v67) = 0;
  WORD2(v67) = 0;
  v64 = 0LL;
  v65 = 0LL;
  LODWORD(v75) = 0;
  ScopeId.0 = 0;
  *(_OWORD *)P = 0LL;
  memset(v72, 0, sizeof(v72));
  *(_OWORD *)v73 = 0LL;
  v74 = 0LL;
  *(_OWORD *)v69 = 0LL;
  if ( a2 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
    {
      goto LABEL_5;
    }
LABEL_67:
    v37 = 0;
    v56 = 1;
LABEL_52:
    v43 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v56;
    v14 = a3;
    goto LABEL_53;
  }
  if ( (unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_67;
  }
LABEL_5:
  if ( (SpinLock[12] & 0x40000000) != 0 || (SpinLock[12] & 0x800) != 0 )
  {
    return 1LL;
  }
  if ( a7 )
  {
    ProfileIdFromInterface = *a7;
    v55 = *a7;
    P[1] = 0LL;
    LODWORD(P[0]) = 0;
    if ( SpinLock && (SpinLock[50] & 0x4000) != 0 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleCopySecurityRealmIdFromEndpoint");
      v50 = WfpBufferCopy(*((void **)SpinLock + 34), (unsigned int)SpinLock[66], 'RSpI', &P[1]);
      LODWORD(P[0]) = SpinLock[66];
      v51 = v50;
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      if ( !v51 )
      {
        goto LABEL_101;
      }
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 'RSpI');
      }
      P[1] = 0LL;
      LODWORD(P[0]) = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAleCopySecurityRealmIdFromEndpoint",
          v51);
        ProfileIdFromInterface = v55;
      }
      else
      {
LABEL_101:
        ProfileIdFromInterface = v55;
      }
    }
LABEL_10:
    if ( *((_QWORD *)SpinLock + 43) )
    {
      v70 = TlShimLookupLayerCache(SpinLock, v9, ProfileIdFromInterface);
      v46 = v70;
      if ( v70 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v63, (__int64)(SpinLock + 90));
        if ( SpinLock[90] == *(_DWORD *)(v46 + 44) )
        {
          v54 = v12;
          v14 = a3;
          if ( !TlShimDirectClassify(
                  (__int64)SpinLock,
                  v7,
                  v46,
                  6,
                  a3,
                  v62,
                  0LL,
                  (__int64)a5,
                  a6,
                  0,
                  v54,
                  (int *)&ScopeId) )
          {
            TlShimPurgeLayerCache((__int64)SpinLock, v46);
            TlShimReleaseLayerCache((__int64)&v70);
LABEL_12:
            v15 = 0;
            v16 = 0;
            v59 = 0;
            v58 = 0;
            if ( KeGetCurrentIrql() < 2u )
            {
              v16 = 1;
              v59 = WfpRaiseIrqlToDispatchLevel();
              v58 = 1;
              v15 = v59;
            }
            LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
            v18 = 9 * v17;
            if ( !*((_BYTE *)gPerProcessorContext + 8 * v18 + 32) )
            {
              v19 = (SCOPE_ID *)*((_QWORD *)gPerProcessorContext + v18 + 3);
              v20 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v18 + 2);
              *((_BYTE *)gPerProcessorContext + 8 * v18 + 32) = 1;
              goto LABEL_16;
            }
            if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v64) )
            {
              if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v65) )
              {
                v19 = v64;
                v20 = v65;
LABEL_16:
                v64 = v19;
                memset(v19, 0, 0x2A0uLL);
                memset(v20, 0, 0x2A8uLL);
                v21 = v62;
                *((_QWORD *)v20 + 79) = v20 + 156;
                *((_QWORD *)v20 + 78) = v20 + 156;
                v22 = v14;
                v23 = v61;
                v24 = TlShimMarshalOutTransportFields(
                        v61,
                        6u,
                        v22,
                        v21,
                        a5,
                        v55,
                        *((_BYTE *)a5 + 44) != 0,
                        (__int64)P,
                        (__int64)v19);
                v10 = SpinLock[170] == 1;
                LOWORD(v66) = v63;
                HIDWORD(v66) = v24;
                v67 = v19;
                v65 = 0LL;
                if ( v10 )
                {
                  v20[1] |= 0x80000u;
                }
                v20[11] = a6;
                if ( v11 )
                {
                  v20[1] |= 8u;
                }
                *v20 |= 0xC80u;
                v20[20] = ***(_DWORD ***)(*a5 + 8);
                inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
                if ( inserted )
                {
                  *v20 |= 0x8000u;
                  *((_QWORD *)v20 + 14) = inserted;
                  v26 = *((_QWORD *)SpinLock + 68);
                  if ( v26 )
                  {
                    v27 = WfpAleQueryOrInsertEndpointHandle(v26);
                    if ( v27 )
                    {
                      *v20 |= 0x4000000u;
                      *((_QWORD *)v20 + 24) = v27;
                    }
                  }
                }
                if ( !KfdAleAcquireFlowHandleForFlow((__int64)SpinLock, 0LL, (__int64)&v65) )
                {
                  v28 = v65;
                  *v20 |= 2u;
                  *((_QWORD *)v20 + 4) = v28;
                  KfdAleReleaseFlowHandleForFlow((__int64)SpinLock);
                }
                v29 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)a5[7];
                if ( v29 )
                {
                  v30 = v29[2];
                  ScopeId.0 = v30;
                  if ( !*(_DWORD *)&v30 )
                  {
                    goto LABEL_35;
                  }
                  v31 = (const IN6_ADDR *)a5[1];
                  if ( v23 == 23 )
                  {
                    IN6_UNCANONICALIZE_SCOPE_ID(v31, &ScopeId);
                    v30 = ScopeId.0;
                  }
                  else
                  {
                    v32 = Ipv4AddressScope(v31->u.Byte);
                    if ( v32 == ScopeLevelGlobal || v31->u.Byte[0] == 127 )
                    {
                      v30 = 0;
                      v33 = 0;
                    }
                    else
                    {
                      v33 = v30;
                    }
                    if ( *(unsigned int *)&v33 >> 28 == v32 )
                    {
                      v30 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&v33 & 0xFFFFFFF);
                    }
                  }
                }
                else
                {
                  v30 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)*((_DWORD *)a5 + 16);
                }
                if ( v30 )
                {
                  *v20 |= 0x20000u;
                  v20[30] = v30;
                }
LABEL_35:
                *(_QWORD *)&v72[0] = SpinLock;
                *((_QWORD *)v20 + 1) = v72;
                PacketInfo = FwppGetPacketInfo(a5[6]);
                if ( PacketInfo && PacketInfo != MmBadPointer )
                {
                  *((_OWORD *)v20 + 23) = PacketInfo[22];
                }
                v35 = v63;
                v69[1] = (__int64)v69;
                v69[0] = (__int64)v69;
                v36 = (unsigned __int16)v63;
                *((_QWORD *)v20 + 64) = v69;
                v37 = KfdClassify(v36, (__int64)&v66, (__int64)v20, a5[6], 0LL, (__int64)v73);
                HIDWORD(v38) = HIDWORD(qword_140233FB0);
                if ( qword_140233FB0
                  && (v39 = a5[6],
                      LOWORD(v63) = 0,
                      ScopeId.0 = 0,
                      v38 = qword_140233FB0(SpinLock, v39, &v63, &ScopeId),
                      (_DWORD)v38) )
                {
                  v19[42].0 = ScopeId.0;
                  *(_WORD *)&v19[22].0 = __ROR2__(v63, 8);
                  *((_QWORD *)v20 + 64) = 0LL;
                  v38 = KfdClassify(v35, (__int64)&v66, (__int64)v20, a5[6], 0LL, (__int64)v73);
                  v37 = v38;
                  if ( v20[134] )
                  {
                    goto LABEL_43;
                  }
                }
                else if ( v20[134] )
                {
                  v38 = TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, v35, v20[132], v55, (__int64)v69, v53);
                  if ( (int)v38 < 0 )
                  {
LABEL_43:
                    v38 = KfdReleaseCachedFilters((__int64)v69);
                  }
                }
                if ( v37 )
                {
                  HIDWORD(v38) = 0;
                  *(_OWORD *)v73 = 0LL;
                  LODWORD(v73[0]) = 4097;
                  v74 = 0LL;
                  v75 = 0LL;
                }
                else if ( LODWORD(v73[0]) != 4097 )
                {
                  v56 = 1;
                  goto LABEL_47;
                }
                if ( (BYTE12(v74) & 1) != 0 )
                {
                  v37 = 3;
                  v56 = 2;
                }
                else
                {
                  *((_QWORD *)v20 + 64) = 0LL;
                  v56 = 0;
                  v38 = WfpShimIndicateDiscardGeneral(
                          v35,
                          (unsigned __int16 *)&v66,
                          (__int64)v20,
                          a5[6],
                          0,
                          (__int64)v73);
                  v37 = 1;
                }
LABEL_47:
                LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
                v41 = gPerProcessorContext;
                v42 = 9 * v38;
                KfdReleaseTerminatingFilters((__int64)(v20 + 156));
                if ( v64 == *(SCOPE_ID **)&v41[8 * v42 + 24] )
                {
                  v41[8 * v42 + 32] = 0;
                }
                else
                {
                  PplFreeToLookasideList((__int64)gMetadataLookasideList, v20);
                  PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v64);
                }
                if ( v58 )
                {
                  WfpLowerIrqlFromDispatchLevel(v59);
                }
                v7 = v61;
                goto LABEL_52;
              }
              PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v64);
            }
            if ( v16 )
            {
              WfpLowerIrqlFromDispatchLevel(v15);
            }
            v37 = 1;
            goto LABEL_61;
          }
          v43 = ScopeId.0;
          switch ( ScopeId.Value )
          {
            case 1u:
              v37 = 0;
              TlShimReleaseLayerCache((__int64)&v70);
              break;
            case 0u:
              goto LABEL_104;
            case 2u:
              v37 = 3;
              TlShimReleaseLayerCache((__int64)&v70);
              break;
            case 3u:
              v37 = 2;
              TlShimReleaseLayerCache((__int64)&v70);
              break;
            default:
LABEL_104:
              v37 = 1;
              TlShimReleaseLayerCache((__int64)&v70);
              break;
          }
LABEL_53:
          if ( qword_140233FB8 )
          {
            v44 = 0;
            if ( v7 != 2 )
            {
              v44 = 41;
            }
            LOWORD(v53) = v62;
            LOWORD(v52) = v14;
            v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))qword_140233FB8)(
                    v44,
                    *a5,
                    a5[1],
                    6LL,
                    v52,
                    (_DWORD)v53,
                    a5[6],
                    v43,
                    SpinLock);
            if ( v45 != 1 )
            {
              if ( v45 )
              {
                v47 = v45 - 2;
                if ( !v47 )
                {
                  v37 = 3;
                  goto LABEL_58;
                }
                if ( v47 == 1 )
                {
                  v37 = 2;
                  goto LABEL_58;
                }
              }
              v37 = 1;
              goto LABEL_58;
            }
            v37 = 0;
          }
LABEL_58:
          if ( !v37 && *((_BYTE *)a5 + 44) )
          {
            v37 = WfpTlShimInspectFastLoopbackSendDatagram((__int64)SpinLock, v7, a5[6]) != 0;
          }
          goto LABEL_61;
        }
        TlShimPurgeLayerCache((__int64)SpinLock, v46);
        TlShimReleaseLayerCache((__int64)&v70);
      }
    }
    v14 = a3;
    goto LABEL_12;
  }
  v48 = a5[4];
  if ( *(_DWORD *)(*(_QWORD *)(v48 + 48) + 12LL) != 131 )
  {
    ProfileIdFromInterface = *(_DWORD *)(v48 + 56);
    v55 = ProfileIdFromInterface;
    goto LABEL_10;
  }
  if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface((__int64)SpinLock, v7, 6, (__int64)a5) != 259 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a5[4], v49, *a5, (char *)a5[3], 0LL);
    v55 = ProfileIdFromInterface;
    goto LABEL_10;
  }
  v37 = 3;
LABEL_61:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  return v37;
}
