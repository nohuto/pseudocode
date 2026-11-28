/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x140070790
 * Callers:
 *     IppSegmentRscForwardNbl @ 0x14006FEA0 (IppSegmentRscForwardNbl.c)
 *     FlpSegmentGsoNbl @ 0x1401B1FC4 (FlpSegmentGsoNbl.c)
 * Callees:
 *     SegLibPvtLsoInitialize @ 0x140070278 (SegLibPvtLsoInitialize.c)
 *     SegLibPvtParseHeaders @ 0x1400703CC (SegLibPvtParseHeaders.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400704A4 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x140071444 (SegLibPvtLsoDeferredFixHeaders.c)
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1400728E0 (SegLibDeferredChecksumPacket.c)
 *     __chkstk_0 @ 0x1401C5987 (__chkstk_0.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        ULONG a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v13; // rbx
  __int16 v14; // r12
  bool v15; // r8
  char v16; // si
  unsigned int v17; // eax
  __int64 v18; // rdi
  unsigned int v19; // r14d
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  void *v22; // rsp
  char *v23; // r15
  __int64 v24; // r9
  bool v25; // cf
  struct _NET_BUFFER_LIST *v26; // r14
  char v27; // di
  int v28; // esi
  __int64 v29; // r8
  unsigned __int16 v30; // bx
  PNET_BUFFER_LIST v31; // rsi
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v33; // r13
  struct _NET_BUFFER *FirstNetBuffer; // r12
  size_t v35; // rdi
  char *DataBuffer; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  char *v40; // r15
  unsigned __int8 v41; // al
  char *v42; // r13
  char *v43; // rbx
  __int64 v44; // rcx
  unsigned int v45; // eax
  _QWORD *v46; // rdx
  unsigned int v47; // ebx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // eax
  _QWORD *v52; // rdx
  unsigned int v53; // ebx
  __int64 v54; // r8
  __int64 v55; // rdx
  ULONG v56; // ecx
  char v57; // al
  int v58; // r8d
  ULONG v59; // r15d
  int v60; // edi
  __int64 v61; // rcx
  unsigned int v62; // eax
  _QWORD *v63; // r8
  unsigned int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rcx
  char v67; // al
  char v68; // bl
  bool v69; // di
  __int64 v70; // r9
  SLIST_HEADER *Alignment; // rbx
  unsigned __int8 v72; // di
  char v73; // r15
  __int16 v74; // r12
  _QWORD *v75; // rax
  _DWORD *v76; // rcx
  ULONG v78; // ebx
  ULONG v79; // r13d
  struct _NET_BUFFER *v80; // rcx
  ULONG v81; // edx
  __int64 v82; // rdx
  __int64 v83; // rdx
  size_t v84; // r8
  char *v85; // rcx
  void *v86; // rdx
  __int64 v87; // rdx
  ULONG v88; // ebx
  ULONG v89; // ebx
  int v90; // edi
  int v91; // eax
  ULONG v92; // ebx
  __int64 v93; // rax
  __int16 v94; // cx
  __int64 v95; // rax
  void *v96; // rdx
  size_t v97; // r8
  char *v98; // rcx
  _QWORD *v99; // rax
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // r8
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // r8
  char *v108; // rax
  int v109; // ecx
  __int64 v110; // rax
  __int64 v111; // rdx
  volatile signed __int32 *v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rdx
  _DWORD *v116; // rax
  int v117; // ecx
  __int64 v118; // rax
  __int64 v119; // r8
  volatile signed __int32 *v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rcx
  __int64 v123; // r8
  _DWORD *v124; // rax
  int v125; // ecx
  __int64 v126; // rax
  __int64 v127; // r8
  volatile signed __int32 *v128; // rcx
  __int64 v129; // r8
  __int64 v130; // rcx
  __int64 v131; // r8
  int MaximumLength; // [rsp+20h] [rbp-20h]
  ULONG DataOffsetDelta; // [rsp+28h] [rbp-18h]
  char v134; // [rsp+40h] [rbp+0h] BYREF
  char v135; // [rsp+41h] [rbp+1h]
  char v136; // [rsp+42h] [rbp+2h]
  bool v137; // [rsp+43h] [rbp+3h]
  char v138; // [rsp+44h] [rbp+4h]
  char v139; // [rsp+45h] [rbp+5h]
  char *v140; // [rsp+48h] [rbp+8h]
  ULONG BytesNeeded; // [rsp+50h] [rbp+10h]
  ULONG v142; // [rsp+54h] [rbp+14h]
  void *Src; // [rsp+58h] [rbp+18h]
  unsigned int v144; // [rsp+60h] [rbp+20h]
  int v145; // [rsp+64h] [rbp+24h]
  ULONG v146[8]; // [rsp+68h] [rbp+28h] BYREF
  int v147; // [rsp+88h] [rbp+48h]
  ULONG v148; // [rsp+8Ch] [rbp+4Ch]
  void *v149; // [rsp+90h] [rbp+50h]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+98h] [rbp+58h]
  char *v151; // [rsp+A0h] [rbp+60h]
  __int64 v152; // [rsp+A8h] [rbp+68h]
  __int64 v153; // [rsp+B0h] [rbp+70h]
  _QWORD v154[12]; // [rsp+C0h] [rbp+80h] BYREF

  OriginalNetBufferList = (PNET_BUFFER_LIST)a2;
  v152 = a10;
  memset(v146, 0, 28);
  v139 = a4;
  v153 = a11;
  memset(v154, 0, sizeof(v154));
  LOBYTE(v144) = 0;
  v13 = 0LL;
  v145 = 0;
  v14 = 0;
  v137 = 0;
  v15 = 0;
  v16 = 0;
  if ( a5 )
  {
    v94 = *a5;
    v17 = *a5;
    v15 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    v137 = v15;
    LOWORD(v17) = v94 & 1;
    if ( (v94 & 1) != 0 )
    {
      v13 = *((_QWORD *)a5 + 1);
      v14 = a5[8];
    }
    v16 = (v94 & 4) != 0;
    if ( (v94 & 1) != 0 )
      goto LABEL_3;
  }
  v17 = *(_DWORD *)(a2 + 160);
  if ( v17 )
  {
LABEL_3:
    v135 = 0;
    if ( v15 )
      goto LABEL_10;
    v135 = v16 == 0;
  }
  else
  {
    v137 = v15;
    v135 = 0;
    if ( v15 )
      goto LABEL_10;
  }
  if ( a5 && (*(_BYTE *)a5 & 2) != 0 )
  {
    v135 = *((_BYTE *)a5 + 27);
    if ( v135 )
    {
      LOBYTE(v17) = *((_BYTE *)a5 + 26);
      v144 = v17;
      v145 = a5[12];
    }
  }
  else if ( !*(_DWORD *)(a2 + 160) )
  {
    v93 = *(_QWORD *)(a2 + 144);
    if ( (v93 & 0x1C) != 0 )
    {
      v135 = 1;
      v144 = ((unsigned int)v93 >> 1) & 1;
      if ( (v93 & 4) != 0 )
        LOWORD(v145) = WORD1(v93) & 0x3FF;
      else
        v144 = ((unsigned int)v93 >> 1) & 1;
    }
    else
    {
      v135 = 0;
    }
  }
LABEL_10:
  v18 = *(_QWORD *)(a1 + 8);
  v19 = 4;
  if ( v18 && *(_BYTE *)(v18 + 48) )
    v19 = *(_DWORD *)(v18 + 16);
  v20 = 24LL * v19;
  v21 = v20 + 15;
  if ( v20 + 15 < v20 )
    v21 = 0xFFFFFFFFFFFFFF0LL;
  v22 = alloca(v21 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v154[0]) = -267522035;
  v23 = &v134;
  HIDWORD(v154[1]) = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v154[1]) = 0;
  BYTE4(v154[0]) = 0;
  v154[3] = 0LL;
  v25 = *(_QWORD *)(v18 + 32) != 0LL;
  v154[2] = 1LL;
  memset(&v154[6], 0, 20);
  HIDWORD(v154[5]) = 0;
  LOBYTE(v154[5]) = 0;
  LODWORD(v154[1]) = v25 ? 4 : 0;
  v154[4] = &v154[7];
  if ( &v134 )
  {
    v154[9] = &v134;
    LODWORD(v23) = 0;
    HIDWORD(v154[8]) = v19;
  }
  else
  {
    HIDWORD(v154[8]) = 0;
    v154[9] = 0LL;
  }
  v154[10] = v18;
  v26 = 0LL;
  v27 = 0;
  v28 = SegLibPvtLsoInitialize((__int64)v146, (__int64)OriginalNetBufferList, v139, v24, v13, v14, v16);
  if ( v28 < 0 )
  {
LABEL_77:
    v30 = v146[6];
  }
  else
  {
    v30 = v146[6];
    v31 = OriginalNetBufferList;
    FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                              OriginalNetBufferList,
                              0LL,
                              0LL,
                              LOWORD(v146[6]),
                              v146[0],
                              LOWORD(v146[6]) + a9,
                              0,
                              0);
    v26 = FragmentNetBufferList;
    if ( FragmentNetBufferList )
    {
      v136 = 0;
      NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
      v33 = HIWORD(v146[5]);
      FirstNetBuffer = v26->FirstNetBuffer;
      BytesNeeded = (unsigned __int16)(HIWORD(v146[5]) - BYTE2(v146[6]));
      v134 = 1;
      v142 = (unsigned __int16)(v30 - HIWORD(v146[5]));
      v151 = 0LL;
      Src = 0LL;
      v149 = 0LL;
      v138 = 0;
      v147 = 0;
      v148 = 0;
      while ( 1 )
      {
        if ( !FirstNetBuffer )
        {
          v69 = v137;
          if ( v137 )
          {
            NdisCopyReceiveNetBufferListInfo(v26, v31);
          }
          else
          {
            NdisCopySendNetBufferListInfo(v26, v31);
            v26->NetBufferListInfo[2] = 0LL;
          }
          if ( v135 )
          {
            v29 = 1LL;
            Alignment = (SLIST_HEADER *)v26->FirstNetBuffer;
            v72 = HIBYTE(v146[6]) & 1;
            v73 = v144;
            v74 = v145;
            while ( Alignment )
            {
              LOBYTE(v70) = v139;
              LOBYTE(DataOffsetDelta) = v73;
              LOWORD(MaximumLength) = v74;
              Src = (void *)(v72 ^ 1u | (unsigned __int64)(2 * (HIBYTE(v146[6]) & 1 | ((v33 & 0x3FF) << 15) | 2u)));
              v28 = SegLibDeferredChecksumPacket(v154, Alignment, Src, v70, MaximumLength, DataOffsetDelta);
              if ( v28 < 0 )
                goto LABEL_68;
              Alignment = (SLIST_HEADER *)Alignment->Alignment;
              v29 = 1LL;
            }
            v31 = OriginalNetBufferList;
            LODWORD(v23) = 0;
            v30 = v146[6];
            v26->NetBufferListInfo[0] = 0LL;
          }
          else if ( !v69 )
          {
            v29 = 1LL;
            Src = (void *)(!(v146[6] & 0x1000000) | (unsigned __int64)(2
                                                                     * (HIBYTE(v146[6]) & 1 | ((v33 & 0x3FF) << 15) | 2u)));
            v26->NetBufferListInfo[0] = Src;
          }
          v75 = (_QWORD *)v152;
          v76 = (_DWORD *)v153;
          v26->ParentNetBufferList = v31;
          v28 = (int)v23;
          *v75 = v26;
          *v76 = v30;
          goto LABEL_62;
        }
        v35 = v30;
        DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v30, 0LL, 1u, 0);
        v39 = 0LL;
        v40 = DataBuffer;
        if ( DataBuffer )
        {
          v41 = BYTE2(v146[6]);
          v42 = &v40[v33];
          v43 = &v40[BYTE2(v146[6])];
          v140 = v43;
        }
        else
        {
          v78 = BYTE2(v146[6]);
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v146[6]), 0, 0LL);
          v79 = BytesNeeded;
          v140 = (char *)NdisGetDataBuffer(FirstNetBuffer, BytesNeeded, 0LL, 1u, 0);
          v80 = FirstNetBuffer;
          if ( !v140 )
          {
            v81 = v78;
LABEL_67:
            v28 = -1073741670;
            NdisRetreatNetBufferDataStart(v80, v81, 0, 0LL);
LABEL_68:
            v30 = v146[6];
LABEL_62:
            v27 = v134;
            goto LABEL_63;
          }
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v79, 0, 0LL);
          v108 = (char *)NdisGetDataBuffer(FirstNetBuffer, v142, 0LL, 1u, 0);
          v81 = HIWORD(v146[5]);
          v42 = v108;
          v80 = FirstNetBuffer;
          if ( !v108 )
            goto LABEL_67;
          v136 = 1;
          NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v146[5]), 0, 0LL);
          v41 = BYTE2(v146[6]);
          v39 = 0LL;
          v43 = v140;
        }
        if ( v149 )
          break;
        v68 = v136;
        if ( v136 )
        {
          v88 = v41;
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v41, 0, 0LL);
          NdisAdvanceNetBufferDataStart(v31->FirstNetBuffer, v88, 0, 0LL);
          v89 = BytesNeeded;
          v90 = SegLibPvtDeferredCopyMdlChainData(
                  (__int64)v154,
                  *(struct _MDL **)(v31->Link.Region + 8),
                  *(unsigned int *)(v31->Link.Region + 16),
                  BytesNeeded,
                  v140);
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v89, 0, 0LL);
          NdisAdvanceNetBufferDataStart(v31->FirstNetBuffer, v89, 0, 0LL);
          v91 = SegLibPvtDeferredCopyMdlChainData(
                  (__int64)v154,
                  *(struct _MDL **)(v31->Link.Region + 8),
                  *(unsigned int *)(v31->Link.Region + 16),
                  v142,
                  v42);
          v92 = HIWORD(v146[5]);
          v28 = v91;
          NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v146[5]), 0, 0LL);
          NdisRetreatNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v92, 0, 0LL);
          if ( v90 < 0 )
            goto LABEL_76;
          v68 = v136;
        }
        else
        {
          v28 = SegLibPvtDeferredCopyMdlChainData(
                  (__int64)v154,
                  *(struct _MDL **)(v31->Link.Region + 8),
                  *(unsigned int *)(v31->Link.Region + 16),
                  v35,
                  v40);
        }
        if ( v28 < 0 )
          goto LABEL_68;
        LOBYTE(v29) = 1;
        BLFlushBatchOpContextEx(v154, 0LL, v29);
        v28 = SegLibPvtParseHeaders((__int64)v146, (__int64)v140, (__int64)v42);
        if ( v28 < 0 )
        {
LABEL_76:
          v27 = v134;
          goto LABEL_77;
        }
        v58 = (int)v140;
        v31 = OriginalNetBufferList;
        Src = v140;
        v151 = v40;
        v149 = v42;
        v138 = v68;
