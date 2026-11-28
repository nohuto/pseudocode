/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1400A9830
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleGetTickCount @ 0x1400AA3F0 (AleGetTickCount.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1400FBEB4 (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400FBF58 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        unsigned __int8 a9,
        _DWORD **a10,
        _OWORD *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        __int64 a15,
        __int64 a16,
        char a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28,
        _DWORD *a29,
        _DWORD *a30)
{
  _DWORD *v30; // rbx
  __int64 TickCount; // rax
  bool v35; // zf
  __int64 v36; // r13
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  void *v40; // rdi
  int v41; // r8d
  void *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // edx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // eax
  int v52; // eax
  int v53; // ecx
  int v54; // eax
  int v55; // edx
  int v56; // ecx
  int v57; // eax
  int v58; // eax
  int v59; // eax
  unsigned int v60; // eax
  int v61; // ecx
  __int64 v62; // rdx
  int v63; // r8d
  __int64 v64; // r13
  __int64 v65; // rcx
  int v66; // eax
  __int64 v67; // r15
  __int64 v68; // r12
  char v69; // r13
  char v70; // r15
  unsigned __int64 v71; // rax
  _BYTE *v72; // r14
  __int64 v73; // rsi
  __int64 v75; // rcx
  int v76; // eax
  __int64 v77; // rcx
  signed __int64 inserted; // rax
  int v79; // ecx
  __int64 v80; // rcx
  int v81; // eax
  char *v82; // rcx
  __int64 v83; // rax
  KIRQL v84; // [rsp+68h] [rbp-A0h]
  __int128 v85; // [rsp+70h] [rbp-98h] BYREF
  __int64 v86; // [rsp+80h] [rbp-88h]
  void *v87; // [rsp+88h] [rbp-80h] BYREF
  __int64 v88; // [rsp+90h] [rbp-78h]
  __int64 v89; // [rsp+98h] [rbp-70h]
  __int64 v90; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-60h]
  __int128 v92; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-40h]
  __int64 v95; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v96; // [rsp+D8h] [rbp-30h]
  __int64 v97; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v99; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v100; // [rsp+F8h] [rbp-10h]
  __int128 v101; // [rsp+100h] [rbp-8h] BYREF
  __int64 v102; // [rsp+110h] [rbp+8h]
  __int128 v103; // [rsp+118h] [rbp+10h] BYREF
  __int64 v104; // [rsp+128h] [rbp+20h]
  char v105; // [rsp+178h] [rbp+70h]

  v30 = 0LL;
  v87 = 0LL;
  LODWORD(v96) = 0;
  LODWORD(v91) = 0;
  LODWORD(v86) = 0;
  LODWORD(v100) = 0;
  LODWORD(v94) = 0;
  v95 = 0LL;
  v90 = 0LL;
  v99 = 0LL;
  v93 = 0LL;
  v105 = 0;
  v84 = 0;
  v104 = 0LL;
  v97 = 0LL;
  v92 = 0LL;
  v98 = 0LL;
  v101 = 0LL;
  v85 = 0uLL;
  v103 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v35 = *(_DWORD *)(a1 + 40) == 6;
  v102 = TickCount;
  v89 = 0LL;
  if ( !v35 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    v36 = a16;
  else
    v36 = a1;
  v37 = *(_DWORD *)(a1 + 56);
  v88 = v36;
  if ( (v37 & 1) != 0 )
    v89 = *(_QWORD *)(a1 + 456);
  if ( KeGetCurrentIrql() < 2u )
  {
    v84 = WfpRaiseIrqlToDispatchLevel();
    v105 = 1;
  }
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = 9 * v38;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v39 + 32) )
  {
    v40 = (void *)*((_QWORD *)gPerProcessorContext + v39 + 3);
    v30 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v39 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v39 + 32) = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v87) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v85) )
    {
      v40 = v87;
      v30 = (_DWORD *)v85;
LABEL_9:
      memset(v40, 0, 0x2A0uLL);
      memset(v30, 0, 0x2A8uLL);
      *((_QWORD *)v30 + 79) = v30 + 156;
      v42 = &gAleNullSid;
      *((_QWORD *)v30 + 78) = v30 + 156;
      v43 = *(_QWORD *)(a1 + 480);
      DWORD1(v101) = *a3;
      LOWORD(v101) = a2;
      *((_QWORD *)&v101 + 1) = v40;
      v96 = *(_QWORD *)(v43 + 16);
      LODWORD(v95) = *(unsigned __int16 *)(v43 + 10);
      *((_DWORD *)v40 + 4 * a3[1]) = 12;
      *((_QWORD *)v40 + 2 * a3[1] + 1) = &v95;
      v44 = *(_QWORD *)(a1 + 488);
      v91 = v44 + 224;
      LODWORD(v90) = *(_DWORD *)(v44 + 72);
      *((_DWORD *)v40 + 4 * a3[2]) = 16;
      *((_QWORD *)v40 + 2 * a3[2] + 1) = &v90;
      v45 = a3[37];
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 488) + 280LL) )
        v42 = *(void **)(*(_QWORD *)(a1 + 488) + 280LL);
      *(_QWORD *)&v85 = v42;
      *((_DWORD *)v40 + 4 * v45) = 13;
      *((_QWORD *)v40 + 2 * a3[37] + 1) = v42;
      *((_DWORD *)v40 + 4 * a3[41]) = 16;
      *((_QWORD *)v40 + 2 * a3[41] + 1) = &v90;
      v46 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
      if ( v46 )
      {
        v68 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v46 + 8) + 32LL), &v92);
        v69 = 1;
        if ( v68 )
          goto LABEL_76;
        v36 = v88;
      }
      *((_DWORD *)v40 + 4 * a3[38]) = 12;
      *((_QWORD *)v40 + 2 * a3[38] + 1) = &v92;
      if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
        WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v89, v41, (_DWORD)a7, (__int64)v40);
      else
        *((_OWORD *)v40 + a3[3]) = *a7;
      v47 = 0;
      *((_OWORD *)v40 + a3[7]) = *a11;
      *((_DWORD *)v40 + 4 * a3[6]) = 1;
      *((_BYTE *)v40 + 16 * a3[6] + 8) = a5;
      *((_DWORD *)v40 + 4 * a3[16]) = 3;
      v48 = a1;
      if ( a16 )
        v48 = a16;
      if ( v48 != -168 )
      {
        v49 = a16;
        v50 = a16;
        if ( !a16 )
          v49 = a1;
        v51 = *(_DWORD *)(v49 + 200) & 1;
        if ( !a16 )
          v50 = a1;
        v47 = 2 * v51;
        v52 = (2 * v51) | 0x10000;
        if ( (*(_DWORD *)(v50 + 200) & 0x800) != 0 )
          v47 = v52;
      }
      v53 = v47 | 1;
      if ( !a14 )
        v53 = v47;
      v54 = 20;
      v55 = 0;
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v54 = 4;
      v56 = v54 | v53;
      if ( a16 )
        v57 = *(_DWORD *)(a16 + 48);
      else
        v57 = *(_DWORD *)(a1 + 48);
      LOBYTE(v55) = (v57 & 0x4000000) != 0;
      if ( v55 )
        v56 |= 0x400000u;
      if ( a16 )
        v58 = *(_DWORD *)(a16 + 48);
      else
        v58 = *(_DWORD *)(a1 + 48);
      if ( (v58 & 0x8000000) != 0 )
        v56 |= 0x800000u;
      if ( a16 )
        v59 = *(_DWORD *)(a16 + 52);
      else
        v59 = *(_DWORD *)(a1 + 52);
      if ( v59 < 0 )
        v56 |= 0x1000000u;
      *((_DWORD *)v40 + 4 * a3[16] + 2) = v56;
      if ( a4 == 2 )
      {
        if ( a5 == 1 )
        {
LABEL_41:
          *((_DWORD *)v40 + 4 * a3[5]) = 2;
          *((_WORD *)v40 + 8 * a3[5] + 4) = *(unsigned __int8 *)(a13 + 4);
          *((_DWORD *)v40 + 4 * a3[8]) = 2;
          *((_WORD *)v40 + 8 * a3[8] + 4) = *(unsigned __int8 *)(a13 + 5);
          *((_DWORD *)v40 + 4 * a3[34]) = 2;
          *((_WORD *)v40 + 8 * a3[34] + 4) = *(unsigned __int8 *)(a16 + 570);
          v60 = *(unsigned __int8 *)(a13 + 4);
          if ( a4 != 2 )
          {
            if ( (unsigned __int8)(v60 + 0x80) > 1u )
              goto LABEL_48;
            goto LABEL_43;
          }
          if ( (unsigned __int8)v60 <= 0x12u )
          {
            v79 = 418049;
            if ( _bittest(&v79, v60) )
            {
LABEL_43:
              *v30 |= 0x8000000u;
              v30[50] = *(_DWORD *)a13;
            }
          }
LABEL_48:
          *((_DWORD *)v40 + 4 * a3[4]) = 1;
          *((_BYTE *)v40 + 16 * a3[4] + 8) = a9;
          *((_DWORD *)v40 + 4 * a3[12]) = 4;
          *((_QWORD *)v40 + 2 * a3[12] + 1) = a10 + 2;
          *((_DWORD *)v40 + 4 * a3[19]) = 3;
          *((_DWORD *)v40 + 4 * a3[19] + 2) = *((_DWORD *)a10 + 2);
          *((_DWORD *)v40 + 4 * a3[13]) = 3;
          *((_DWORD *)v40 + 4 * a3[13] + 2) = a10[6][3];
          *((_DWORD *)v40 + 4 * a3[14]) = 3;
          *((_DWORD *)v40 + 4 * a3[14] + 2) = a10[6][4];
          v61 = *(_DWORD *)(v36 + 332);
          *a29 = v61;
          if ( a23 )
          {
            v62 = 0LL;
            if ( a23 == 1 )
            {
              v63 = a20;
              goto LABEL_51;
            }
          }
          else
          {
            v62 = a20;
          }
          v63 = 0;
LABEL_51:
          AlepFillEdgeInterfaceRelatedFields(v61, (_DWORD)a3, v63, a25, v62, a6, a24, a21, a21, v61, a22, (__int64)v40);
          if ( *((_DWORD *)v40 + 4 * a3[31]) )
            *a30 = *((_DWORD *)v40 + 4 * a3[31] + 2);
          if ( a20 )
          {
            *((_DWORD *)v40 + 4 * a3[35]) = 4;
            *((_QWORD *)v40 + 2 * a3[35] + 1) = a20 + 80;
          }
          else
          {
            *((_DWORD *)v40 + 4 * a3[35]) = 0;
          }
          v64 = v88;
          if ( *(_QWORD *)(v88 + 248) )
          {
            WfpAleQueryPeerTokenInformation(v88, &v98, &v97);
            if ( v97 )
            {
              v86 = v97 + 224;
              DWORD2(v85) = *(_DWORD *)(v97 + 72);
              *((_DWORD *)v40 + 4 * a3[9]) = 16;
              *((_QWORD *)v40 + 2 * a3[9] + 1) = (char *)&v85 + 8;
            }
            if ( !v98 )
            {
LABEL_58:
              if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
              {
                *((_DWORD *)v40 + 4 * a3[17]) = 3;
                *((_DWORD *)v40 + 4 * a3[17] + 2) = *(_DWORD *)(a1 + 508);
              }
              *((_DWORD *)v40 + 4 * a3[18]) = 3;
              *((_DWORD *)v40 + 4 * a3[18] + 2) = *(_DWORD *)(v64 + 296);
              *((_DWORD *)v40 + 4 * a3[40]) = 3;
              *((_DWORD *)v40 + 4 * a3[40] + 2) = **a10;
              if ( *(_DWORD *)(a1 + 680) == 1 )
                v30[1] |= 0x80000u;
              *v30 |= 0x80u;
              *((_QWORD *)v30 + 1) = &v103;
              *v30 |= 0x20u;
              *((_QWORD *)v30 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
              *v30 |= 0x800u;
              v30[20] = **a10;
              *v30 |= 4u;
              v30[10] = a18;
              *v30 |= 0x400u;
              v30[11] = a19;
              v65 = *(_QWORD *)(a1 + 480);
              v94 = *(_QWORD *)(v65 + 16);
              LODWORD(v93) = *(unsigned __int16 *)(v65 + 10);
              *v30 |= 8u;
              *((_QWORD *)v30 + 6) = &v93;
              *v30 |= 0x10u;
              *((_QWORD *)v30 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
              *v30 |= 2u;
              *((_QWORD *)v30 + 4) = a15;
              *v30 |= 0x40000u;
              v30[35] = a23;
              if ( a16 )
              {
                v66 = *(_DWORD *)(a16 + 44);
                *(_QWORD *)&v103 = a16;
                v67 = a26;
                v30[70] = v66;
                if ( a26 )
                {
LABEL_64:
                  *v30 |= 0x8000u;
                  *((_QWORD *)v30 + 14) = *(_QWORD *)v67;
                  if ( *(_QWORD *)(v67 + 48) )
                  {
                    *v30 |= 0x4000000u;
                    *((_QWORD *)v30 + 24) = *(_QWORD *)(v67 + 48);
                  }
                  if ( *(_DWORD *)(v67 + 8) )
                  {
                    *v30 |= 0x20000u;
                    v30[30] = *(_DWORD *)(v67 + 8);
                  }
                  if ( *(_QWORD *)(v67 + 16) )
                  {
                    *v30 |= 0x10000u;
                    *((_QWORD *)v30 + 16) = *(_QWORD *)(v67 + 16);
                    v30[34] = *(_DWORD *)(v67 + 24);
                  }
                  if ( *(_QWORD *)(v67 + 32) )
                  {
                    *v30 |= 0x800000u;
                    *((_QWORD *)v30 + 18) = *(_QWORD *)(v67 + 32);
                    v30[38] = *(_DWORD *)(v67 + 40);
                  }
                }
              }
              else
              {
                v67 = a26;
                v76 = *(_DWORD *)(a1 + 44);
                *(_QWORD *)&v103 = a1;
                v30[70] = v76;
                if ( a26 )
                {
                  v77 = *(_QWORD *)(a1 + 544);
                  if ( v77 )
                    inserted = WfpAleQueryOrInsertEndpointHandle(v77);
                  else
                    inserted = 0LL;
                  *(_QWORD *)(a26 + 48) = inserted;
                  goto LABEL_64;
                }
              }
              if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
                *((_QWORD *)v30 + 63) = *(_QWORD *)(a1 + 352);
              *((_BYTE *)v30 + 592) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
              *(_OWORD *)(v30 + 150) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
              *((_QWORD *)v30 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
              *(_OWORD *)(v30 + 162) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
              *(_OWORD *)(v30 + 166) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 208LL);
              v68 = WfpAleClassify((__int16 *)&v101, (__int64)v30, a25, a17, 0LL, a28);
              v69 = 1;
              if ( v68 )
                goto LABEL_76;
              if ( (*(_DWORD *)(a1 + 56) & 1) != 0 && *a28 != 4097 )
              {
                v68 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                        (_DWORD)a3,
                        (_DWORD)v40,
                        (_DWORD)v30,
                        v67,
                        (__int64)&v103,
                        v89,
                        (__int64)&v95,
                        (__int64)&v90,
                        (__int64)&v92,
                        (__int64)&v93,
                        (__int64)&v85);
                if ( v68 )
                  goto LABEL_76;
                *((_OWORD *)v40 + a3[3]) = *a7;
                *((_DWORD *)v40 + 4 * a3[5]) = 2;
                *((_WORD *)v40 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
                v68 = WfpAleClassify((__int16 *)&v101, (__int64)v30, a25, 0, 0LL, a28);
              }
              v69 = 1;
LABEL_76:
              v70 = v105;
              goto LABEL_77;
            }
            v100 = v98 + 224;
            v82 = (char *)&v99;
            LODWORD(v99) = *(_DWORD *)(v98 + 72);
            *((_DWORD *)v40 + 4 * a3[10]) = 16;
            v83 = a3[10];
          }
          else
          {
            if ( !a14 || !a27 )
              goto LABEL_58;
            v80 = *(_QWORD *)(a27 + 488);
            v86 = v80 + 224;
            v81 = *(_DWORD *)(v80 + 72);
            v82 = (char *)&v85 + 8;
            DWORD2(v85) = v81;
            *((_DWORD *)v40 + 4 * a3[9]) = 16;
            v83 = a3[9];
          }
          *((_QWORD *)v40 + 2 * v83 + 1) = v82;
          goto LABEL_58;
        }
      }
      else if ( a4 == 23 && a5 == 58 )
      {
        goto LABEL_41;
      }
      if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
      {
        *((_DWORD *)v40 + 4 * a3[5]) = 2;
        *((_WORD *)v40 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
      }
      *((_DWORD *)v40 + 4 * a3[8]) = 2;
      *((_WORD *)v40 + 8 * a3[8] + 4) = __ROR2__(a12, 8);
      *((_DWORD *)v40 + 4 * a3[34]) = 0;
      goto LABEL_48;
    }
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v87);
  }
  v70 = v105;
  v69 = 0;
  v40 = 0LL;
  if ( v105 )
    WfpLowerIrqlFromDispatchLevel(v84);
  v68 = WfpReportSysErrorAsNtStatus(v75, (int)"WfpAlepReauthorizeInboundConnection", -1073741670);
LABEL_77:
  v71 = WfpAlepAuthTelemetry(0LL, v102, 1LL, a9);
  if ( *((_QWORD *)&v92 + 1) )
  {
    v71 = WfpPoolFree((void **)&v92 + 1);
    *((_QWORD *)&v92 + 1) = 0LL;
    LODWORD(v92) = 0;
  }
  if ( v69 )
  {
    LODWORD(v71) = HIDWORD(KeGetPcr()[1].LockArray);
    v72 = gPerProcessorContext;
    v73 = 9 * v71;
    KfdReleaseTerminatingFilters(v30 + 156);
    if ( v40 == *(void **)&v72[8 * v73 + 24] )
    {
      v72[8 * v73 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v30);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v40);
    }
    if ( v70 )
      WfpLowerIrqlFromDispatchLevel(v84);
  }
  if ( v68 )
    WfpReportError(v68, "WfpAlepReauthorizeInboundConnection");
  return v68;
}
