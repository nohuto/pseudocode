/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C013ACDC (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C013B48C (TlShimLookupLayerCache.c)
 *     TlShimMarshalInTransportFields @ 0x1C013B50C (TlShimMarshalInTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C013B920 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C013B980 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C013BBB4 (TlShimSetInTransportMetadata.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013E6FC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013E7AC (MarshalOutTransportLayerAuditV2.c)
 *     AleIsReauthNeeded @ 0x1C01420E8 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0143CD0 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        __int64 a9,
        char *a10)
{
  __int64 v12; // rbx
  __int16 v14; // ax
  char v16; // r14
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // rcx
  char *v20; // rdx
  int v21; // eax
  __int64 v23; // rcx
  __int64 ProfileIdFromInterface; // rdx
  int v25; // ecx
  _BYTE *v26; // rax
  char CanPermitTcpDatagramGroup; // al
  bool v28; // zf
  char IsReauthNeeded; // al
  unsigned __int16 v30; // di
  __int64 v31; // rdx
  int v32; // eax
  void *v33; // rax
  __int64 v34; // rcx
  void *v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r9
  int v39; // ecx
  char v40; // al
  int v41; // ecx
  __int64 v42; // rcx
  int v43; // [rsp+20h] [rbp-E0h]
  __int64 v44; // [rsp+28h] [rbp-D8h]
  int v45; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v46; // [rsp+60h] [rbp-A0h]
  char v47; // [rsp+62h] [rbp-9Eh]
  unsigned int v48; // [rsp+64h] [rbp-9Ch]
  char v49[4]; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+6Ch] [rbp-94h] BYREF
  int v51; // [rsp+70h] [rbp-90h] BYREF
  void *v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+90h] [rbp-70h] BYREF
  int v56; // [rsp+94h] [rbp-6Ch] BYREF
  int v57; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v58[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v59[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v60; // [rsp+B4h] [rbp-4Ch]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  int v62; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-38h]
  char *v64; // [rsp+D0h] [rbp-30h]
  _QWORD v65[10]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v66[24]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v67[6]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v68[10]; // [rsp+178h] [rbp+78h] BYREF
  int v69[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v70; // [rsp+1B0h] [rbp+B0h]
  char v71; // [rsp+1BCh] [rbp+BCh]

  v54 = a5;
  v53 = a9;
  v12 = 0LL;
  if ( a1 )
    v12 = a1;
  v64 = a10;
  v51 = 0;
  v62 = 0;
  v14 = 14;
  v63 = 0LL;
  v56 = 0;
  if ( a2 == 2 )
    v14 = 12;
  v48 = 0;
  v46 = v14;
  v16 = 1;
  v55 = 0;
  v47 = 0;
  v49[0] = 0;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
      goto LABEL_7;
  }
  else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
  {
LABEL_7:
    v18 = 1;
    v50 = 1;
    goto LABEL_8;
  }
  v23 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = (unsigned int)WfpGetProfileIdFromInterface(
                                             v23,
                                             v17,
                                             *(_QWORD *)(a6 + 32),
                                             0LL,
                                             *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(unsigned int *)(v23 + 48);
  v48 = ProfileIdFromInterface;
  if ( !v12 )
  {
LABEL_61:
    v30 = v46;
    goto LABEL_62;
  }
  v25 = *(_DWORD *)(v12 + 32);
  if ( (v25 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    LODWORD(ProfileIdFromInterface) = v48;
    v51 = 256;
    goto LABEL_53;
  }
  if ( (v25 & 0x1000) == 0 )
  {
    InitializeEndpointContextFromParentContext(a1);
    ProfileIdFromInterface = v48;
  }
  v26 = (_BYTE *)v53;
  if ( v53 )
  {
    if ( *(_BYTE *)v53 )
      goto LABEL_53;
    if ( a6 == v54 )
    {
      CanPermitTcpDatagramGroup = WfpAleCanPermitTcpDatagramGroup(a1, ProfileIdFromInterface, v54);
      LODWORD(ProfileIdFromInterface) = v48;
      v28 = CanPermitTcpDatagramGroup == 0;
      v26 = (_BYTE *)v53;
      if ( !v28 )
      {
        *(_BYTE *)v53 = 1;
        goto LABEL_53;
      }
      v47 = 1;
    }
    if ( *v26 )
      goto LABEL_53;
  }
  IsReauthNeeded = AleIsReauthNeeded(v12, ProfileIdFromInterface, a6, 0, (__int64)&v56, (__int64)&v55, (__int64)v49);
  LODWORD(ProfileIdFromInterface) = v48;
  if ( IsReauthNeeded )
  {
    v16 = 0;
    v51 = 256;
  }
  else
  {
    v16 = 1;
  }
LABEL_53:
  v28 = *(_QWORD *)(v12 + 312) == 0LL;
  v30 = v46;
  v63 = *(_QWORD *)(v12 + 240);
  v62 = *(_DWORD *)(v12 + 232);
  if ( !v28 )
  {
    v54 = TlShimLookupLayerCache(v12, v46, (unsigned int)ProfileIdFromInterface);
    if ( v54 )
    {
      KfdGetLayerCacheEpoch(v46, v12 + 344);
      if ( *(_DWORD *)(v12 + 344) == *(_DWORD *)(v54 + 44) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(v12, a2, v54, 6, a3, a4, a6, 0LL, a8, v16 == 0, 0, (__int64)&v50) )
        {
          TlShimReleaseLayerCache(&v54);
          v18 = v50;
LABEL_79:
          if ( !v18 )
          {
            v37 = *(_QWORD *)(a6 + 8);
            if ( (*(_DWORD *)(v37 + 136) & 0x400000) != 0 )
            {
              LOWORD(v44) = a4;
              LOWORD(v43) = a3;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C01C4150)(
                a2,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v43,
                v44,
                v37,
                a8);
            }
LABEL_14:
            if ( v12 && (*(_DWORD *)(v12 + 32) & 0x100000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x200000u);
              v18 = v50;
            }
            if ( v18 != 1 )
              return v18;
            v18 = 0;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
              return 1;
            memset(v65, 0, sizeof(v65));
            v65[1] = *(_QWORD *)(a6 + 8);
            v65[2] = v12;
            LODWORD(v65[8]) = 1;
            v65[3] = a6;
            LOWORD(v65[0]) = 78;
            LOWORD(v65[5]) = a2;
            WORD1(v65[5]) = a3;
            WORD2(v65[5]) = a4;
            LODWORD(v65[6]) = 6;
            if ( v12 )
            {
              if ( *(_DWORD *)(v12 + 24) != 6 || (*(_DWORD *)(v12 + 32) & 0x10) != 0 )
                v12 = *(_QWORD *)(v12 + 456);
              if ( v12 && *(_DWORD *)(v12 + 640) == 1 )
                LODWORD(v65[8]) = 3;
            }
            v21 = KfdClassify2(v65, v69);
            if ( v21 )
            {
              if ( v21 < 0 )
                goto LABEL_95;
            }
            else
            {
              if ( v69[0] == 4097 )
              {
                v18 = 2 * (v71 & 1);
                goto LABEL_95;
              }
              v18 = 1;
            }
            if ( v69[0] != 4097 )
              return v18;
LABEL_95:
            WfpAcquireSpinLock(&gWfpAudit, v66);
            memset(&dword_1C01C3D88, 0, 0x2E0uLL);
            qword_1C01C3EA0 = v70;
            word_1C01C3EE0 = 16;
            dword_1C01C3D88 = 1;
            qword_1C01C3E90 = LOWORD(v65[0]);
            dword_1C01C3EA8 = 5152;
            byte_1C01C4048 = 1;
            if ( LOWORD(v65[0]) == 78 )
            {
              MarshalInTransportLayerAuditV2(v65, &dword_1C01C3D88);
            }
            else if ( LOWORD(v65[0]) == 79 )
            {
              MarshalOutTransportLayerAuditV2(v65, &dword_1C01C3D88);
            }
            KfdAuditEvent(&dword_1C01C3D88);
            KfdDiagnoseEvent(&dword_1C01C3D88);
            WfpReleaseSmallWriteLock(v42, v66);
            return v18;
          }
          if ( v18 != 1 )
            goto LABEL_14;
LABEL_8:
          if ( !qword_1C01C4140 )
            goto LABEL_12;
          v19 = 41LL;
          if ( a2 == 2 )
            v19 = 0LL;
          LOBYTE(v45) = *(_BYTE *)(a6 + 16) & 1;
          LOWORD(v44) = a4;
          LOWORD(v43) = a3;
          v50 = qword_1C01C4140(
                  v19,
                  *(_QWORD *)(a6 + 32),
                  *(_QWORD *)(a6 + 24),
                  6LL,
                  v43,
                  v44,
                  v12,
                  v45,
                  *(_QWORD *)(a6 + 8));
          v18 = v50;
          if ( v50 == 1 )
          {
LABEL_12:
            v20 = v64;
            *v64 = v16;
            if ( !v16 )
            {
              v39 = v56;
              *((_DWORD *)v20 + 2) = v48;
              v20[1] = v47;
              v40 = v49[0];
              *((_DWORD *)v20 + 1) = v39;
              v41 = v55;
              v20[2] = v40;
              *((_DWORD *)v20 + 3) = v41;
            }
          }
          goto LABEL_14;
        }
        v31 = v54;
      }
      else
      {
        v31 = v54;
      }
      TlShimPurgeLayerCache(v12, v31);
      TlShimReleaseLayerCache(&v54);
      goto LABEL_61;
    }
  }
LABEL_62:
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v53, &v52, 0LL, 0LL) )
  {
    v32 = v51;
    if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
      v32 = v51 | 1;
    v60 = TlShimMarshalInTransportFields(a2, 6, a3, a4, a6, v48, v32, (__int64)&v62, v53);
    v61 = v53;
    v59[0] = v30;
    TlShimSetInTransportMetadata(v12, a6, a7, a8, v16, (__int64)v67, v52);
    v58[1] = v58;
    v58[0] = v58;
    v33 = v52;
    if ( v12 )
      *((_QWORD *)v52 + 64) = v58;
    v50 = KfdClassify(v30, v59, v33, *(_QWORD *)(a6 + 8), 0LL, v68);
    if ( qword_1C01C4128 && (unsigned int)qword_1C01C4128(*(_QWORD *)(a6 + 8), &v51, &v57) )
    {
      v34 = v53;
      *(_DWORD *)(v53 + 152) = v57;
      *(_WORD *)(v34 + 88) = v51;
      v35 = v52;
      *((_QWORD *)v52 + 64) = 0LL;
      v50 = KfdClassify(v30, v59, v35, *(_QWORD *)(a6 + 8), 0LL, v68);
    }
    else if ( v12 )
    {
      v36 = v52;
      if ( !*((_DWORD *)v52 + 134) )
      {
LABEL_73:
        if ( v50 )
        {
          memset(v68, 0, sizeof(v68));
          v36 = v52;
          v68[0] = 4097;
        }
        else if ( v68[0] != 4097 )
        {
          v18 = 1;
          goto LABEL_77;
        }
        if ( (v68[7] & 1) == 0 )
        {
          v18 = 0;
          v36[64] = 0LL;
          v38 = *(_QWORD *)(a6 + 8);
          v50 = 0;
          WfpShimIndicateDiscardGeneral(v46, (unsigned int)v59, (_DWORD)v36, v38, 0, (__int64)v68);
          goto LABEL_78;
        }
        v18 = 2;
LABEL_77:
        v50 = v18;
LABEL_78:
        WfpShimReturnStorageForClassifyValues(&v53, &v52, 0LL, 0LL);
        goto LABEL_79;
      }
      if ( (int)TlShimCacheMatchedFilterList(v12, v30, *((_DWORD *)v52 + 132), v48, (__int64)v58, v44) >= 0 )
      {
LABEL_72:
        v36 = v52;
        goto LABEL_73;
      }
LABEL_71:
      KfdReleaseCachedFilters(v58);
      goto LABEL_72;
    }
    v36 = v52;
    if ( !*((_DWORD *)v52 + 134) )
      goto LABEL_73;
    goto LABEL_71;
  }
  return 0LL;
}
