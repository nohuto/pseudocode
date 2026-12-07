/*
 * XREFs of SegLibCreateMultiNbNblClone
 * Callers:
 *     FlpSegmentGsoNbl
 *     IppSegmentRscForwardNbl
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     memset
 *     SegLibDeferredChecksumPacket
 *     SegLibPvtDeferredCopyMdlChainData
 *     SegLibPvtLsoDeferredFixHeaders
 *     SegLibPvtLsoInitialize
 *     SegLibPvtParseHeaders
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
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
  _NET_BUFFER_LIST *v26; // r14
  char v27; // di
  int v28; // esi
  __int64 v29; // r8
  unsigned __int16 v30; // bx
  PNET_BUFFER_LIST v31; // rsi
  _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v33; // r13
  _NET_BUFFER *FirstNetBuffer; // r12
  size_t v35; // rdi
  char *DataBuffer; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  char *v39; // r15
  unsigned __int8 v40; // al
  char *v41; // r13
  char *v42; // rbx
  __int64 v43; // rcx
  unsigned int v44; // eax
  _QWORD *v45; // rdx
  unsigned int v46; // ebx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // eax
  _QWORD *v51; // rdx
  unsigned int v52; // ebx
  __int64 v53; // r8
  __int64 v54; // rdx
  ULONG v55; // ecx
  char v56; // al
  unsigned __int16 *v57; // r8
  int v58; // r15d
  int v59; // edi
  __int64 v60; // rcx
  unsigned int v61; // eax
  _QWORD *v62; // r8
  unsigned int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // rcx
  char v66; // al
  char v67; // bl
  bool v68; // di
  _NET_BUFFER *Alignment; // rbx
  unsigned __int8 v70; // di
  char v71; // r15
  unsigned __int16 v72; // r12
  _QWORD *v73; // rax
  _DWORD *v74; // rcx
  ULONG v76; // ebx
  ULONG v77; // r13d
  _NET_BUFFER *v78; // rcx
  ULONG v79; // edx
  __int64 v80; // rdx
  __int64 v81; // rdx
  size_t v82; // r8
  char *v83; // rcx
  void *v84; // rdx
  __int64 v85; // rdx
  ULONG v86; // ebx
  ULONG v87; // ebx
  int v88; // edi
  int v89; // eax
  ULONG v90; // ebx
  __int64 v91; // rax
  __int16 v92; // cx
  __int64 v93; // rax
  __int64 v94; // rdx
  void *v95; // rdx
  size_t v96; // r8
  char *v97; // rcx
  _DWORD *v98; // rax
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // r8
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // r8
  char *v109; // rax
  int v110; // ecx
  __int64 v111; // rax
  __int64 v112; // rdx
  volatile signed __int32 *v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  _DWORD *v117; // rax
  int v118; // ecx
  __int64 v119; // rax
  __int64 v120; // r8
  volatile signed __int32 *v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // r8
  _DWORD *v125; // rax
  int v126; // ecx
  __int64 v127; // rax
  __int64 v128; // r8
  volatile signed __int32 *v129; // rcx
  __int64 v130; // r8
  __int64 v131; // rcx
  __int64 v132; // r8
  char v133; // [rsp+40h] [rbp+0h] BYREF
  char v134; // [rsp+41h] [rbp+1h]
  char v135; // [rsp+42h] [rbp+2h]
  bool v136; // [rsp+43h] [rbp+3h]
  char v137; // [rsp+44h] [rbp+4h]
  unsigned __int8 v138; // [rsp+45h] [rbp+5h]
  char *v139; // [rsp+48h] [rbp+8h]
  ULONG BytesNeeded; // [rsp+50h] [rbp+10h]
  ULONG v141; // [rsp+54h] [rbp+14h]
  void *Src; // [rsp+58h] [rbp+18h]
  unsigned int v143; // [rsp+60h] [rbp+20h]
  int v144; // [rsp+64h] [rbp+24h]
  ULONG MaximumLength[8]; // [rsp+68h] [rbp+28h] BYREF
  int v146; // [rsp+88h] [rbp+48h]
  int v147; // [rsp+8Ch] [rbp+4Ch]
  void *v148; // [rsp+90h] [rbp+50h]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+98h] [rbp+58h]
  char *v150; // [rsp+A0h] [rbp+60h]
  __int64 v151; // [rsp+A8h] [rbp+68h]
  __int64 v152; // [rsp+B0h] [rbp+70h]
  _QWORD v153[12]; // [rsp+C0h] [rbp+80h] BYREF

  OriginalNetBufferList = (PNET_BUFFER_LIST)a2;
  v151 = a10;
  memset(MaximumLength, 0, 28);
  v138 = a4;
  v152 = a11;
  memset(v153, 0, sizeof(v153));
  LOBYTE(v143) = 0;
  v13 = 0LL;
  v144 = 0;
  v14 = 0;
  v136 = 0;
  v15 = 0;
  v16 = 0;
  if ( a5 )
  {
    v92 = *a5;
    v17 = *a5;
    v15 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    v136 = v15;
    LOWORD(v17) = v92 & 1;
    if ( (v92 & 1) != 0 )
    {
      v13 = *((_QWORD *)a5 + 1);
      v14 = a5[8];
    }
    v16 = (v92 & 4) != 0;
    if ( (v92 & 1) != 0 )
    {
      goto LABEL_3;
    }
  }
  v17 = *(_DWORD *)(a2 + 160);
  if ( v17 )
  {
LABEL_3:
    v134 = 0;
    if ( v15 )
    {
      goto LABEL_10;
    }
    v134 = v16 == 0;
  }
  else
  {
    v136 = v15;
    v134 = 0;
    if ( v15 )
    {
      goto LABEL_10;
    }
  }
  if ( a5 && (*(_BYTE *)a5 & 2) != 0 )
  {
    v134 = *((_BYTE *)a5 + 27);
    if ( v134 )
    {
      LOBYTE(v17) = *((_BYTE *)a5 + 26);
      v143 = v17;
      v144 = a5[12];
    }
  }
  else if ( !*(_DWORD *)(a2 + 160) )
  {
    v91 = *(_QWORD *)(a2 + 144);
    if ( (v91 & 0x1C) != 0 )
    {
      v134 = 1;
      v143 = ((unsigned int)v91 >> 1) & 1;
      if ( (v91 & 4) != 0 )
      {
        LOWORD(v144) = WORD1(v91) & 0x3FF;
      }
      else
      {
        v143 = ((unsigned int)v91 >> 1) & 1;
      }
    }
    else
    {
      v134 = 0;
    }
  }
LABEL_10:
  v18 = *(_QWORD *)(a1 + 8);
  v19 = 4;
  if ( v18 && *(_BYTE *)(v18 + 48) )
  {
    v19 = *(_DWORD *)(v18 + 16);
  }
  v20 = 24LL * v19;
  v21 = v20 + 15;
  if ( v20 + 15 < v20 )
  {
    v21 = 0xFFFFFFFFFFFFFF0LL;
  }
  v22 = alloca(v21 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v153[0]) = -267522035;
  v23 = &v133;
  HIDWORD(v153[1]) = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v153[1]) = 0;
  BYTE4(v153[0]) = 0;
  v153[3] = 0LL;
  v25 = *(_QWORD *)(v18 + 32) != 0LL;
  v153[2] = 1LL;
  memset(&v153[6], 0, 20);
  HIDWORD(v153[5]) = 0;
  LOBYTE(v153[5]) = 0;
  LODWORD(v153[1]) = v25 ? 4 : 0;
  v153[4] = &v153[7];
  if ( &v133 )
  {
    v153[9] = &v133;
    LODWORD(v23) = 0;
    HIDWORD(v153[8]) = v19;
  }
  else
  {
    HIDWORD(v153[8]) = 0;
    v153[9] = 0LL;
  }
  v153[10] = v18;
  v26 = 0LL;
  v27 = 0;
  v28 = SegLibPvtLsoInitialize((__int64)MaximumLength, (__int64)OriginalNetBufferList, v138, v24, v13, v14, v16);
  if ( v28 < 0 )
  {
LABEL_76:
    v30 = MaximumLength[6];
  }
  else
  {
    v30 = MaximumLength[6];
    v31 = OriginalNetBufferList;
    FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                              OriginalNetBufferList,
                              0LL,
                              0LL,
                              LOWORD(MaximumLength[6]),
                              MaximumLength[0],
                              LOWORD(MaximumLength[6]) + a9,
                              0,
                              0);
    v26 = FragmentNetBufferList;
    if ( FragmentNetBufferList )
    {
      v135 = 0;
      NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
      v33 = HIWORD(MaximumLength[5]);
      FirstNetBuffer = v26->FirstNetBuffer;
      BytesNeeded = (unsigned __int16)(HIWORD(MaximumLength[5]) - BYTE2(MaximumLength[6]));
      v133 = 1;
      v141 = (unsigned __int16)(v30 - HIWORD(MaximumLength[5]));
      v150 = 0LL;
      Src = 0LL;
      v148 = 0LL;
      v137 = 0;
      v146 = 0;
      v147 = 0;
      while ( 1 )
      {
        if ( !FirstNetBuffer )
        {
          v68 = v136;
          if ( v136 )
          {
            NdisCopyReceiveNetBufferListInfo(v26, v31);
          }
          else
          {
            NdisCopySendNetBufferListInfo(v26, v31);
            v26->NetBufferListInfo[2] = 0LL;
          }
          if ( v134 )
          {
            v29 = 1LL;
            Alignment = v26->FirstNetBuffer;
            v70 = HIBYTE(MaximumLength[6]) & 1;
            v71 = v143;
            v72 = v144;
            while ( Alignment )
            {
              Src = (void *)(v70 ^ 1u | (unsigned __int64)(2
                                                         * (HIBYTE(MaximumLength[6]) & 1 | ((v33 & 0x3FF) << 15) | 2u)));
              v28 = SegLibDeferredChecksumPacket((__int64)v153, Alignment, (__int64)Src, v138, v72, v71);
              if ( v28 < 0 )
              {
                goto LABEL_68;
              }
              Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
              v29 = 1LL;
            }
            v31 = OriginalNetBufferList;
            LODWORD(v23) = 0;
            v30 = MaximumLength[6];
            v26->NetBufferListInfo[0] = 0LL;
          }
          else if ( !v68 )
          {
            v29 = 1LL;
            Src = (void *)(!(MaximumLength[6] & 0x1000000) | (unsigned __int64)(2
                                                                              * (HIBYTE(MaximumLength[6]) & 1 | ((v33 & 0x3FF) << 15) | 2u)));
            v26->NetBufferListInfo[0] = Src;
          }
          v73 = (_QWORD *)v151;
          v74 = (_DWORD *)v152;
          v26->ParentNetBufferList = v31;
          v28 = (int)v23;
          *v73 = v26;
          *v74 = v30;
          goto LABEL_62;
        }
        v35 = v30;
        DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v30, 0LL, 1u, 0);
        v38 = 0LL;
        v39 = DataBuffer;
        if ( DataBuffer )
        {
          v40 = BYTE2(MaximumLength[6]);
          v41 = &v39[v33];
          v42 = &v39[BYTE2(MaximumLength[6])];
          v139 = v42;
        }
        else
        {
          v76 = BYTE2(MaximumLength[6]);
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(MaximumLength[6]), 0, 0LL);
          v77 = BytesNeeded;
          v139 = (char *)NdisGetDataBuffer(FirstNetBuffer, BytesNeeded, 0LL, 1u, 0);
          v78 = FirstNetBuffer;
          if ( !v139 )
          {
            v79 = v76;
LABEL_67:
            v28 = -1073741670;
            NdisRetreatNetBufferDataStart(v78, v79, 0, 0LL);
LABEL_68:
            v30 = MaximumLength[6];
LABEL_62:
            v27 = v133;
            goto LABEL_63;
          }
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v77, 0, 0LL);
          v109 = (char *)NdisGetDataBuffer(FirstNetBuffer, v141, 0LL, 1u, 0);
          v79 = HIWORD(MaximumLength[5]);
          v41 = v109;
          v78 = FirstNetBuffer;
          if ( !v109 )
          {
            goto LABEL_67;
          }
          v135 = 1;
          NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(MaximumLength[5]), 0, 0LL);
          v40 = BYTE2(MaximumLength[6]);
          v38 = 0LL;
          v42 = v139;
        }
        if ( v148 )
        {
          break;
        }
        v67 = v135;
        if ( v135 )
        {
          v86 = v40;
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v40, 0, 0LL);
          NdisAdvanceNetBufferDataStart(v31->FirstNetBuffer, v86, 0, 0LL);
          v87 = BytesNeeded;
          v88 = SegLibPvtDeferredCopyMdlChainData(
                  (__int64)v153,
                  *(_MDL **)(v31->Link.Region + 8),
                  *(unsigned int *)(v31->Link.Region + 16),
                  BytesNeeded,
                  v139);
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v87, 0, 0LL);
          NdisAdvanceNetBufferDataStart(v31->FirstNetBuffer, v87, 0, 0LL);
          v89 = SegLibPvtDeferredCopyMdlChainData(
                  (__int64)v153,
                  *(_MDL **)(v31->Link.Region + 8),
                  *(unsigned int *)(v31->Link.Region + 16),
                  v141,
                  v41);
          v90 = HIWORD(MaximumLength[5]);
          v28 = v89;
          NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(MaximumLength[5]), 0, 0LL);
          NdisRetreatNetBufferDataStart(OriginalNetBufferList->FirstNetBuffer, v90, 0, 0LL);
          if ( v88 < 0 )
          {
            goto LABEL_75;
          }
          v67 = v135;
        }
        else
        {
          v28 = SegLibPvtDeferredCopyMdlChainData(
                  (__int64)v153,
                  *(_MDL **)(v31->Link.Region + 8),
                  *(unsigned int *)(v31->Link.Region + 16),
                  v35,
                  v39);
        }
        if ( v28 < 0 )
        {
          goto LABEL_68;
        }
        LOBYTE(v29) = 1;
        BLFlushBatchOpContextEx((__int64)v153, 0, v29);
        v28 = SegLibPvtParseHeaders((__int64)MaximumLength, (__int64)v139, (__int64)v41);
        if ( v28 < 0 )
        {
LABEL_75:
          v27 = v133;
          goto LABEL_76;
        }
        v57 = (unsigned __int16 *)v139;
        v31 = OriginalNetBufferList;
        Src = v139;
        v150 = v39;
        v148 = v41;
        v137 = v67;
LABEL_37:
        v58 = v147;
        v59 = v146;
        SegLibPvtLsoDeferredFixHeaders((__int64)v153, (__int64)MaximumLength, v57, (__int64)v41, v146, v147);
        FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v30 = MaximumLength[6];
        v33 = HIWORD(MaximumLength[5]);
        v147 = MaximumLength[0] + v58;
        LODWORD(v23) = 0;
        v146 = v59 + 1;
      }
      if ( v137 || v135 )
      {
        v43 = v153[10];
        if ( *(_BYTE *)(v153[10] + 1LL) == 1 && !BYTE4(v153[0]) )
        {
          v101 = 0LL;
          BYTE4(v153[0]) = 1;
          if ( HIDWORD(v153[1]) != -1 )
          {
            v102 = *(_QWORD *)(v153[10] + 24LL);
            if ( v102 )
            {
              v101 = v102 + 20LL * HIDWORD(v153[1]);
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v101 + 16), 1u);
          v43 = v153[10];
        }
        v44 = *(_DWORD *)(v43 + 4);
        if ( v44 )
        {
          v45 = (_QWORD *)v153[4];
          v46 = *(_DWORD *)(v153[4] + 8LL);
          if ( v46 >= *(_DWORD *)(v153[4] + 12LL) )
          {
            v46 = 0;
            if ( LODWORD(v153[2]) < v44
              && (v117 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v43 + 64)),
                  v38 = 0LL,
                  (v45 = v117) != 0LL) )
            {
              *(_QWORD *)v117 = 0LL;
              v117[2] = 0;
              v118 = *(_DWORD *)(v153[10] + 8LL);
              *((_QWORD *)v117 + 2) = v117 + 6;
              v117[3] = v118;
              *(_QWORD *)v153[4] = v117;
              ++LODWORD(v153[2]);
              v153[4] = v117;
              if ( *(_BYTE *)(v153[10] + 1LL) == 1 )
              {
                v119 = 0LL;
                if ( HIDWORD(v153[1]) != -1 )
                {
                  v120 = *(_QWORD *)(v153[10] + 24LL);
                  if ( v120 )
                  {
                    v119 = v120 + 20LL * HIDWORD(v153[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v119 + 12), 1u);
                v121 = 0LL;
                if ( HIDWORD(v153[1]) != -1 )
                {
                  v122 = *(_QWORD *)(v153[10] + 24LL);
                  if ( v122 )
                  {
                    v121 = (volatile signed __int32 *)(v122 + 20LL * HIDWORD(v153[1]));
                  }
                }
                _InterlockedAdd(v121, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v153, 1u, 0LL);
              v45 = &v153[7];
              v38 = 0LL;
            }
          }
          ++HIDWORD(v153[2]);
          ++*((_DWORD *)v45 + 2);
          if ( *(_BYTE *)(v153[10] + 1LL) == 1 )
          {
            v103 = 0LL;
            if ( HIDWORD(v153[1]) != -1 )
            {
              v104 = *(_QWORD *)(v153[10] + 24LL);
              if ( v104 )
              {
                v103 = v104 + 20LL * HIDWORD(v153[1]);
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v103 + 14), 1u);
            v123 = 0LL;
            if ( HIDWORD(v153[1]) != -1 )
            {
              v124 = *(_QWORD *)(v153[10] + 24LL);
              if ( v124 )
              {
                v123 = v124 + 20LL * HIDWORD(v153[1]);
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v123 + 4), 1u);
          }
          v47 = 3LL * v46;
          v48 = v45[2];
          *(_QWORD *)(v48 + 8 * v47) = v139;
          *(_QWORD *)(v48 + 8 * v47 + 8) = Src;
          *(_DWORD *)(v48 + 8 * v47 + 16) = (16 * BytesNeeded) | 1;
        }
        else
        {
          if ( HIDWORD(v153[2]) )
          {
            BLFlushBatchOpContextEx((__int64)v153, 1u, 0LL);
            v43 = v153[10];
          }
          v80 = LODWORD(v153[1]);
          if ( (v153[1] & 5) == 5 || (v80 = v153[1] & 6, (v153[1] & 6) == 6) )
          {
            (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v43 + 32))(v43, v80, v37, v38);
            memmove(v42, Src, (unsigned __int16)BytesNeeded);
            (*(void (**)(void))(v153[10] + 40LL))();
          }
          else
          {
            memmove(v42, Src, (unsigned __int16)BytesNeeded);
          }
        }
        v49 = v153[10];
        if ( *(_BYTE *)(v153[10] + 1LL) == 1 && !BYTE4(v153[0]) )
        {
          v105 = 0LL;
          BYTE4(v153[0]) = 1;
          if ( HIDWORD(v153[1]) != -1 )
          {
            v106 = *(_QWORD *)(v153[10] + 24LL);
            if ( v106 )
            {
              v105 = v106 + 20LL * HIDWORD(v153[1]);
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v105 + 16), 1u);
          v49 = v153[10];
        }
        v50 = *(_DWORD *)(v49 + 4);
        if ( v50 )
        {
          v51 = (_QWORD *)v153[4];
          v52 = *(_DWORD *)(v153[4] + 8LL);
          if ( v52 >= *(_DWORD *)(v153[4] + 12LL) )
          {
            v52 = 0;
            if ( LODWORD(v153[2]) < v50
              && (v125 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v49 + 64)), (v51 = v125) != 0LL) )
            {
              *(_QWORD *)v125 = 0LL;
              v125[2] = 0;
              v126 = *(_DWORD *)(v153[10] + 8LL);
              *((_QWORD *)v125 + 2) = v125 + 6;
              v125[3] = v126;
              *(_QWORD *)v153[4] = v125;
              ++LODWORD(v153[2]);
              v153[4] = v125;
              if ( *(_BYTE *)(v153[10] + 1LL) == 1 )
              {
                v127 = 0LL;
                if ( HIDWORD(v153[1]) != -1 )
                {
                  v128 = *(_QWORD *)(v153[10] + 24LL);
                  if ( v128 )
                  {
                    v127 = v128 + 20LL * HIDWORD(v153[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v127 + 12), 1u);
                v129 = 0LL;
                if ( HIDWORD(v153[1]) != -1 )
                {
                  v130 = *(_QWORD *)(v153[10] + 24LL);
                  if ( v130 )
                  {
                    v129 = (volatile signed __int32 *)(v130 + 20LL * HIDWORD(v153[1]));
                  }
                }
                _InterlockedAdd(v129, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v153, 1u, 0LL);
              v51 = &v153[7];
            }
          }
          ++HIDWORD(v153[2]);
          ++*((_DWORD *)v51 + 2);
          if ( *(_BYTE *)(v153[10] + 1LL) == 1 )
          {
            v107 = 0LL;
            if ( HIDWORD(v153[1]) != -1 )
            {
              v108 = *(_QWORD *)(v153[10] + 24LL);
              if ( v108 )
              {
                v107 = v108 + 20LL * HIDWORD(v153[1]);
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v107 + 14), 1u);
            v131 = 0LL;
            if ( HIDWORD(v153[1]) != -1 )
            {
              v132 = *(_QWORD *)(v153[10] + 24LL);
              if ( v132 )
              {
                v131 = v132 + 20LL * HIDWORD(v153[1]);
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v131 + 4), 1u);
          }
          v53 = 3LL * v52;
          v54 = v51[2];
          v55 = 16 * v141;
          *(_QWORD *)(v54 + 8 * v53 + 8) = v148;
          v56 = *(_DWORD *)(v54 + 24LL * v52 + 16) & 0xF1;
          *(_QWORD *)(v54 + 8 * v53) = v41;
          *(_DWORD *)(v54 + 8 * v53 + 16) = v55 | v56 & 0xE | 1;
          goto LABEL_36;
        }
        if ( HIDWORD(v153[2]) )
        {
          BLFlushBatchOpContextEx((__int64)v153, 1u, 0LL);
          v49 = v153[10];
        }
        v81 = LODWORD(v153[1]);
        if ( (v153[1] & 5) != 5 )
        {
          v81 = v153[1] & 6;
          if ( (v153[1] & 6) != 6 )
          {
            v82 = (unsigned __int16)v141;
            v83 = v41;
            v84 = v148;
LABEL_87:
            memmove(v83, v84, v82);
LABEL_36:
            v57 = (unsigned __int16 *)v139;
            goto LABEL_37;
          }
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v49 + 32))(v49, v81, v47, v38);
        v96 = (unsigned __int16)v141;
        v97 = v41;
        v95 = v148;
      }
      else
      {
        v60 = v153[10];
        if ( *(_BYTE *)(v153[10] + 1LL) == 1 && !BYTE4(v153[0]) )
        {
          v93 = 0LL;
          BYTE4(v153[0]) = 1;
          if ( HIDWORD(v153[1]) != -1 )
          {
            v94 = *(_QWORD *)(v153[10] + 24LL);
            if ( v94 )
            {
              v93 = v94 + 20LL * HIDWORD(v153[1]);
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v93 + 16), 1u);
          v60 = v153[10];
        }
        v61 = *(_DWORD *)(v60 + 4);
        if ( v61 )
        {
          v62 = (_QWORD *)v153[4];
          v63 = *(_DWORD *)(v153[4] + 8LL);
          if ( v63 >= *(_DWORD *)(v153[4] + 12LL) )
          {
            v63 = 0;
            if ( LODWORD(v153[2]) < v61
              && (v98 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v60 + 64)), (v62 = v98) != 0LL) )
            {
              *(_QWORD *)v98 = 0LL;
              v98[2] = 0;
              v110 = *(_DWORD *)(v153[10] + 8LL);
              *((_QWORD *)v98 + 2) = v98 + 6;
              v98[3] = v110;
              *(_QWORD *)v153[4] = v98;
              ++LODWORD(v153[2]);
              v153[4] = v98;
              if ( *(_BYTE *)(v153[10] + 1LL) == 1 )
              {
                v111 = 0LL;
                if ( HIDWORD(v153[1]) != -1 )
                {
                  v112 = *(_QWORD *)(v153[10] + 24LL);
                  if ( v112 )
                  {
                    v111 = v112 + 20LL * HIDWORD(v153[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v111 + 12), 1u);
                v113 = 0LL;
                if ( HIDWORD(v153[1]) != -1 )
                {
                  v114 = *(_QWORD *)(v153[10] + 24LL);
                  if ( v114 )
                  {
                    v113 = (volatile signed __int32 *)(v114 + 20LL * HIDWORD(v153[1]));
                  }
                }
                _InterlockedAdd(v113, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v153, 1u, 0LL);
              v62 = &v153[7];
            }
          }
          ++HIDWORD(v153[2]);
          ++*((_DWORD *)v62 + 2);
          if ( *(_BYTE *)(v153[10] + 1LL) == 1 )
          {
            v99 = 0LL;
            if ( HIDWORD(v153[1]) != -1 )
            {
              v100 = *(_QWORD *)(v153[10] + 24LL);
              if ( v100 )
              {
                v99 = v100 + 20LL * HIDWORD(v153[1]);
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v99 + 14), 1u);
            v115 = 0LL;
            if ( HIDWORD(v153[1]) != -1 )
            {
              v116 = *(_QWORD *)(v153[10] + 24LL);
              if ( v116 )
              {
                v115 = v116 + 20LL * HIDWORD(v153[1]);
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v115 + 4), 1u);
          }
          v64 = 3LL * v63;
          v65 = v62[2];
          *(_QWORD *)(v65 + 8 * v64 + 8) = v150;
          v66 = *(_DWORD *)(v65 + 24LL * v63 + 16) & 0xF1;
          *(_QWORD *)(v65 + 8 * v64) = v39;
          *(_DWORD *)(v65 + 8 * v64 + 16) = v66 & 0xE | 1 | (16 * v35);
          goto LABEL_36;
        }
        if ( HIDWORD(v153[2]) )
        {
          BLFlushBatchOpContextEx((__int64)v153, 1u, 0LL);
          v60 = v153[10];
        }
        v85 = LODWORD(v153[1]);
        if ( (v153[1] & 5) != 5 )
        {
          v85 = v153[1] & 6;
          if ( (v153[1] & 6) != 6 )
          {
            v84 = v150;
            v82 = v35;
            v83 = v39;
            goto LABEL_87;
          }
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v60 + 32))(v60, v85, v37, v38);
        v95 = v150;
        v96 = v35;
        v97 = v39;
      }
      memmove(v97, v95, v96);
      (*(void (**)(void))(v153[10] + 40LL))();
      goto LABEL_36;
    }
    v28 = -1073741670;
  }
LABEL_63:
  LOBYTE(v29) = 1;
  BLFlushBatchOpContextEx((__int64)v153, 0, v29);
  if ( v28 < 0 && v26 )
  {
    if ( v27 )
    {
      NdisFreeNetBufferListContext(v26, 0);
    }
    NdisFreeFragmentNetBufferList(v26, v30, 0);
  }
  return (unsigned int)v28;
}