LABEL_37:
        v59 = v148;
        v60 = v147;
        SegLibPvtLsoDeferredFixHeaders((unsigned int)v154, (unsigned int)v146, v58, (_DWORD)v42, v147, v148);
        FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v30 = v146[6];
        v33 = HIWORD(v146[5]);
        v148 = v146[0] + v59;
        LODWORD(v23) = 0;
        v147 = v60 + 1;
      }
      if ( v138 || v136 )
      {
        v44 = v154[10];
        if ( *(_BYTE *)(v154[10] + 1LL) == 1 && !BYTE4(v154[0]) )
        {
          v102 = 0LL;
          BYTE4(v154[0]) = 1;
          if ( HIDWORD(v154[1]) != -1 )
          {
            v37 = *(_QWORD *)(v154[10] + 24LL);
            if ( v37 )
              v102 = v37 + 20LL * HIDWORD(v154[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v102 + 16), 1u);
          v44 = v154[10];
        }
        v45 = *(_DWORD *)(v44 + 4);
        if ( v45 )
        {
          v46 = (_QWORD *)v154[4];
          v47 = *(_DWORD *)(v154[4] + 8LL);
          if ( v47 >= *(_DWORD *)(v154[4] + 12LL) )
          {
            v47 = 0;
            if ( LODWORD(v154[2]) < v45
              && (v116 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v44 + 64)),
                  v39 = 0LL,
                  (v46 = v116) != 0LL) )
            {
              *(_QWORD *)v116 = 0LL;
              v116[2] = 0;
              v117 = *(_DWORD *)(v154[10] + 8LL);
              *((_QWORD *)v116 + 2) = v116 + 6;
              v116[3] = v117;
              *(_QWORD *)v154[4] = v116;
              ++LODWORD(v154[2]);
              v154[4] = v116;
              if ( *(_BYTE *)(v154[10] + 1LL) == 1 )
              {
                v118 = 0LL;
                if ( HIDWORD(v154[1]) != -1 )
                {
                  v119 = *(_QWORD *)(v154[10] + 24LL);
                  if ( v119 )
                    v118 = v119 + 20LL * HIDWORD(v154[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v118 + 12), 1u);
                v120 = 0LL;
                if ( HIDWORD(v154[1]) != -1 )
                {
                  v121 = *(_QWORD *)(v154[10] + 24LL);
                  if ( v121 )
                    v120 = (volatile signed __int32 *)(v121 + 20LL * HIDWORD(v154[1]));
                }
                _InterlockedAdd(v120, 1u);
              }
            }
            else
            {
              LOBYTE(v46) = 1;
              BLFlushBatchOpContextEx(v154, v46, 0LL);
              v46 = &v154[7];
              v39 = 0LL;
            }
          }
          ++HIDWORD(v154[2]);
          ++*((_DWORD *)v46 + 2);
          if ( *(_BYTE *)(v154[10] + 1LL) == 1 )
          {
            v103 = 0LL;
            if ( HIDWORD(v154[1]) != -1 )
            {
              v104 = *(_QWORD *)(v154[10] + 24LL);
              if ( v104 )
                v103 = v104 + 20LL * HIDWORD(v154[1]);
            }
            _InterlockedAdd16((volatile signed __int16 *)(v103 + 14), 1u);
            v122 = 0LL;
            if ( HIDWORD(v154[1]) != -1 )
            {
              v123 = *(_QWORD *)(v154[10] + 24LL);
              if ( v123 )
                v122 = v123 + 20LL * HIDWORD(v154[1]);
            }
            _InterlockedAdd((volatile signed __int32 *)(v122 + 4), 1u);
          }
          v48 = 3LL * v47;
          v49 = v46[2];
          *(_QWORD *)(v49 + 8 * v48) = v140;
          *(_QWORD *)(v49 + 8 * v48 + 8) = Src;
          *(_DWORD *)(v49 + 8 * v48 + 16) = (16 * BytesNeeded) | 1;
        }
        else
        {
          if ( HIDWORD(v154[2]) )
          {
            LOBYTE(v37) = 1;
            BLFlushBatchOpContextEx(v154, v37, 0LL);
            v44 = v154[10];
          }
          v82 = LODWORD(v154[1]);
          if ( (v154[1] & 5) == 5 || (v82 = v154[1] & 6, (v154[1] & 6) == 6) )
          {
            (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v44 + 32))(v44, v82, v38, v39);
            memmove(v43, Src, (unsigned __int16)BytesNeeded);
            (*(void (**)(void))(v154[10] + 40LL))();
          }
          else
          {
            memmove(v43, Src, (unsigned __int16)BytesNeeded);
          }
        }
        v50 = v154[10];
        if ( *(_BYTE *)(v154[10] + 1LL) == 1 && !BYTE4(v154[0]) )
        {
          v105 = 0LL;
          BYTE4(v154[0]) = 1;
          if ( HIDWORD(v154[1]) != -1 )
          {
            v49 = *(_QWORD *)(v154[10] + 24LL);
            if ( v49 )
              v105 = v49 + 20LL * HIDWORD(v154[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v105 + 16), 1u);
          v50 = v154[10];
        }
        v51 = *(_DWORD *)(v50 + 4);
        if ( v51 )
        {
          v52 = (_QWORD *)v154[4];
          v53 = *(_DWORD *)(v154[4] + 8LL);
          if ( v53 >= *(_DWORD *)(v154[4] + 12LL) )
          {
            v53 = 0;
            if ( LODWORD(v154[2]) < v51
              && (v124 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v50 + 64)), (v52 = v124) != 0LL) )
            {
              *(_QWORD *)v124 = 0LL;
              v124[2] = 0;
              v125 = *(_DWORD *)(v154[10] + 8LL);
              *((_QWORD *)v124 + 2) = v124 + 6;
              v124[3] = v125;
              *(_QWORD *)v154[4] = v124;
              ++LODWORD(v154[2]);
              v154[4] = v124;
              if ( *(_BYTE *)(v154[10] + 1LL) == 1 )
              {
                v126 = 0LL;
                if ( HIDWORD(v154[1]) != -1 )
                {
                  v127 = *(_QWORD *)(v154[10] + 24LL);
                  if ( v127 )
                    v126 = v127 + 20LL * HIDWORD(v154[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v126 + 12), 1u);
                v128 = 0LL;
                if ( HIDWORD(v154[1]) != -1 )
                {
                  v129 = *(_QWORD *)(v154[10] + 24LL);
                  if ( v129 )
                    v128 = (volatile signed __int32 *)(v129 + 20LL * HIDWORD(v154[1]));
                }
                _InterlockedAdd(v128, 1u);
              }
            }
            else
            {
              LOBYTE(v52) = 1;
              BLFlushBatchOpContextEx(v154, v52, 0LL);
              v52 = &v154[7];
            }
          }
          ++HIDWORD(v154[2]);
          ++*((_DWORD *)v52 + 2);
          if ( *(_BYTE *)(v154[10] + 1LL) == 1 )
          {
            v106 = 0LL;
            if ( HIDWORD(v154[1]) != -1 )
            {
              v107 = *(_QWORD *)(v154[10] + 24LL);
              if ( v107 )
                v106 = v107 + 20LL * HIDWORD(v154[1]);
            }
            _InterlockedAdd16((volatile signed __int16 *)(v106 + 14), 1u);
            v130 = 0LL;
            if ( HIDWORD(v154[1]) != -1 )
            {
              v131 = *(_QWORD *)(v154[10] + 24LL);
              if ( v131 )
                v130 = v131 + 20LL * HIDWORD(v154[1]);
            }
            _InterlockedAdd((volatile signed __int32 *)(v130 + 4), 1u);
          }
          v54 = 3LL * v53;
          v55 = v52[2];
          v56 = 16 * v142;
          *(_QWORD *)(v55 + 8 * v54 + 8) = v149;
          v57 = *(_DWORD *)(v55 + 24LL * v53 + 16) & 0xF1;
          *(_QWORD *)(v55 + 8 * v54) = v42;
          *(_DWORD *)(v55 + 8 * v54 + 16) = v56 | v57 & 0xE | 1;
          goto LABEL_36;
        }
        if ( HIDWORD(v154[2]) )
        {
          LOBYTE(v49) = 1;
          BLFlushBatchOpContextEx(v154, v49, 0LL);
          v50 = v154[10];
        }
        v83 = LODWORD(v154[1]);
        if ( (v154[1] & 5) != 5 )
        {
          v83 = v154[1] & 6;
          if ( (v154[1] & 6) != 6 )
          {
            v84 = (unsigned __int16)v142;
            v85 = v42;
            v86 = v149;
LABEL_88:
            memmove(v85, v86, v84);
LABEL_36:
            v58 = (int)v140;
            goto LABEL_37;
          }
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v50 + 32))(v50, v83, v48, v39);
        v97 = (unsigned __int16)v142;
        v98 = v42;
        v96 = v149;
        goto LABEL_107;
      }
      v61 = v154[10];
      if ( *(_BYTE *)(v154[10] + 1LL) == 1 && !BYTE4(v154[0]) )
      {
        v95 = 0LL;
        BYTE4(v154[0]) = 1;
        if ( HIDWORD(v154[1]) != -1 )
        {
          v37 = *(_QWORD *)(v154[10] + 24LL);
          if ( v37 )
            v95 = v37 + 20LL * HIDWORD(v154[1]);
        }
        _InterlockedAdd16((volatile signed __int16 *)(v95 + 16), 1u);
        v61 = v154[10];
      }
      v62 = *(_DWORD *)(v61 + 4);
      if ( !v62 )
      {
        if ( HIDWORD(v154[2]) )
        {
          LOBYTE(v37) = 1;
          BLFlushBatchOpContextEx(v154, v37, 0LL);
          v61 = v154[10];
        }
        v87 = LODWORD(v154[1]);
        if ( (v154[1] & 5) != 5 )
        {
          v87 = v154[1] & 6;
          if ( (v154[1] & 6) != 6 )
          {
            v86 = v151;
            v84 = v35;
            v85 = v40;
            goto LABEL_88;
          }
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v61 + 32))(v61, v87, v38, v39);
        v96 = v151;
        v97 = v35;
        v98 = v40;
