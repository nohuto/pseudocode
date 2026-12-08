/*
 * XREFs of WfpAleAuthorizeConnect
 * Callers:
 *     InetInspectConnect
 * Callees:
 *     __security_check_cookie
 *     AleCacheConnectBypass
 *     AleEdgeIFsInit
 *     AleFindOriginalRedirectRecordInList
 *     AleGetTickCount
 *     CheckConnectBypass
 *     InitializeEndpointContextFromParentContext
 *     IpNlpDereferenceNextHop
 *     IpNlpGetNextHopFromPath
 *     IppDereferenceInterface
 *     WfpAleAuditEvent
 *     WfpAleAuthorizePort
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAleInitializeAleEpoch
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthTelemetry
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleValidateISCSIEndPoint
 *     WfpAleValidateRemoteAddressAndProxyInRecord
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        KSPIN_LOCK a11)
{
  char *v12; // rdi
  KSPIN_LOCK v15; // rax
  __int16 v16; // r12
  volatile signed __int32 *v17; // r15
  __int64 v18; // rax
  __int16 v19; // dx
  __int64 v20; // r14
  const char *v21; // rsi
  __int64 v22; // rax
  _QWORD *NextHopFromPath; // rax
  volatile signed __int64 *v24; // r14
  _QWORD *v25; // rcx
  __int64 v26; // r13
  __int16 v27; // ax
  ULONG64 v28; // rax
  unsigned __int16 *v29; // r8
  unsigned __int16 v30; // si
  signed int v31; // esi
  int ProfileIdFromInterface; // eax
  unsigned __int64 v33; // r14
  int v34; // eax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  bool v39; // zf
  unsigned __int64 v40; // r10
  volatile signed __int32 *v41; // rax
  __int16 v42; // dx
  unsigned int *v43; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // rcx
  int v49; // [rsp+20h] [rbp-110h]
  char v50; // [rsp+B1h] [rbp-7Fh] BYREF
  __int16 v51; // [rsp+B2h] [rbp-7Eh]
  __int16 v52; // [rsp+B4h] [rbp-7Ch]
  char v53; // [rsp+B6h] [rbp-7Ah]
  PVOID P; // [rsp+B8h] [rbp-78h] BYREF
  int v55; // [rsp+C0h] [rbp-70h]
  __int64 v56; // [rsp+C8h] [rbp-68h]
  unsigned int v57; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int v58; // [rsp+D4h] [rbp-5Ch] BYREF
  unsigned int *v59; // [rsp+D8h] [rbp-58h]
  _DWORD *v60; // [rsp+E0h] [rbp-50h] BYREF
  PVOID Context; // [rsp+E8h] [rbp-48h]
  PVOID v62; // [rsp+F0h] [rbp-40h]
  unsigned int *v63; // [rsp+F8h] [rbp-38h]
  __int64 v64; // [rsp+100h] [rbp-30h] BYREF
  unsigned __int32 v65; // [rsp+108h] [rbp-28h]
  int v66; // [rsp+10Ch] [rbp-24h]
  __int64 inserted; // [rsp+110h] [rbp-20h]
  __int128 v68; // [rsp+118h] [rbp-18h] BYREF
  ULONG64 TickCount; // [rsp+128h] [rbp-8h]
  __int64 v70; // [rsp+130h] [rbp+0h]
  _OWORD v71[2]; // [rsp+138h] [rbp+8h] BYREF
  __int128 v72; // [rsp+158h] [rbp+28h]
  void *v73; // [rsp+168h] [rbp+38h] BYREF
  __int128 v74; // [rsp+170h] [rbp+40h] BYREF
  __int128 v75; // [rsp+180h] [rbp+50h]
  __int64 v76; // [rsp+190h] [rbp+60h]

  v60 = a6;
  v12 = 0LL;
  v70 = a10;
  P = 0LL;
  v50 = 0;
  v55 = 0;
  Context = 0LL;
  v62 = 0LL;
  DWORD2(v68) = 0;
  v65 = 0;
  v59 = a4;
  v52 = a3;
  v56 = a2;
  v63 = a4;
  v51 = a5;
  *(_QWORD *)&v68 = 0LL;
  v64 = 0LL;
  memset(v71, 0, sizeof(v71));
  v73 = 0LL;
  v76 = 0LL;
  v72 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v58 = 0;
  v57 = 0;
  if ( a9 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
  }
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( *((_DWORD *)SpinLock + 170) == 1 || (v15 = SpinLock[68]) != 0 && *(_DWORD *)(v15 + 680) == 1 )
  {
    WfpAleValidateISCSIEndPoint((__int64)SpinLock, a2, a4, a5);
  }
  v16 = *((_WORD *)SpinLock + 30);
  if ( !a11 )
  {
LABEL_7:
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x100000u);
    v17 = (volatile signed __int32 *)SpinLock + 13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80u);
    v50 = 0;
    v53 = *(_BYTE *)(v56 + 24);
    inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    v18 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &P);
    LODWORD(v20) = v18;
    if ( !v18 )
    {
      if ( v16 == 2 )
      {
        LOWORD(v55) = 48;
        if ( (unsigned int)KfdIsLayerEmpty(48LL) && (SpinLock[6] & 0x4000) == 0 )
        {
          WfpAleInitializeAleEpoch(48LL, (__int64)(SpinLock + 45));
          _InterlockedIncrement(&dword_14022F4B0);
          goto LABEL_62;
        }
        v12 = (char *)P;
        v21 = "*";
        *((_QWORD *)P + 7) = &dword_14022F4AC;
        *((_QWORD *)v12 + 6) = &dword_14022F4B0;
        LODWORD(v68) = 3;
        DWORD2(v68) = _byteswap_ulong(***(_DWORD ***)(v56 + 16));
        LODWORD(v64) = 3;
        v65 = _byteswap_ulong(*v59);
      }
      else
      {
        LOWORD(v55) = 50;
        if ( (unsigned int)KfdIsLayerEmpty(50LL) && (SpinLock[6] & 0x4000) == 0 )
        {
          WfpAleInitializeAleEpoch(50LL, (__int64)(SpinLock + 45));
          _InterlockedIncrement(&dword_14022F4D4);
          v12 = (char *)P;
          goto LABEL_23;
        }
        v12 = (char *)P;
        v21 = (const char *)&unk_1401E5DB4;
        *((_QWORD *)P + 7) = &dword_14022F4D0;
        *((_QWORD *)v12 + 6) = &dword_14022F4D4;
        LODWORD(v68) = 11;
        v38 = **(_QWORD **)(v56 + 16);
        v65 = (unsigned int)v59;
        v66 = HIDWORD(v63);
        *((_QWORD *)&v68 + 1) = v38;
        LODWORD(v64) = 11;
      }
      if ( (SpinLock[6] & 0x200) != 0
        || (v36 = InitializeEndpointContextFromParentContext(SpinLock), LODWORD(v20) = v36, !v36) )
      {
        if ( *((_WORD *)SpinLock + 31)
          || (v47 = WfpAleAuthorizePort(
                      (__int64)SpinLock,
                      v56,
                      v52,
                      *((_WORD *)SpinLock + 30),
                      v49,
                      0LL,
                      0LL,
                      SpinLock[44])) == 0 )
        {
          v22 = CheckConnectBypass((__int64)SpinLock, v51, (__int64)v71, (__int64)&v74);
          LODWORD(v20) = v22;
          if ( !v22 )
          {
            NextHopFromPath = (_QWORD *)IpNlpGetNextHopFromPath(v60);
            if ( NextHopFromPath )
            {
              v24 = (volatile signed __int64 *)NextHopFromPath[1];
              Context = (PVOID)v24;
              if ( _InterlockedIncrement64(v24 + 19) <= 1 )
              {
                __fastfail(0xEu);
              }
              v25 = NextHopFromPath;
              v62 = NextHopFromPath;
            }
            else
            {
              v24 = 0LL;
              Context = 0LL;
              v25 = 0LL;
            }
            v26 = v56;
            *((_DWORD *)v12 + 3) = 2;
            *((_QWORD *)v12 + 2) = SpinLock;
            *((_QWORD *)v12 + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
            *((_QWORD *)v12 + 4) = a8;
            v27 = v52;
            *((_WORD *)v12 + 108) = v16;
            *((_QWORD *)v12 + 28) = v26;
            *((_WORD *)v12 + 116) = v27;
            if ( v16 == 2 )
            {
              *(_DWORD *)(v12 + 234) = *v59;
            }
            else
            {
              *(_OWORD *)(v12 + 234) = *(_OWORD *)v59;
            }
            *((_WORD *)v12 + 125) = v51;
            v28 = TickCount;
            *((_QWORD *)v12 + 32) = v24;
            *((_QWORD *)v12 + 33) = v25;
            *((_QWORD *)v12 + 9) = v28;
            v12[80] = 1;
            *((_QWORD *)v12 + 3) = WfpAlepAuthorizeConnectCompletion;
            WfpAleInsertEndpoint((__int64)SpinLock);
            v29 = (unsigned __int16 *)v21;
            v30 = v55;
            v20 = WfpAlepAuthorizeConnect(
                    (__int64)SpinLock,
                    v55,
                    v29,
                    v26,
                    &v68,
                    v52,
                    v53,
                    *(_QWORD *)(*(_QWORD *)(v26 + 8) + 16LL),
                    v59,
                    &v64,
                    v51,
                    (__int64)v62,
                    (__int64)v24,
                    (__int128 *)v12,
                    v74 == 4098,
                    a9,
                    inserted,
                    (__int64)&v50,
                    v70,
                    &v74,
                    (int *)&v58,
                    &v57);
            if ( !v20 )
            {
              _InterlockedIncrement(*((volatile signed __int32 **)v12 + 6));
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 5u
                && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
              {
                WPP_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
                  SpinLock);
              }
              LODWORD(v20) = AleCacheConnectBypass((BYTE12(v75) & 0x10) != 0, v30, (__int64)SpinLock, (__int64)v71);
            }
          }
        }
        else
        {
          LODWORD(v20) = WfpReportSysErrorAsNtStatus(v48, "WFP_ERROR_NONE", v47);
        }
      }
      goto LABEL_23;
    }
LABEL_62:
    v12 = (char *)P;
    goto LABEL_23;
  }
  v17 = (volatile signed __int32 *)SpinLock + 13;
  if ( (*((_DWORD *)SpinLock + 13) & 0x2000) != 0 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(SpinLock[56]);
    v45 = 80LL;
    v42 = *(_WORD *)(OriginalRedirectRecordInList + 72);
    if ( v42 != 23 )
    {
      v45 = 76LL;
    }
    v43 = (unsigned int *)(OriginalRedirectRecordInList + v45);
  }
  else
  {
    v42 = *((_WORD *)SpinLock + 30);
    v43 = a4;
  }
  v46 = WfpAleValidateRemoteAddressAndProxyInRecord((__int64)v43, v42, a11);
  LODWORD(v20) = v46;
  if ( !v46 )
  {
    if ( !SpinLock[91] )
    {
      NetioNrtReferenceRecord(a11);
      SpinLock[91] = a11;
    }
    goto LABEL_7;
  }
  while ( 1 )
  {
LABEL_23:
    if ( v50 )
    {
      v31 = 259;
      goto LABEL_35;
    }
    v31 = v20;
    if ( (int)v20 < 0 )
    {
      v41 = &dword_14022F4AC;
      if ( v16 != 2 )
      {
        v41 = &dword_14022F4D0;
      }
      _InterlockedIncrement(v41);
      LODWORD(v74) = 4097;
    }
    else
    {
      if ( Context )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)Context, v19, v56, (char *)v62, 0LL);
        AleEdgeIFsInit(
          (__int64)(SpinLock + 38),
          (__int64)(SpinLock + 45),
          *((_QWORD *)Context + 2),
          0,
          ProfileIdFromInterface);
      }
      else
      {
        AleEdgeIFsInit((__int64)(SpinLock + 38), (__int64)(SpinLock + 45), 0LL, 0, 0);
        _InterlockedOr(v17, 0x8000u);
      }
      if ( (_DWORD)v20 == 259 )
      {
        goto LABEL_35;
      }
    }
    v33 = 0LL;
    v63 = 0LL;
    P = 0LL;
    v34 = *((_DWORD *)SpinLock + 12);
    inserted = 0LL;
    v60 = 0LL;
    if ( (v34 & 0x200) != 0 )
    {
      break;
    }
    v37 = InitializeEndpointContextFromParentContext(SpinLock);
    LODWORD(v20) = v37;
    if ( !v37 )
    {
      v33 = inserted;
      break;
    }
  }
  WfpAlepAuthTelemetry((__int64)v12, 0LL, 0, 5);
  if ( (_DWORD)v74 == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v60, (__int64 *)&P);
      WfpAleAuditEvent(
        5157,
        16,
        v55,
        *(const wchar_t **)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        *((_WORD *)SpinLock + 30),
        v56,
        v52,
        v59,
        v51,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        (unsigned __int64)v60,
        (unsigned __int64)P,
        v75,
        v74,
        v58,
        v57,
        a9);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    v39 = SpinLock[31] == 0;
    v60 = 0LL;
    P = 0LL;
    if ( v39 )
    {
      goto LABEL_51;
    }
    WfpAleQueryPeerTokenInformation(SpinLock, &v60, &P);
    if ( v60 )
    {
      v33 = **(_QWORD **)(*((_QWORD *)v60 + 28) + 8LL);
    }
    if ( !P )
    {
LABEL_51:
      v40 = (unsigned __int64)v63;
    }
    else
    {
      v40 = **(_QWORD **)(*((_QWORD *)P + 28) + 8LL);
    }
    WfpAleAuditEvent(
      5156,
      8,
      v55,
      *(const wchar_t **)(SpinLock[60] + 16),
      *(unsigned __int16 *)(SpinLock[60] + 10),
      *((_WORD *)SpinLock + 30),
      v56,
      v52,
      v59,
      v51,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(SpinLock[60] + 32),
      v33,
      v40,
      v75,
      v74,
      v58,
      v57,
      a9);
  }
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( v62 )
  {
    IpNlpDereferenceNextHop((volatile signed __int64 *)v62);
  }
LABEL_35:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( v73 )
  {
    WfpPoolFree(&v73);
    v73 = 0LL;
    DWORD2(v72) = 0;
  }
  if ( v31 < 0 )
  {
    WfpReportStatus(v31, "WfpAleAuthorizeConnect", 1283LL);
  }
  return (unsigned int)v31;
}
