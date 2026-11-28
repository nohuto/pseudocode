/*
 * XREFs of AleInspectConnectRequest @ 0x1400A5EC0
 * Callers:
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1400A5DC0 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     AlepValidateConnectRedirectLayerData @ 0x1400B048C (AlepValidateConnectRedirectLayerData.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int *a7,
        void *a8,
        _WORD *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  bool v16; // zf
  int v18; // edi
  __int16 v19; // bx
  size_t v20; // r8
  size_t v21; // r8
  size_t v22; // r8
  size_t v23; // r8
  KSPIN_LOCK v24; // rax
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rcx
  KSPIN_LOCK v28; // rdx
  void *v29; // r8
  KSPIN_LOCK v30; // rcx
  int v31; // eax
  void *v32; // rax
  __int64 v33; // rax
  __int64 v34; // rbx
  unsigned int v35; // r15d
  __int64 v36; // rax
  __int64 *v37; // rbx
  char v38; // r12
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r15
  __int16 v42; // r10
  char *v43; // rax
  __int64 v44; // rax
  KSPIN_LOCK i; // rcx
  __int64 v46; // rdx
  unsigned __int16 v47; // si
  int v48; // edx
  KSPIN_LOCK v49; // rax
  signed __int64 inserted; // rax
  __int64 v51; // rcx
  unsigned int v52; // ecx
  int v53; // edx
  int v54; // eax
  __int64 v55; // rdx
  ULONG_PTR v56; // rcx
  __int64 *v57; // rax
  __int64 v58; // rdx
  __int128 v59; // xmm0
  int v60; // eax
  char v61; // r8
  ULONG_PTR v62; // rdx
  ULONG_PTR v63; // rax
  __int64 *v64; // rcx
  __int128 v65; // xmm0
  __int64 *v66; // rsi
  __int64 *v67; // rax
  void *v68; // rsi
  _WORD *v69; // rbx
  int RedirectRecord; // eax
  __int64 v71; // rcx
  __int64 v72; // rbx
  size_t v73; // r8
  size_t v74; // r8
  ULONG_PTR v75; // rbx
  ULONG_PTR v76; // rsi
  __int64 v77; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v78; // [rsp+68h] [rbp-98h]
  size_t Size[2]; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-80h]
  void *v81; // [rsp+88h] [rbp-78h]
  int v82; // [rsp+90h] [rbp-70h]
  __int128 v83; // [rsp+98h] [rbp-68h] BYREF
  __int128 v84; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v85; // [rsp+C0h] [rbp-40h]
  __int128 v86; // [rsp+D0h] [rbp-30h]
  __int128 v87; // [rsp+E0h] [rbp-20h]
  __int128 v88; // [rsp+F0h] [rbp-10h]
  __int128 v89; // [rsp+100h] [rbp+0h]
  ULONG_PTR BugCheckParameter1[2]; // [rsp+110h] [rbp+10h]
  __int64 v91; // [rsp+120h] [rbp+20h]
  void *v92; // [rsp+130h] [rbp+30h]
  __int64 v93; // [rsp+138h] [rbp+38h]
  _QWORD *v94; // [rsp+140h] [rbp+40h]
  _BYTE *v95; // [rsp+148h] [rbp+48h]
  __int128 v96; // [rsp+150h] [rbp+50h] BYREF
  __int128 v97; // [rsp+160h] [rbp+60h] BYREF
  __int128 v98; // [rsp+170h] [rbp+70h] BYREF
  __int128 v99; // [rsp+180h] [rbp+80h] BYREF
  __int64 v100[42]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v101[40]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v102; // [rsp+420h] [rbp+320h] BYREF
  __int128 v103; // [rsp+430h] [rbp+330h]
  __int64 v104; // [rsp+440h] [rbp+340h]
  _OWORD v105[2]; // [rsp+448h] [rbp+348h] BYREF
  __int64 v106; // [rsp+468h] [rbp+368h]
  _QWORD v107[86]; // [rsp+470h] [rbp+370h] BYREF
  _QWORD v108[30]; // [rsp+720h] [rbp+620h] BYREF
  _BYTE v109[240]; // [rsp+810h] [rbp+710h] BYREF

  Src = a8;
  v94 = a10;
  v95 = a11;
  v93 = a12;
  v81 = a9;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  *(_OWORD *)Size = 0LL;
  v99 = 0LL;
  memset(v108, 0, sizeof(v108));
  memset(v109, 0, sizeof(v109));
  v83 = 0LL;
  memset(v107, 0, 0x2A8uLL);
  memset(v101, 0, 0x13DuLL);
  memset(v100, 0, 0x148uLL);
  v16 = *a9 == 2;
  v91 = 0LL;
  LODWORD(v104) = 0;
  v82 = (unsigned __int16)(!v16 + 66);
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  *(_OWORD *)BugCheckParameter1 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)(!v16 + 66)) )
    return 0LL;
  v18 = 0;
  memset(v107, 0, 0x2A8uLL);
  v107[79] = &v107[78];
  v107[78] = &v107[78];
  memset(v101, 0, sizeof(v101));
  memset(v100, 0, 0x148uLL);
  v19 = *((_WORD *)SpinLock + 30);
  v20 = 28LL;
  v91 = 0LL;
  v104 = 0LL;
  if ( v19 != 23 )
    v20 = 16LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  *(_OWORD *)BugCheckParameter1 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  memmove(v100, Src, v20);
  v21 = 28LL;
  if ( v19 != 23 )
    v21 = 16LL;
  memmove(&v100[16], v81, v21);
  v22 = 28LL;
  if ( v19 != 23 )
    v22 = 16LL;
  memmove(&v101[6], Src, v22);
  v23 = 28LL;
  if ( v19 != 23 )
    v23 = 16LL;
  memmove(&v101[22], v81, v23);
  if ( (SpinLock[12] & 0x200) != 0 )
  {
    v78 = 0LL;
  }
  else
  {
    v78 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
    if ( v78 )
      goto LABEL_115;
  }
  v101[1] = SpinLock;
  v101[2] = a3;
  v101[3] = a4;
  v101[4] = a5;
  if ( a2 )
  {
    v91 = *(_QWORD *)(a2 + 544);
  }
  else
  {
    v24 = *((_QWORD *)SpinLock + 56);
    if ( v24 )
      v25 = *(_QWORD *)(v24 + 544);
    else
      v25 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
    v91 = v25;
  }
  if ( (SpinLock[12] & 0x10) != 0 )
  {
    v26 = 16LL;
    v27 = 2097168LL;
  }
  else
  {
    v26 = 0LL;
    v27 = 0x200000LL;
  }
  if ( (SpinLock[13] & 0x10000) != 0 || a2 )
    v26 = v27;
  v28 = *((_QWORD *)SpinLock + 61);
  v29 = &gAleNullSid;
  v30 = *((_QWORD *)SpinLock + 60);
  *((_QWORD *)&v96 + 1) = *(_QWORD *)(v30 + 16);
  v31 = *(unsigned __int16 *)(v30 + 10);
  *((_QWORD *)&v97 + 1) = v28 + 224;
  LODWORD(v96) = v31;
  LODWORD(v97) = *(_DWORD *)(v28 + 72);
  v32 = *(void **)(v28 + 280);
  *((_QWORD *)&v99 + 1) = v28 + 224;
  if ( v32 )
    v29 = v32;
  LODWORD(v99) = *(_DWORD *)(v28 + 72);
  v33 = *(_QWORD *)(v28 + 144);
  v92 = v29;
  if ( v33 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(v33 + 8) + 32LL);
    v35 = (unsigned __int16)(*(_WORD *)(v34 + 8) + 2);
    LODWORD(Size[0]) = v35 + 8;
    v36 = WfpPoolAllocNonPaged(v35 + 8, 1668376129LL, &Size[1]);
    v78 = v36;
    if ( !v36 )
    {
      memset((void *)Size[1], 0, LODWORD(Size[0]));
      *(_QWORD *)Size[1] = *(_QWORD *)v34;
      memmove((void *)(Size[1] + 8), *(const void **)(v34 + 16), v35);
      v29 = v92;
      goto LABEL_31;
    }
    v78 = v36;
LABEL_115:
    v72 = v78;
    goto LABEL_116;
  }
LABEL_31:
  v37 = v100;
  v108[1] = &v96;
  v38 = 0;
  v16 = *(_WORD *)Src == 23;
  v108[3] = &v97;
  v39 = 8LL;
  LODWORD(v108[0]) = 37;
  if ( !v16 )
    v39 = 4LL;
  LODWORD(v108[2]) = 38;
  LODWORD(v108[4]) = 0;
  v108[5] = (char *)Src + v39;
  LODWORD(v108[6]) = 7;
  v108[7] = 1LL;
  if ( a6 == 1 || a6 == 58 )
  {
    v40 = *((unsigned __int8 *)a7 + 4);
    LODWORD(v108[8]) = 5;
  }
  else
  {
    v40 = *((unsigned __int16 *)Src + 1);
    LODWORD(v108[8]) = 3;
  }
  v41 = 2LL;
  v108[9] = v40;
  v108[11] = (unsigned __int8)a6;
  v42 = *(_WORD *)v81;
  v43 = (char *)v81 + 8;
  LODWORD(v108[10]) = 2;
  LODWORD(v108[12]) = 1;
  if ( v42 != 23 )
    v43 = (char *)v81 + 4;
  v108[13] = v43;
  LODWORD(v108[14]) = 8;
  v108[15] = 1LL;
  if ( a6 == 1 || a6 == 58 )
  {
    v44 = *((unsigned __int8 *)a7 + 5);
    LODWORD(v108[16]) = 6;
  }
  else
  {
    v44 = *((unsigned __int16 *)v81 + 1);
    LODWORD(v108[16]) = 4;
  }
  v108[17] = v44;
  LODWORD(v108[18]) = 35;
  v108[19] = v26;
  LODWORD(v108[20]) = 37;
  if ( a2 )
  {
    for ( i = a2; *(_QWORD *)(i + 48); i = *(_QWORD *)(i + 48) )
      ;
  }
  else
  {
    i = *((_QWORD *)SpinLock + 56);
    if ( !i )
      goto LABEL_53;
    while ( *(_QWORD *)(i + 48) )
      i = *(_QWORD *)(i + 48);
  }
  v46 = *(_QWORD *)(i + 56);
  if ( v46 )
  {
    *((_QWORD *)&v98 + 1) = *(_QWORD *)(v46 + 8);
    LODWORD(v98) = *(unsigned __int16 *)(v46 + 2);
    v108[21] = &v98;
    goto LABEL_54;
  }
LABEL_53:
  v108[21] = 0LL;
LABEL_54:
  v108[23] = v29;
  v108[25] = Size;
  v108[27] = SpinLock[153];
  LODWORD(v108[22]) = 44;
  v108[29] = &v99;
  LODWORD(v108[24]) = 45;
  LODWORD(v108[26]) = 47;
  LODWORD(v108[28]) = 48;
  WfpMarshalIncomingValues(v42, (__int64)v108, 0xFu, (__int64)v109);
  v47 = v82;
  v48 = LODWORD(v107[0]) | 0x20;
  *((_QWORD *)&v83 + 1) = v109;
  v49 = *((_QWORD *)SpinLock + 60);
  LODWORD(v107[0]) = v48;
  LOWORD(v83) = v82;
  DWORD1(v83) = 15;
  v107[8] = *(_QWORD *)(v49 + 32);
  v16 = SpinLock[170] == 1;
  LODWORD(v107[0]) = v48 | 0x10;
  v107[7] = *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 64LL);
  if ( v16 )
    HIDWORD(v107[0]) |= 0x80000u;
  LODWORD(v107[0]) = v48 | 0x8010;
  inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
  v51 = *((_QWORD *)SpinLock + 68);
  v107[14] = inserted;
  if ( v51 )
  {
    LODWORD(v107[0]) |= 0x4000000u;
    v107[24] = WfpAleQueryOrInsertEndpointHandle(v51);
  }
  if ( a7 )
  {
    if ( (v52 = *((unsigned __int8 *)a7 + 4), (unsigned __int8)v52 <= 0x12u) && (v53 = 418049, _bittest(&v53, v52))
      || (unsigned __int8)(v52 + 0x80) <= 1u )
    {
      v54 = *a7;
      LODWORD(v107[0]) |= 0x8000000u;
      LODWORD(v107[25]) = v54;
    }
  }
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
    v107[63] = *((_QWORD *)SpinLock + 44);
  if ( a2 )
  {
    v107[27] = a2;
LABEL_70:
    LODWORD(v107[0]) |= 0x40000000u;
    goto LABEL_71;
  }
  if ( *((_QWORD *)SpinLock + 56) )
  {
    v107[27] = *((_QWORD *)SpinLock + 56);
    goto LABEL_70;
  }
LABEL_71:
  v107[70] = SpinLock;
  *(_QWORD *)&v84 = AlepDuplicateConnectRequestInspectContext;
  BYTE8(v88) = 1;
  *((_QWORD *)&v84 + 1) = AlepReleaseConnectRequestInspectContext;
  *(_QWORD *)&v85 = AlepDuplicateConnectRedirectLayerData;
  *((_QWORD *)&v85 + 1) = AlepReleseConnectRedirectLayerData;
  *(_QWORD *)&v87 = AlepAllocateCloneConnectRedirectLayerData;
  *((_QWORD *)&v87 + 1) = AlepFreeCloneConnectRedirectLayerData;
  *(_QWORD *)&v86 = AleInspectConnectRequestComplete;
  *(_QWORD *)&v88 = AleInspectSetLayerDataModifierFlags;
  *((_QWORD *)&v89 + 1) = v101;
  *((_QWORD *)&v86 + 1) = AlePostProcessClassify;
  while ( 1 )
  {
    v18 = KfdClassify(v47, &v83, v107, v37, &v84, &v102);
    if ( v18 < 0 )
      break;
    if ( LOBYTE(BugCheckParameter1[0]) )
      goto LABEL_91;
    if ( !BugCheckParameter1[1] )
    {
      if ( gAleLocalAddrRedirectEnabled )
      {
        BYTE10(v88) = 1;
        v106 = 0LL;
        BugCheckParameter1[1] = 0LL;
        memset(v105, 0, sizeof(v105));
        v60 = KfdClassify((unsigned __int16)v83, &v83, v107, v37, &v84, v105);
        v61 = BugCheckParameter1[0];
        v18 = v60;
        if ( v60 >= 0 )
        {
          if ( !LOBYTE(BugCheckParameter1[0]) )
          {
            v62 = BugCheckParameter1[1];
            if ( BugCheckParameter1[1] )
            {
              v63 = BugCheckParameter1[1];
              v64 = v100;
              do
              {
                v64 += 16;
                v65 = *(_OWORD *)v63;
                v63 += 128LL;
                *((_OWORD *)v64 - 8) = v65;
                *((_OWORD *)v64 - 7) = *(_OWORD *)(v63 - 112);
                *((_OWORD *)v64 - 6) = *(_OWORD *)(v63 - 96);
                *((_OWORD *)v64 - 5) = *(_OWORD *)(v63 - 80);
                *((_OWORD *)v64 - 4) = *(_OWORD *)(v63 - 64);
                *((_OWORD *)v64 - 3) = *(_OWORD *)(v63 - 48);
                *((_OWORD *)v64 - 2) = *(_OWORD *)(v63 - 32);
                *((_OWORD *)v64 - 1) = *(_OWORD *)(v63 - 16);
                --v41;
              }
              while ( v41 );
              *(_OWORD *)v64 = *(_OWORD *)v63;
              *((_OWORD *)v64 + 1) = *(_OWORD *)(v63 + 16);
              *((_OWORD *)v64 + 2) = *(_OWORD *)(v63 + 32);
              v64[6] = *(_QWORD *)(v63 + 48);
              HIDWORD(v100[39]) = *(_DWORD *)(v62 + 316);
            }
          }
          if ( v61 )
          {
LABEL_91:
            v18 = 259;
            goto LABEL_115;
          }
          if ( BugCheckParameter1[1] )
          {
            v37 = (__int64 *)BugCheckParameter1[1];
            BugCheckParameter1[1] = 0LL;
            v38 = 1;
            goto LABEL_95;
          }
        }
      }
      break;
    }
    v37 = (__int64 *)BugCheckParameter1[1];
    v55 = *(unsigned int *)(BugCheckParameter1[1] + 324);
    if ( (_DWORD)v55 != 1819435841 )
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "WFP",
        v55,
        0LL,
        "AlepValidateConnectRedirectLayerData: the pool signature for the connect-redirect allocation was mismatched");
    if ( gWfpVerifierEnabled && *((_DWORD *)v37 + 81) != 1819435841 )
      KeBugCheckEx(0xC4u, (ULONG_PTR)v37, *((unsigned int *)v37 + 81), 0LL, 0LL);
    v56 = BugCheckParameter1[1];
    v57 = v100;
    v58 = 2LL;
    do
    {
      v57 += 16;
      v59 = *(_OWORD *)v56;
      v56 += 128LL;
      *((_OWORD *)v57 - 8) = v59;
      *((_OWORD *)v57 - 7) = *(_OWORD *)(v56 - 112);
      *((_OWORD *)v57 - 6) = *(_OWORD *)(v56 - 96);
      *((_OWORD *)v57 - 5) = *(_OWORD *)(v56 - 80);
      *((_OWORD *)v57 - 4) = *(_OWORD *)(v56 - 64);
      *((_OWORD *)v57 - 3) = *(_OWORD *)(v56 - 48);
      *((_OWORD *)v57 - 2) = *(_OWORD *)(v56 - 32);
      *((_OWORD *)v57 - 1) = *(_OWORD *)(v56 - 16);
      --v58;
    }
    while ( v58 );
    v38 = 1;
    *(_OWORD *)v57 = *(_OWORD *)v56;
    *((_OWORD *)v57 + 1) = *(_OWORD *)(v56 + 16);
    *((_OWORD *)v57 + 2) = *(_OWORD *)(v56 + 32);
    v57[6] = *(_QWORD *)(v56 + 48);
    BugCheckParameter1[1] = 0LL;
    BYTE9(v88) = 1;
    *(_DWORD *)(*((_QWORD *)&v83 + 1) + 152LL) |= 4u;
  }
  if ( !v38 )
    goto LABEL_99;
LABEL_95:
  if ( v37 )
  {
    while ( 1 )
    {
      v66 = (__int64 *)v37[34];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 80, 0xFFFFFFFF) != 1 )
        break;
      AlepValidateConnectRedirectLayerData((ULONG_PTR)v37);
      *((_DWORD *)v37 + 81) = -1;
      ExFreePoolWithTag(v37, 0);
      if ( !v66 )
        break;
      v37 = v66;
    }
  }
LABEL_99:
  if ( v18 < 0 || !v38 )
    goto LABEL_115;
  LOBYTE(v77) = 0;
  if ( BYTE10(v88) == 1 )
  {
    v67 = v100;
    if ( v100[34] )
    {
      do
      {
        if ( (*((_DWORD *)v67 + 79) & 0x10000) != 0 )
          break;
        v67 = (__int64 *)v67[34];
      }
      while ( v67[34] );
    }
    *(_OWORD *)v100 = *(_OWORD *)v67;
    *(_OWORD *)&v100[2] = *((_OWORD *)v67 + 1);
    *(_OWORD *)&v100[4] = *((_OWORD *)v67 + 2);
    *(_OWORD *)&v100[6] = *((_OWORD *)v67 + 3);
    *(_OWORD *)&v100[8] = *((_OWORD *)v67 + 4);
    *(_OWORD *)&v100[10] = *((_OWORD *)v67 + 5);
    *(_OWORD *)&v100[12] = *((_OWORD *)v67 + 6);
    *(_OWORD *)&v100[14] = *((_OWORD *)v67 + 7);
  }
  v68 = Src;
  v69 = v81;
  RedirectRecord = AlepCreateRedirectRecord(
                     (PKSPIN_LOCK)SpinLock,
                     v81,
                     &v100[16],
                     (__int64)v100,
                     v100[33],
                     v100[36],
                     v100[37],
                     v100[38],
                     v91,
                     (__int64)&v77,
                     v93);
  v18 = RedirectRecord;
  if ( !RedirectRecord )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x2000u);
    if ( (_BYTE)v77 )
    {
      v73 = 28LL;
      if ( *v69 != 23 )
        v73 = 16LL;
      memmove(v68, v100, v73);
    }
    v74 = 28LL;
    if ( *v69 != 23 )
      v74 = 16LL;
    memmove(v69, &v100[16], v74);
    *v94 = v100[32];
    *v95 = 1;
    goto LABEL_115;
  }
  v72 = WfpReportSysErrorAsNtStatus(v71, (int)"AlepCreateRedirectRecord", RedirectRecord);
LABEL_116:
  if ( Size[1] )
  {
    ExFreePoolWithTag((PVOID)Size[1], 0);
    Size[1] = 0LL;
    LODWORD(Size[0]) = 0;
  }
  if ( v72 )
    v18 = v72;
  v75 = BugCheckParameter1[1];
  if ( BugCheckParameter1[1] )
  {
    while ( 1 )
    {
      v76 = *(_QWORD *)(v75 + 272);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 320), 0xFFFFFFFF) != 1 )
        break;
      AlepValidateConnectRedirectLayerData(v75);
      *(_DWORD *)(v75 + 324) = -1;
      ExFreePoolWithTag((PVOID)v75, 0);
      if ( !v76 )
        break;
      v75 = v76;
    }
  }
  FeReleaseCalloutContextList(v89);
  return (unsigned int)v18;
}
