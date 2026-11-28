/*
 * XREFs of WfpAleAuthorizeConnect @ 0x14003F700
 * Callers:
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IpNlpGetNextHopFromPath @ 0x14003B4A0 (IpNlpGetNextHopFromPath.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     AleCacheConnectBypass @ 0x140041850 (AleCacheConnectBypass.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpAleAuthorizePort @ 0x1400610EC (WfpAleAuthorizePort.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     CheckConnectBypass @ 0x1400A8E70 (CheckConnectBypass.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleGetTickCount @ 0x1400AA3F0 (AleGetTickCount.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     AleFindOriginalRedirectRecordInList @ 0x14012B4C8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x14012EF0C (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     WfpAleValidateISCSIEndPoint @ 0x140175D24 (WfpAleValidateISCSIEndPoint.c)
 *     AleEdgeIFsInit @ 0x14017CA8C (AleEdgeIFsInit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  char *v12; // rdi
  KSPIN_LOCK v15; // rax
  unsigned __int16 v16; // r12
  volatile signed __int32 *v17; // r15
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // r14d
  const char *v22; // rsi
  __int64 v23; // rax
  _QWORD *NextHopFromPath; // rax
  volatile signed __int64 *v25; // r14
  _QWORD *v26; // rcx
  __int64 v27; // r13
  unsigned __int16 v28; // ax
  __int64 v29; // rax
  int v30; // r8d
  unsigned __int16 v31; // si
  __int64 v32; // rax
  signed int v33; // esi
  int ProfileIdFromInterface; // eax
  __int64 v35; // r14
  int v36; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  bool v41; // zf
  unsigned int *v42; // r10
  volatile signed __int32 *v43; // rax
  __int64 v44; // rdx
  unsigned int *v45; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // [rsp+28h] [rbp-108h]
  KSPIN_LOCK v52; // [rsp+38h] [rbp-F8h]
  int v53; // [rsp+48h] [rbp-E8h]
  int v54; // [rsp+50h] [rbp-E0h]
  int v55; // [rsp+90h] [rbp-A0h]
  char v56; // [rsp+B1h] [rbp-7Fh] BYREF
  unsigned __int16 v57; // [rsp+B2h] [rbp-7Eh]
  unsigned __int16 v58; // [rsp+B4h] [rbp-7Ch]
  char v59; // [rsp+B6h] [rbp-7Ah]
  PVOID P; // [rsp+B8h] [rbp-78h] BYREF
  int v61; // [rsp+C0h] [rbp-70h]
  __int64 v62; // [rsp+C8h] [rbp-68h]
  int v63; // [rsp+D0h] [rbp-60h] BYREF
  int v64; // [rsp+D4h] [rbp-5Ch] BYREF
  unsigned int *v65; // [rsp+D8h] [rbp-58h]
  _DWORD *v66; // [rsp+E0h] [rbp-50h] BYREF
  PVOID Context; // [rsp+E8h] [rbp-48h]
  PVOID v68; // [rsp+F0h] [rbp-40h]
  unsigned int *v69; // [rsp+F8h] [rbp-38h]
  __int64 v70; // [rsp+100h] [rbp-30h] BYREF
  unsigned __int32 v71; // [rsp+108h] [rbp-28h]
  int v72; // [rsp+10Ch] [rbp-24h]
  __int64 inserted; // [rsp+110h] [rbp-20h]
  __int64 v74; // [rsp+118h] [rbp-18h] BYREF
  __int64 v75; // [rsp+120h] [rbp-10h]
  __int64 TickCount; // [rsp+128h] [rbp-8h]
  __int64 v77; // [rsp+130h] [rbp+0h]
  _OWORD v78[2]; // [rsp+138h] [rbp+8h] BYREF
  __int128 v79; // [rsp+158h] [rbp+28h]
  __int64 v80; // [rsp+168h] [rbp+38h] BYREF
  __int128 v81; // [rsp+170h] [rbp+40h] BYREF
  __int128 v82; // [rsp+180h] [rbp+50h]
  __int64 v83; // [rsp+190h] [rbp+60h]

  v66 = a6;
  v12 = 0LL;
  v77 = a10;
  P = 0LL;
  v56 = 0;
  v61 = 0;
  Context = 0LL;
  v68 = 0LL;
  LODWORD(v75) = 0;
  v71 = 0;
  v65 = a4;
  v58 = a3;
  v62 = a2;
  v69 = a4;
  v57 = a5;
  v74 = 0LL;
  v70 = 0LL;
  memset(v78, 0, sizeof(v78));
  v80 = 0LL;
  v83 = 0LL;
  v79 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v64 = 0;
  v63 = 0;
  if ( a9 )
    _InterlockedOr(SpinLock + 12, 0x1000000u);
  *((_QWORD *)SpinLock + 46) = 0LL;
  *((_QWORD *)SpinLock + 48) = 0LL;
  *((_QWORD *)SpinLock + 50) = 0LL;
  if ( *((_DWORD *)SpinLock + 170) == 1 || (v15 = *((_QWORD *)SpinLock + 68)) != 0 && *(_DWORD *)(v15 + 680) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, a4, a5);
  v16 = *((_WORD *)SpinLock + 30);
  if ( !a11 )
  {
LABEL_7:
    _InterlockedOr(SpinLock + 12, 0x100000u);
    v17 = SpinLock + 13;
    _InterlockedOr(SpinLock + 13, 0x80u);
    v56 = 0;
    v59 = *(_BYTE *)(v62 + 24);
    inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    v18 = WfpPoolAllocNonPaged(344LL, 1886418758LL, &P);
    v21 = v18;
    if ( !v18 )
    {
      if ( v16 == 2 )
      {
        LOWORD(v61) = 48;
        if ( (unsigned int)KfdIsLayerEmpty(48LL) && (SpinLock[12] & 0x4000) == 0 )
        {
          WfpAleInitializeAleEpoch(48LL, SpinLock + 90);
          _InterlockedIncrement(&dword_14022F4B0);
          goto LABEL_62;
        }
        v12 = (char *)P;
        v22 = "*";
        *((_QWORD *)P + 7) = &dword_14022F4AC;
        *((_QWORD *)v12 + 6) = &dword_14022F4B0;
        LODWORD(v74) = 3;
        LODWORD(v75) = _byteswap_ulong(***(_DWORD ***)(v62 + 16));
        LODWORD(v70) = 3;
        v71 = _byteswap_ulong(*v65);
      }
      else
      {
        LOWORD(v61) = 50;
        if ( (unsigned int)KfdIsLayerEmpty(50LL) && (SpinLock[12] & 0x4000) == 0 )
        {
          WfpAleInitializeAleEpoch(50LL, SpinLock + 90);
          _InterlockedIncrement(&dword_14022F4D4);
          v12 = (char *)P;
          goto LABEL_23;
        }
        v12 = (char *)P;
        v22 = (const char *)&unk_1401E5DB4;
        *((_QWORD *)P + 7) = &dword_14022F4D0;
        *((_QWORD *)v12 + 6) = &dword_14022F4D4;
        LODWORD(v74) = 11;
        v40 = **(_QWORD **)(v62 + 16);
        v71 = (unsigned int)v65;
        v72 = HIDWORD(v69);
        v75 = v40;
        LODWORD(v70) = 11;
      }
      if ( (SpinLock[12] & 0x200) != 0
        || (v38 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock), v21 = v38, !v38) )
      {
        if ( *((_WORD *)SpinLock + 31)
          || (v52 = *((_QWORD *)SpinLock + 44),
              HIWORD(v51) = 0,
              (v49 = WfpAleAuthorizePort((_DWORD)SpinLock, v62, v58, *((unsigned __int16 *)SpinLock + 30))) == 0) )
        {
          v23 = CheckConnectBypass(SpinLock, v57, v78, &v81);
          v21 = v23;
          if ( !v23 )
          {
            NextHopFromPath = (_QWORD *)IpNlpGetNextHopFromPath(v66);
            if ( NextHopFromPath )
            {
              v25 = (volatile signed __int64 *)NextHopFromPath[1];
              Context = (PVOID)v25;
              if ( _InterlockedIncrement64(v25 + 19) <= 1 )
                __fastfail(0xEu);
              v26 = NextHopFromPath;
              v68 = NextHopFromPath;
            }
            else
            {
              v25 = 0LL;
              Context = 0LL;
              v26 = 0LL;
            }
            v27 = v62;
            *((_DWORD *)v12 + 3) = 2;
            *((_QWORD *)v12 + 2) = SpinLock;
            *((_QWORD *)v12 + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
            *((_QWORD *)v12 + 4) = a8;
            v28 = v58;
            *((_WORD *)v12 + 108) = v16;
            *((_QWORD *)v12 + 28) = v27;
            *((_WORD *)v12 + 116) = v28;
            if ( v16 == 2 )
              *(_DWORD *)(v12 + 234) = *v65;
            else
              *(_OWORD *)(v12 + 234) = *(_OWORD *)v65;
            *((_WORD *)v12 + 125) = v57;
            v29 = TickCount;
            *((_QWORD *)v12 + 32) = v25;
            *((_QWORD *)v12 + 33) = v26;
            *((_QWORD *)v12 + 9) = v29;
            v12[80] = 1;
            *((_QWORD *)v12 + 3) = WfpAlepAuthorizeConnectCompletion;
            WfpAleInsertEndpoint((__int64)SpinLock);
            v30 = (int)v22;
            v31 = v61;
            v32 = WfpAlepAuthorizeConnect(
                    (_DWORD)SpinLock,
                    (unsigned __int16)v61,
                    v30,
                    v27,
                    (__int64)&v74,
                    v58,
                    v59,
                    *(_QWORD *)(*(_QWORD *)(v27 + 8) + 16LL),
                    (__int64)v65,
                    (__int64)&v70,
                    v57,
                    (__int64)v68,
                    (__int64)v25,
                    (__int64)v12,
                    v81 == 4098,
                    a9,
                    inserted,
                    (__int64)&v56,
                    v77,
                    (__int64)&v81,
                    (__int64)&v64,
                    (__int64)&v63);
            v21 = v32;
            if ( !v32 )
            {
              _InterlockedIncrement(*((volatile signed __int32 **)v12 + 6));
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
                  SpinLock);
              }
              v21 = AleCacheConnectBypass((BYTE12(v82) & 0x10) != 0, v31, SpinLock, v78);
            }
          }
        }
        else
        {
          v21 = WfpReportSysErrorAsNtStatus(v50, (int)"WFP_ERROR_NONE", v49);
        }
      }
      goto LABEL_23;
    }
LABEL_62:
    v12 = (char *)P;
    goto LABEL_23;
  }
  v17 = SpinLock + 13;
  if ( (SpinLock[13] & 0x2000) != 0 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 56));
    v47 = 80LL;
    v44 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
    if ( (_WORD)v44 != 23 )
      v47 = 76LL;
    v45 = (unsigned int *)(OriginalRedirectRecordInList + v47);
  }
  else
  {
    v44 = v16;
    v45 = a4;
  }
  v48 = WfpAleValidateRemoteAddressAndProxyInRecord(v45, v44, a11);
  v21 = v48;
  if ( !v48 )
  {
    if ( !*((_QWORD *)SpinLock + 91) )
    {
      NetioNrtReferenceRecord(a11);
      *((_QWORD *)SpinLock + 91) = a11;
    }
    goto LABEL_7;
  }
  while ( 1 )
  {
LABEL_23:
    if ( v56 )
    {
      v33 = 259;
      goto LABEL_35;
    }
    v33 = v21;
    if ( v21 < 0 )
    {
      v43 = &dword_14022F4AC;
      if ( v16 != 2 )
        v43 = &dword_14022F4D0;
      _InterlockedIncrement(v43);
      LODWORD(v81) = 4097;
    }
    else
    {
      if ( Context )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(Context, v19, v62, v68, 0LL);
        AleEdgeIFsInit(
          (_DWORD)SpinLock + 304,
          (_DWORD)SpinLock + 360,
          *((_QWORD *)Context + 2),
          0,
          ProfileIdFromInterface);
      }
      else
      {
        AleEdgeIFsInit((_DWORD)SpinLock + 304, (_DWORD)SpinLock + 360, 0, 0, 0);
        _InterlockedOr(v17, 0x8000u);
      }
      if ( v21 == 259 )
        goto LABEL_35;
    }
    v35 = 0LL;
    v69 = 0LL;
    P = 0LL;
    v36 = *((_DWORD *)SpinLock + 12);
    inserted = 0LL;
    v66 = 0LL;
    if ( (v36 & 0x200) != 0 )
      break;
    v39 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
    v21 = v39;
    if ( !v39 )
    {
      v35 = inserted;
      break;
    }
  }
  LOBYTE(v20) = 5;
  WfpAlepAuthTelemetry(v12, 0LL, 0LL, v20);
  if ( (_DWORD)v81 == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v66, &P);
      LOBYTE(v55) = a9;
      LOWORD(v54) = *((_WORD *)SpinLock + 20);
      LOWORD(v53) = v57;
      LOWORD(v52) = v58;
      LOWORD(v51) = *((_WORD *)SpinLock + 30);
      WfpAleAuditEvent(
        5157LL,
        16LL,
        (unsigned __int16)v61,
        *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
        v51,
        v62,
        v52,
        v65,
        v53,
        v54,
        *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
        v66,
        P,
        v82,
        v81,
        v64,
        v63,
        v55);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    v41 = *((_QWORD *)SpinLock + 31) == 0LL;
    v66 = 0LL;
    P = 0LL;
    if ( v41 )
      goto LABEL_51;
    WfpAleQueryPeerTokenInformation(SpinLock, &v66, &P);
    if ( v66 )
      v35 = **(_QWORD **)(*((_QWORD *)v66 + 28) + 8LL);
    if ( !P )
LABEL_51:
      v42 = v69;
    else
      v42 = **(unsigned int ***)(*((_QWORD *)P + 28) + 8LL);
    LOBYTE(v55) = a9;
    LOWORD(v54) = *((_WORD *)SpinLock + 20);
    LOWORD(v53) = v57;
    LOWORD(v52) = v58;
    LOWORD(v51) = *((_WORD *)SpinLock + 30);
    WfpAleAuditEvent(
      5156LL,
      8LL,
      (unsigned __int16)v61,
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
      v51,
      v62,
      v52,
      v65,
      v53,
      v54,
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
      v35,
      v42,
      v82,
      v81,
      v64,
      v63,
      v55);
  }
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v68 )
    IpNlpDereferenceNextHop((volatile signed __int64 *)v68);
LABEL_35:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  if ( v80 )
  {
    WfpPoolFree(&v80);
    v80 = 0LL;
    DWORD2(v79) = 0;
  }
  if ( v33 < 0 )
    WfpReportStatus(v33, (int)"WfpAleAuthorizeConnect", 1283);
  return (unsigned int)v33;
}