LABEL_107:
        memmove(v98, v96, v97);
        (*(void (**)(void))(v154[10] + 40LL))();
        goto LABEL_36;
      }
      v63 = (_QWORD *)v154[4];
      v64 = *(_DWORD *)(v154[4] + 8LL);
      if ( v64 >= *(_DWORD *)(v154[4] + 12LL) )
      {
        v64 = 0;
        if ( LODWORD(v154[2]) < v62 )
        {
          v99 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v61 + 64));
          v63 = v99;
          if ( v99 )
          {
            *v99 = 0LL;
            *((_DWORD *)v99 + 2) = 0;
            v109 = *(_DWORD *)(v154[10] + 8LL);
            v99[2] = v99 + 3;
            *((_DWORD *)v99 + 3) = v109;
            *(_QWORD *)v154[4] = v99;
            ++LODWORD(v154[2]);
            v154[4] = v99;
            if ( *(_BYTE *)(v154[10] + 1LL) == 1 )
            {
              v110 = 0LL;
              if ( HIDWORD(v154[1]) != -1 )
              {
                v111 = *(_QWORD *)(v154[10] + 24LL);
                if ( v111 )
                  v110 = v111 + 20LL * HIDWORD(v154[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v110 + 12), 1u);
              v112 = 0LL;
              if ( HIDWORD(v154[1]) != -1 )
              {
                v113 = *(_QWORD *)(v154[10] + 24LL);
                if ( v113 )
                  v112 = (volatile signed __int32 *)(v113 + 20LL * HIDWORD(v154[1]));
              }
              _InterlockedAdd(v112, 1u);
            }
            goto LABEL_45;
          }
          LOBYTE(v37) = 1;
        }
        else
        {
          LOBYTE(v37) = 1;
        }
        BLFlushBatchOpContextEx(v154, v37, 0LL);
        v63 = &v154[7];
      }
