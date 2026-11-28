/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C000B180
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0009960 (WfpAleMatchStatefulEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0025830 (WfpAleAuthorizeReceive.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpAleAuthorizeSend @ 0x1C00636C0 (WfpAleAuthorizeSend.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C0072BC4 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     WfpAleInitializeEpochContext @ 0x1C0079774 (WfpAleInitializeEpochContext.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01186D8 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C01350EC (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C013536C (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0135B78 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01374A8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C0137FC8 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C01384C8 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C01395B4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014868C (WfpAleFindTupleStateEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0148814 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C01540F0 (WPP_SF_sd_ea_1C01540F0.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        unsigned int a24,
        __int64 *a25,
        _QWORD *a26)
{
  unsigned int v26; // r12d
  __int64 v28; // rcx
  unsigned __int16 v29; // r11
  __int64 v30; // r14
  __int64 v31; // r8
  unsigned __int64 v32; // rsi
  __int64 v33; // rdx
  unsigned __int16 v34; // bx
  __int64 v35; // rcx
  int v36; // edx
  __int64 v37; // rcx
  unsigned __int16 v38; // bx
  __int64 v40; // rbx
  __int64 v41; // rax
  _QWORD *v42; // r9
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // ebx
  unsigned int v46; // eax
  __int64 v47; // r11
  __int64 v48; // r15
  __int64 v49; // r14
  int v50; // ecx
  int v51; // edx
  char v52; // r8
  int v53; // r9d
  __int64 v54; // rax
  int v55; // edi
  unsigned __int16 v56; // bx
  __int64 v58; // rcx
  int v59; // ebx
  int v60; // r8d
  TraceLoggingHProvider v61; // rcx
  unsigned __int8 *DataBuffer; // rcx
  int v63; // r8d
  struct _NET_BUFFER *FirstNetBuffer; // r10
  unsigned int v65; // edx
  PNET_BUFFER v66; // rsi
  _BYTE *v67; // rax
  _BYTE *v68; // rsi
  char v69; // al
  bool v70; // zf
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int16 v74; // ax
  unsigned int **v75; // rax
  int v76; // edx
  unsigned int *v77; // rcx
  __int64 v78; // r14
  __int64 v79; // rcx
  __int64 v80; // rax
  _BYTE *v81; // rax
  char v82; // cl
  int v83; // r10d
  char *v84; // r8
  __int64 TupleStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v86; // rsi
  __int64 v87; // r13
  __int64 v88; // rcx
  __int64 v89; // r9
  __int64 v90; // rcx
  int v91; // eax
  __int64 v92; // rcx
  int v93; // r8d
  const char *v94; // rdx
  int v95; // ecx
  signed __int32 v96; // eax
  signed __int32 v97; // ett
  __int64 v98; // rcx
  int v99; // r15d
  int v100; // eax
  int v101; // [rsp+30h] [rbp-100h]
  int v102; // [rsp+38h] [rbp-F8h]
  __int64 v103; // [rsp+80h] [rbp-B0h]
  char v105; // [rsp+B2h] [rbp-7Eh]
  unsigned __int16 v106; // [rsp+B4h] [rbp-7Ch]
  unsigned __int8 v107; // [rsp+B6h] [rbp-7Ah] BYREF
  _BYTE v108[9]; // [rsp+B7h] [rbp-79h] BYREF
  int v109; // [rsp+C0h] [rbp-70h]
  __int64 v110; // [rsp+C8h] [rbp-68h]
  int v111; // [rsp+D0h] [rbp-60h]
  BOOL v112; // [rsp+D4h] [rbp-5Ch] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+D8h] [rbp-58h]
  int v114[2]; // [rsp+E0h] [rbp-50h]
  BOOL v115; // [rsp+E8h] [rbp-48h]
  __int64 v116; // [rsp+F0h] [rbp-40h]
  __int64 v117; // [rsp+F8h] [rbp-38h] BYREF
  HANDLE injectionContext; // [rsp+100h] [rbp-30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+108h] [rbp-28h]
  __int64 v120; // [rsp+110h] [rbp-20h]
  int v121; // [rsp+118h] [rbp-18h]
  _QWORD *v122; // [rsp+120h] [rbp-10h]
  __int64 v123; // [rsp+128h] [rbp-8h]
  __int64 v124; // [rsp+130h] [rbp+0h]
  __int64 v125; // [rsp+138h] [rbp+8h]
  __int64 v126; // [rsp+140h] [rbp+10h]
  const struct _TlgProvider_t *v127; // [rsp+148h] [rbp+18h]
  __int64 v128; // [rsp+150h] [rbp+20h]
  void *v129; // [rsp+158h] [rbp+28h]
  __int64 v130; // [rsp+160h] [rbp+30h]
  int v131; // [rsp+168h] [rbp+38h] BYREF
  __int64 v132; // [rsp+170h] [rbp+40h]
  int v133; // [rsp+178h] [rbp+48h] BYREF
  __int64 v134; // [rsp+180h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+188h] [rbp+58h] BYREF
  _WORD Buf1[20]; // [rsp+1A0h] [rbp+70h] BYREF
  char v137; // [rsp+1C8h] [rbp+98h] BYREF
  char v138; // [rsp+1D0h] [rbp+A0h] BYREF
  _BYTE Storage[40]; // [rsp+1D8h] [rbp+A8h] BYREF
  _BYTE v140[56]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v141[40]; // [rsp+238h] [rbp+108h] BYREF
  _BYTE v142[40]; // [rsp+260h] [rbp+130h] BYREF

  v26 = 1;
  v28 = *a1;
  v29 = a3;
  v125 = a10;
  v126 = a11;
  v128 = a12;
  v124 = a22;
  v116 = a23;
  v122 = a26;
  LODWORD(v30) = 0;
  v31 = a9;
  v32 = a2;
  v33 = a8;
  v106 = a4;
  v120 = a6;
  *(_QWORD *)v114 = a8;
  v110 = a9;
  netBufferList = a13;
  v111 = 1;
  LODWORD(v117) = 0;
  v112 = 0;
  *(_DWORD *)&v108[5] = 1;
  injectionContext = 0LL;
  if ( v28 && (*(_DWORD *)(v28 + 32) & 0x10) != 0 )
    v112 = v32 == 6;
  if ( a15 )
  {
    v34 = a5;
    goto LABEL_16;
  }
  v108[2] = 1;
  v130 = 0LL;
  if ( (_DWORD)v32 == 6 )
  {
    if ( v28 )
    {
      if ( (*(_DWORD *)(v28 + 32) & 0x10) != 0 )
        goto LABEL_6;
    }
    else
    {
      GetTupleKey(v29, **(_QWORD **)(a8 + 16), a9, 6, a4, a5, 0, v141);
      WfpAleGetTupleStateEntry(v141);
    }
LABEL_118:
    LODWORD(v30) = -1073741790;
    goto LABEL_43;
  }
LABEL_6:
  *(_DWORD *)a6 = 0;
  if ( v29 == 2 )
  {
    if ( (_DWORD)v32 != 1 )
      goto LABEL_8;
  }
  else if ( (_DWORD)v32 != 58 || v29 != 23 )
  {
    goto LABEL_8;
  }
  DataBuffer = a14;
  v63 = 1;
  FirstNetBuffer = a13->FirstNetBuffer;
  *(_DWORD *)a6 = 0;
  if ( !a14 )
  {
    if ( v29 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_64;
      v84 = &v137;
    }
    else
    {
      if ( v29 != 23 || FirstNetBuffer->DataLength < 8 )
        goto LABEL_64;
      v84 = &v138;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v84, 4u, 0);
    if ( !DataBuffer )
      goto LABEL_64;
    v29 = a3;
    v63 = 1;
    a4 = v106;
  }
  v65 = *DataBuffer;
  if ( v29 == 2 )
  {
    if ( (((_BYTE)v65 - 3) & 0xF6) != 0 )
    {
      v63 = 0;
      if ( (unsigned __int8)v65 <= 0x11u )
      {
        v83 = 155905;
        if ( _bittest(&v83, v65) )
          *(_DWORD *)a6 = *((_DWORD *)DataBuffer + 1);
      }
    }
  }
  else if ( (unsigned __int8)(v65 - 1) > 3u )
  {
    v63 = 0;
    if ( (unsigned __int8)(v65 + 0x80) <= 1u )
      *(_DWORD *)a6 = *((_DWORD *)DataBuffer + 1);
  }
  *(_BYTE *)(a6 + 4) = v65;
  *(_BYTE *)(a6 + 5) = DataBuffer[1];
  if ( v63 )
  {
LABEL_64:
    memset(Storage, 0, 36);
    v66 = netBufferList->FirstNetBuffer;
    memset(v140, 0, sizeof(v140));
    memset(Buf1, 0, sizeof(Buf1));
    Entry = 0LL;
    if ( a3 == 2 )
    {
      if ( v66->DataLength < 0x24
        || (v67 = NdisGetDataBuffer(v66, 0x24u, Storage, 4u, 0), (v68 = v67) == 0LL)
        || (v67[8] & 0xF) != 5
        || (v69 = v67[17], v69 != 17) && v69 != 6 )
      {
LABEL_72:
        *a7 = 1;
        goto LABEL_43;
      }
      *(_DWORD *)&Buf1[1] = *((_DWORD *)v68 + 6);
      Buf1[0] = 4;
      memmove(&Buf1[9], v68 + 20, 4uLL);
      v70 = v68[17] == 6;
      Buf1[17] = *((_WORD *)v68 + 15);
      Buf1[18] = *((_WORD *)v68 + 14);
      if ( v70 )
        LOBYTE(Buf1[19]) = 6;
      else
        LOBYTE(Buf1[19]) = 17;
    }
    else
    {
      if ( a3 != 23 )
        goto LABEL_72;
      if ( v66->DataLength < 0x38 )
        goto LABEL_72;
      v81 = NdisGetDataBuffer(v66, (unsigned int)a3 + 33, v140, (unsigned int)a3 - 19, 0);
      if ( !v81 )
        goto LABEL_72;
      v82 = v81[14];
      if ( v82 != 17 && v82 != 6 )
        goto LABEL_72;
      GetV6TupleKeyFromEmbeddedPacket(v81 + 8, v81 + 48, Buf1);
    }
    if ( dword_1C01C7484 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v112);
      TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
      v86 = Entry;
      v87 = TupleStateEntry;
      if ( !TupleStateEntry )
      {
        if ( Entry )
        {
          WfpDeleteEntryLru(&Entry[1]);
          RtlRemoveEntryHashTable(&gAleMasterHashTable, v86, 0LL);
          _InterlockedDecrement(&dword_1C01C7484);
          v86 = Entry;
          if ( (unsigned int)(LODWORD(Entry[5].Linkage.Flink) - 2) <= 1 )
          {
            _InterlockedDecrement(&dword_1C01C7488);
            v86 = Entry;
          }
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v112);
      if ( v87 )
      {
        WfpReportError(v87, (int)"WfpAleGetTupleStateEntry");
      }
      else if ( v86 )
      {
        WfpHandOffTupleStateToTemporaryAleEntry(v86, a1, a25);
      }
    }
    goto LABEL_72;
  }
  v33 = *(_QWORD *)v114;
  v31 = v110;
LABEL_8:
  if ( !*a1 )
    goto LABEL_43;
  v34 = a5;
  WfpAleMatchStatefulEndpoint(*a1, v29, v32, v33, a4, v31, a5, (_DWORD *)a6, a17, 1, 0, &v108[2], a25);
  if ( v108[2] )
    goto LABEL_118;
  v35 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v35 + 32) & 0x8000) != 0 )
      goto LABEL_118;
  }
  if ( *a1 && (*(_DWORD *)(*a1 + 32) & 0x40000000) != 0 || v35 && (*(_DWORD *)(v35 + 32) & 0x40000000) != 0 )
    goto LABEL_118;
LABEL_16:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v30) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v30 < 0 )
      goto LABEL_43;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !*a1
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v32 > 0x3A || (v88 = 0x400000000020002LL, !_bittest64(&v88, v32))) && !v112 )
  {
    *(_DWORD *)&v108[5] = 0;
LABEL_21:
    v36 = a15;
    goto LABEL_22;
  }
  v36 = a15;
  if ( a15 )
  {
    *(_DWORD *)&v108[5] = 0;
    goto LABEL_22;
  }
  if ( *a25 )
  {
    *(_DWORD *)&v108[5] = 0;
    goto LABEL_22;
  }
  if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_21;
  v36 = 0;
  *(_DWORD *)&v108[5] = 0;
  if ( injectionContext )
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 86);
LABEL_22:
  if ( (_DWORD)v32 == 17 && (v37 = *a1, (*(_DWORD *)(*a1 + 32) & 0x10) == 0) && (*(_DWORD *)(v37 + 36) & 0x2000) != 0 )
  {
    v89 = v34;
    v38 = a3;
    if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v37 + 320), v110, a3, v89) )
    {
      ProcessConnectedUdpRedirect((_DWORD)a1, a3, v110, a5, v116, (__int64)&v108[5], (__int64)&injectionContext);
      v36 = a15;
      v90 = *(_QWORD *)(*a1 + 416);
      if ( v90 )
      {
        *((_QWORD *)injectionContext + 4) = v90;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 416) + 344LL));
      }
    }
    else
    {
      v36 = a15;
    }
  }
  else
  {
    v38 = a3;
  }
  if ( *(_DWORD *)&v108[5] )
  {
    v91 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v32,
            v38,
            v106,
            a5,
            *(__int64 *)v114,
            v110,
            (__int64)netBufferList,
            v116,
            a6);
    LODWORD(v30) = v91;
    if ( v91 )
    {
      WfpReportSysErrorAsNtStatus(v92, (int)"ProcessRedirectLayerForNonNativeTCP", v91);
      goto LABEL_43;
    }
    v36 = a15;
  }
  if ( (_DWORD)v32 == 6 && (*(_DWORD *)(*a1 + 32) & 0x10) == 0 || *a25 )
    goto LABEL_29;
  v58 = *a1;
  v59 = 0;
  v123 = *a1;
  v105 = 0;
  v107 = 0;
  v108[0] = 0;
  if ( !v36 )
  {
    v105 = 1;
    v71 = WfpAleAuthorizeSend(
            v58,
            a3,
            v32,
            v114[0],
            v106,
            v110,
            a5,
            v120,
            v126,
            a20,
            a16,
            (__int64)injectionContext,
            a17,
            a19,
            v128,
            (__int64)netBufferList,
            v116,
            (__int64)&v117,
            (__int64)a25,
            (__int64)v108);
    LODWORD(v30) = v71;
    if ( v71 )
    {
      v93 = v71;
      v94 = "WfpAleAuthorizeSend";
LABEL_163:
      WfpReportSysErrorAsNtStatus(v72, (int)v94, v93);
      goto LABEL_95;
    }
LABEL_74:
    v73 = *a25;
    v127 = (const struct _TlgProvider_t *)v73;
    if ( !v73 || !v108[0] )
      goto LABEL_95;
    v74 = *(_WORD *)(v73 + 40);
    v108[1] = *(_BYTE *)(*(_QWORD *)v114 + 24LL);
    if ( v74 == 2 )
    {
      v75 = *(unsigned int ***)(*(_QWORD *)v114 + 16LL);
      v76 = 52;
      v121 = 20;
      v129 = &unk_1C0190188;
      v133 = 3;
      v77 = *v75;
      v131 = 3;
      LODWORD(v134) = _byteswap_ulong(*v77);
      LODWORD(v132) = _byteswap_ulong(*(_DWORD *)v110);
    }
    else
    {
      v133 = 11;
      LOWORD(v121) = 22;
      v76 = 54;
      v131 = 11;
      v129 = &unk_1C01901D6;
      v79 = **(_QWORD **)(*(_QWORD *)v114 + 16LL);
      v132 = v110;
      v134 = v79;
    }
    v78 = v123;
    v109 = v76;
    v115 = v105 == 0;
    if ( (*(_DWORD *)(v123 + 36) & 0x10) == 0 )
      *(_QWORD *)(v123 + 432) = *(_QWORD *)v114;
    *(_WORD *)(v78 + 42) = v106;
    if ( (unsigned __int8)KfdIsLayerEmpty((unsigned __int16)v76)
      && (unsigned int)KfdIsLayerEmpty((unsigned __int16)v121) )
    {
      if ( v105 )
      {
        v61 = v127;
        *((_DWORD *)v127 + 7) = v59;
        _InterlockedOr((volatile signed __int32 *)v61 + 8, 0x100000u);
      }
      LODWORD(v30) = 0;
      goto LABEL_85;
    }
    memset(v142, 0, sizeof(v142));
    v30 = WfpAlepFlowEstablishedNotification(
            v78,
            (unsigned __int16)v109,
            (_DWORD)v129,
            v32,
            *(__int64 *)v114,
            (__int64)&v133,
            v106,
            v108[1],
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v114 + 8LL) + 16LL),
            v110,
            (__int64)&v131,
            a5,
            a17,
            v120,
            (__int64)v127,
            v115,
            v59,
            (__int64)netBufferList,
            0,
            (__int64)&v107,
            (__int64)v142);
    if ( !v30 )
    {
      v80 = (__int64)v127;
      *((_DWORD *)v127 + 7) = v59;
      if ( v105 )
        _InterlockedOr((volatile signed __int32 *)(v80 + 32), 0x100000u);
    }
    if ( !(_DWORD)v30 )
      goto LABEL_95;
    v93 = v30;
    v94 = "ConnectionCompletionNotification";
    goto LABEL_163;
  }
  v59 = *(_DWORD *)(v125 + 20);
  LODWORD(v30) = WfpAleAuthorizeReceive(
                   v58,
                   v114[0],
                   v106,
                   v110,
                   a5,
                   v120,
                   a16,
                   a18,
                   a19,
                   a20,
                   v59,
                   (__int64)netBufferList,
                   a21,
                   v124,
                   v116,
                   (__int64)&v117,
                   (__int64)a25,
                   (__int64)v108);
  if ( !(_DWORD)v30 )
    goto LABEL_74;
  v61 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v60, (unsigned int)"WfpAleAuthorizeReceive", v30);
LABEL_95:
    v61 = WPP_GLOBAL_Control;
  }
  if ( !(_DWORD)v30 )
  {
LABEL_85:
    if ( *a25 && (*(_DWORD *)(*a25 + 32) & 0x8000) != 0 )
    {
      WfpReportSysErrorAsNtStatus((__int64)v61, (int)"ProcessALEForTransportPacket", -1073741790);
      v26 = 1;
      goto LABEL_43;
    }
    a24 = 0;
LABEL_29:
    v40 = *a1;
    v41 = *a25;
    v109 = a24;
    if ( v40 )
    {
      if ( *(_DWORD *)(v40 + 24) != 6 || (v95 = *(_DWORD *)(v40 + 32), (v95 & 0x10) != 0) )
      {
        v42 = v122;
        if ( v41 )
          *v122 = v41 + 328;
      }
      else
      {
        if ( (v95 & 0x1000) == 0 )
        {
          RtlAcquireWriteLock(v40, &LockHandle);
          _m_prefetchw((const void *)(v40 + 32));
          v96 = *(_DWORD *)(v40 + 32);
          do
          {
            v97 = v96;
            v96 = _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 32), v96 | 0x1000, v96);
          }
          while ( v97 != v96 );
          if ( (v96 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a3, v32, 0, 0, 0, v40 + 328);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          a24 = v109;
        }
        v42 = v122;
        *v122 = v40 + 328;
      }
    }
    else
    {
      v42 = v122;
    }
    v43 = *a25;
    if ( *a25 && (v44 = *a1) != 0 )
    {
      if ( v125 )
        v126 = *(_QWORD *)(v125 + 56);
      v45 = a18;
      LOWORD(v102) = a5;
      LOWORD(v101) = v106;
      v46 = TlShimOptionalReauthorizeConnection(
              v44,
              a3,
              v43,
              a24,
              *v42,
              v32,
              v101,
              v102,
              v120,
              *(_QWORD *)v114,
              v110,
              v128,
              netBufferList,
              v126,
              a20,
              a15,
              a18,
              a19,
              v116,
              injectionContext);
      v111 = v46;
      if ( v46 != 1 )
      {
        v26 = v46;
        goto LABEL_43;
      }
    }
    else
    {
      v45 = a18;
    }
    v47 = *(_QWORD *)v114;
    v48 = *a25;
    v49 = *v122;
    v50 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v114 + 8LL) + 8LL);
    v115 = v50;
    v51 = *(_DWORD *)v120;
    v52 = *(_BYTE *)(v120 + 5);
    v53 = *(unsigned __int8 *)(v120 + 4);
    v54 = *a1;
    v55 = 0;
    v123 = v54;
    v109 = v51;
    v108[1] = v52;
    v107 = v53;
    if ( v49 )
    {
      v56 = 24;
      if ( a3 != 2 )
        v56 = 26;
      if ( (unsigned int)KfdIsLayerEmpty(v56) )
      {
        v26 = v111;
        LODWORD(v30) = 0;
        goto LABEL_43;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v49 + 32) )
      {
        v99 = a15;
        goto LABEL_188;
      }
      v45 = a18;
      v50 = v115;
      v51 = v109;
      v52 = v108[1];
      v53 = v107;
      v54 = v123;
      v47 = *(_QWORD *)v114;
    }
    v103 = v48;
    v99 = a15;
    if ( a3 == 2 )
      v100 = WFPDatagramDataShimV4(
               v32,
               v106,
               a5,
               v53,
               v52,
               v51,
               v47,
               v110,
               v45,
               a19,
               v50,
               a20,
               a16,
               (__int64)netBufferList,
               a15,
               v54,
               v103,
               v124,
               v116,
               v49);
    else
      v100 = WFPDatagramDataShimV6(
               v32,
               v106,
               a5,
               v53,
               v52,
               v51,
               v47,
               v110,
               v45,
               a19,
               v50,
               a20,
               a16,
               (__int64)netBufferList,
               a15,
               v54,
               v103,
               v124,
               v116,
               v49);
    if ( !v100 )
    {
      v55 = -1073741823;
      LODWORD(v30) = -1073741823;
      goto LABEL_189;
    }
    if ( v100 == 2 )
      v55 = 259;
LABEL_188:
    LODWORD(v30) = v55;
    if ( v55 != 259 )
    {
LABEL_192:
      if ( v55 )
        WfpReportSysErrorAsNtStatus(v98, (int)"WfpDatagramDataIndicate", v55);
      v26 = v111;
      goto LABEL_43;
    }
LABEL_189:
    if ( v125 && v99 == 1 )
      *(_BYTE *)(v125 + 17) |= 8u;
    goto LABEL_192;
  }
  if ( v61 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v61 + 41) >= 2u
    && (*((_DWORD *)v61 + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(*((_QWORD *)v61 + 3), 10, v60, (unsigned int)"WfpAleConnectAcceptIndicate", v30);
  }
  v26 = 1;
LABEL_43:
  if ( injectionContext )
    AleRedirectRecordDereference(injectionContext);
  if ( (int)v30 < 0 )
  {
    if ( (v117 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( (_DWORD)v30 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v26;
  }
}