LABEL_45:
      ++HIDWORD(v154[2]);
      ++*((_DWORD *)v63 + 2);
      if ( *(_BYTE *)(v154[10] + 1LL) == 1 )
      {
        v100 = 0LL;
        if ( HIDWORD(v154[1]) != -1 )
        {
          v101 = *(_QWORD *)(v154[10] + 24LL);
          if ( v101 )
            v100 = v101 + 20LL * HIDWORD(v154[1]);
        }
        _InterlockedAdd16((volatile signed __int16 *)(v100 + 14), 1u);
        v114 = 0LL;
        if ( HIDWORD(v154[1]) != -1 )
        {
          v115 = *(_QWORD *)(v154[10] + 24LL);
          if ( v115 )
            v114 = v115 + 20LL * HIDWORD(v154[1]);
        }
        _InterlockedAdd((volatile signed __int32 *)(v114 + 4), 1u);
      }
      v65 = 3LL * v64;
      v66 = v63[2];
      *(_QWORD *)(v66 + 8 * v65 + 8) = v151;
      v67 = *(_DWORD *)(v66 + 24LL * v64 + 16) & 0xF1;
      *(_QWORD *)(v66 + 8 * v65) = v40;
      *(_DWORD *)(v66 + 8 * v65 + 16) = v67 & 0xE | 1 | (16 * v35);
      goto LABEL_36;
    }
    v28 = -1073741670;
  }
LABEL_63:
  LOBYTE(v29) = 1;
  BLFlushBatchOpContextEx(v154, 0LL, v29);
  if ( v28 < 0 && v26 )
  {
    if ( v27 )
      NdisFreeNetBufferListContext(v26, 0);
    NdisFreeFragmentNetBufferList(v26, v30, 0);
  }
  return (unsigned int)v28;
}
