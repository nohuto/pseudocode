/*
 * XREFs of SegLibCreateMultiNbNblUsoClone
 * Callers:
 *     FlpSegmentGsoNbl
 *     IppSegmentUroNbl
 *     IppSegmentUsoPacket
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     memset
 *     SegLibDeferredChecksumPacket
 *     SegLibPvtDeferredCopyMdlChainData
 *     SegLibPvtUsoDeferredFixHeaders
 *     SegLibPvtUsoInitialize
 *     SegLibPvtUsoParseHeaders
 */

__int64 __fastcall SegLibCreateMultiNbNblUsoClone(
        __int64 a1,
        _NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned __int8 a4,
        __int16 *a5,
        int a6,
        int a7,
        int a8,
        ULONG a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v13; // rbx
  __int16 v14; // r15
  char v15; // r12
  __int16 v16; // r8
  bool v17; // al
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned int v20; // esi
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rsp
  __int64 v24; // r9
  bool v25; // cf
  _NET_BUFFER_LIST *v26; // r14
  char v27; // di
  PNET_BUFFER_LIST v28; // r15
  int fixed; // ebx
  __int64 v30; // r8
  unsigned __int16 v31; // r12
  _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v33; // cx
  _NET_BUFFER *FirstNetBuffer; // r13
  ULONG v35; // edi
  unsigned int v36; // ebx
  char *DataBuffer; // rax
  __int64 v38; // rdx
  __int64 v39; // r9
  void *v40; // rsi
  unsigned __int8 v41; // cl
  char *v42; // rdi
  char v43; // al
  __int64 v44; // r8
  unsigned int v45; // eax
  _QWORD *v46; // rdx
  unsigned int v47; // ebx
  __int64 v48; // r8
  __int64 v49; // rdx
  char v50; // cl
  ULONG v51; // eax
  __int64 v52; // r8
  unsigned int v53; // eax
  _QWORD *v54; // rdx
  unsigned int v55; // ebx
  __int64 v56; // r8
  __int64 v57; // rdx
  ULONG v58; // ecx
  int v59; // esi
  bool v60; // di
  _NET_BUFFER_LIST *v61; // rbx
  _NET_BUFFER *Alignment; // rdi
  char v63; // r13
  unsigned __int8 v64; // si
  void *v65; // r12
  _QWORD *v66; // rax
  _DWORD *v67; // rcx
  __int64 v69; // rdx
  unsigned int v70; // eax
  _QWORD *v71; // r8
  unsigned int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // rcx
  char v75; // al
  PVOID v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  int v80; // edx
  PVOID v81; // rax
  __int64 v82; // rax
  _DWORD *v83; // rax
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rax
  _DWORD *v87; // rax
  __int64 v88; // rax
  __int64 v89; // r8
  __int64 v90; // rax
  _DWORD *v91; // rax
  __int64 v92; // rax
  __int64 v93; // r8
  unsigned int v94; // eax
  ULONG v95; // ebx
  ULONG v96; // ebx
  ULONG v97; // ebx
  int v98; // ecx
  __int64 v99; // rax
  __int64 v100; // rdx
  volatile signed __int32 *v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  int v105; // ecx
  __int64 v106; // rax
  __int64 v107; // r8
  volatile signed __int32 *v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rcx
  __int64 v111; // r8
  int v112; // ecx
  __int64 v113; // rax
  __int64 v114; // r8
  volatile signed __int32 *v115; // rcx
  __int64 v116; // r8
  __int64 v117; // rcx
  __int64 v118; // r8
  __int16 DataOffsetDelta; // [rsp+28h] [rbp-18h]
  char v120; // [rsp+40h] [rbp+0h] BYREF
  char v121; // [rsp+41h] [rbp+1h]
  unsigned __int8 v122; // [rsp+42h] [rbp+2h]
  char v123; // [rsp+43h] [rbp+3h]
  char v124; // [rsp+44h] [rbp+4h]
  bool v125; // [rsp+45h] [rbp+5h]
  unsigned __int8 v126; // [rsp+46h] [rbp+6h]
  ULONG v127; // [rsp+48h] [rbp+8h]
  ULONG BytesNeeded; // [rsp+4Ch] [rbp+Ch]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+50h] [rbp+10h]
  void *v130; // [rsp+58h] [rbp+18h]
  unsigned __int16 v131; // [rsp+60h] [rbp+20h]
  int v132; // [rsp+64h] [rbp+24h]
  unsigned int v133; // [rsp+68h] [rbp+28h]
  void *Src; // [rsp+70h] [rbp+30h]
  ULONG v135; // [rsp+78h] [rbp+38h]
  int v136; // [rsp+7Ch] [rbp+3Ch]
  int v137; // [rsp+80h] [rbp+40h]
  void *v138; // [rsp+88h] [rbp+48h]
  void *v139; // [rsp+90h] [rbp+50h]
  char *v140; // [rsp+98h] [rbp+58h]
  ULONG MaximumLength[4]; // [rsp+A0h] [rbp+60h] BYREF
  _NET_BUFFER_LIST *v142; // [rsp+B0h] [rbp+70h]
  __int64 v143; // [rsp+B8h] [rbp+78h]
  __int64 v144; // [rsp+C0h] [rbp+80h]
  _QWORD v145[12]; // [rsp+D0h] [rbp+90h] BYREF

  v143 = a10;
  v144 = a11;
  OriginalNetBufferList = a2;
  v126 = a4;
  *(_OWORD *)MaximumLength = 0LL;
  v142 = 0LL;
  memset(v145, 0, sizeof(v145));
  v137 = 0;
  v13 = 0LL;
  LOBYTE(v133) = 0;
  v14 = 0;
  v121 = 0;
  v15 = 1;
  if ( a5 )
  {
    v16 = *a5;
    v17 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    v125 = v17;
    if ( (v16 & 8) != 0 )
    {
      v13 = *((_QWORD *)a5 + 1);
      v14 = a5[8];
      v15 = *((_BYTE *)a5 + 18);
    }
    if ( !v17 )
    {
      v18 = (unsigned int)a2->NetBufferListInfo[22];
      if ( (unsigned int)a2->NetBufferListInfo[22] || (v16 & 8) != 0 )
      {
        v121 = 1;
      }
      if ( (v16 & 2) != 0 )
      {
        v121 = *((_BYTE *)a5 + 27);
        if ( v121 == 1 )
        {
          LOBYTE(v18) = *((_BYTE *)a5 + 26);
          v80 = (unsigned __int16)a5[12];
          v133 = v18;
          v137 = v80;
        }
      }
      else if ( !v18 )
      {
        v81 = a2->NetBufferListInfo[0];
        if ( ((unsigned __int8)v81 & 0x1C) != 0 )
        {
          v94 = (unsigned int)v81 >> 1;
          LOBYTE(v94) = v94 & 1;
          v121 = 1;
          v133 = v94;
        }
        else
        {
          v121 = 0;
        }
      }
    }
  }
  else
  {
    v125 = 0;
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = 4;
  if ( v19 && *(_BYTE *)(v19 + 48) )
  {
    v20 = *(_DWORD *)(v19 + 16);
  }
  v21 = 24LL * v20;
  v22 = v21 + 15;
  if ( v21 + 15 < v21 )
  {
    v22 = 0xFFFFFFFFFFFFFF0LL;
  }
  v23 = alloca(v22 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v145[0]) = -267522035;
  HIDWORD(v145[1]) = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v145[1]) = 0;
  BYTE4(v145[0]) = 0;
  v145[3] = 0LL;
  v25 = *(_QWORD *)(v19 + 32) != 0LL;
  v145[2] = 1LL;
  memset(&v145[6], 0, 20);
  HIDWORD(v145[5]) = 0;
  LOBYTE(v145[5]) = 0;
  LODWORD(v145[1]) = v25 ? 4 : 0;
  v145[4] = &v145[7];
  if ( &v120 )
  {
    HIDWORD(v145[8]) = v20;
    v145[9] = &v120;
  }
  else
  {
    HIDWORD(v145[8]) = 0;
    v145[9] = 0LL;
  }
  v145[10] = v19;
  v26 = 0LL;
  DataOffsetDelta = v14;
  v27 = 0;
  v28 = OriginalNetBufferList;
  fixed = SegLibPvtUsoInitialize(
            (__int64)MaximumLength,
            (__int64)OriginalNetBufferList,
            v126,
            v24,
            v13,
            DataOffsetDelta,
            v15);
  if ( fixed < 0 )
  {
LABEL_130:
    v31 = WORD1(v142);
  }
  else
  {
    v31 = WORD1(v142);
    FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                              v28,
                              0LL,
                              0LL,
                              WORD1(v142),
                              MaximumLength[0],
                              WORD1(v142) + a9,
                              0,
                              0);
    v26 = FragmentNetBufferList;
    if ( FragmentNetBufferList )
    {
      v123 = 0;
      NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
      v33 = v31;
      FirstNetBuffer = v26->FirstNetBuffer;
      v35 = (unsigned __int16)((_WORD)v142 - BYTE6(v142));
      OriginalNetBufferList = v142;
      BytesNeeded = (unsigned __int16)(v31 - (_WORD)v142);
      v135 = (unsigned __int16)v142;
      v120 = 1;
      v139 = 0LL;
      Src = 0LL;
      v138 = 0LL;
      v124 = 0;
      v136 = 0;
      v132 = 0;
      v122 = BYTE6(v142);
      v127 = v35;
      v131 = v31;
      while ( 1 )
      {
        if ( !FirstNetBuffer )
        {
          v60 = v125;
          if ( v125 )
          {
            NdisCopyReceiveNetBufferListInfo(v26, v28);
          }
          else
          {
            if ( NetioCopyNetBufferListQosInformationFnPtr )
            {
              v76 = v28->NetBufferListInfo[3];
              v28->NetBufferListInfo[3] = 0LL;
              NdisCopySendNetBufferListInfo(v26, v28);
              if ( v76 )
              {
                v28->NetBufferListInfo[3] = v76;
                ((void (__fastcall *)(_NET_BUFFER_LIST *, PNET_BUFFER_LIST))NetioCopyNetBufferListQosInformationFnPtr)(
                  v26,
                  v28);
              }
            }
            else
            {
              NdisCopySendNetBufferListInfo(v26, v28);
            }
            v26->NetBufferListInfo[22] = 0LL;
          }
          if ( v121 == 1 )
          {
            v61 = OriginalNetBufferList;
            Alignment = v26->FirstNetBuffer;
            if ( (_WORD)v137 )
            {
              LOWORD(v61) = v137;
            }
            v63 = v133;
            v64 = HIBYTE(v142) & 1;
            OriginalNetBufferList = v61;
            while ( Alignment )
            {
              Src = (void *)(v64 ^ 1 | (2 * (HIBYTE(v142) & 1 | 4u)));
              fixed = SegLibDeferredChecksumPacket(
                        (__int64)v145,
                        Alignment,
                        (__int64)Src,
                        v126,
                        (unsigned __int16)v61,
                        v63);
              if ( fixed < 0 )
              {
                goto LABEL_59;
              }
              Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
              LOWORD(v61) = (_WORD)OriginalNetBufferList;
            }
            v26->NetBufferListInfo[0] = 0LL;
          }
          else if ( !v60 )
          {
            OriginalNetBufferList = (PNET_BUFFER_LIST)(!(HIBYTE(v142) & 1) | (unsigned __int64)(2
                                                                                              * (HIBYTE(v142) & 1 | 4u)));
            v26->NetBufferListInfo[0] = OriginalNetBufferList;
          }
          v66 = (_QWORD *)v143;
          fixed = 0;
          v67 = (_DWORD *)v144;
          v26->ParentNetBufferList = v28;
          *v66 = v26;
          *v67 = v31;
          goto LABEL_59;
        }
        v36 = v33;
        DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v33, 0LL, 1u, 0);
        v39 = 0LL;
        v40 = DataBuffer;
        if ( DataBuffer )
        {
          v41 = v122;
          v42 = &DataBuffer[v122];
          v140 = v42;
          v130 = &DataBuffer[(unsigned __int16)OriginalNetBufferList];
          v43 = v123;
        }
        else
        {
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v122, 0, 0LL);
          v140 = (char *)NdisGetDataBuffer(FirstNetBuffer, v35, 0LL, 1u, 0);
          v42 = v140;
          if ( !v140 )
          {
            fixed = -1073741670;
            NdisRetreatNetBufferDataStart(FirstNetBuffer, v122, 0, 0LL);
            goto LABEL_59;
          }
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v127, 0, 0LL);
          v130 = NdisGetDataBuffer(FirstNetBuffer, BytesNeeded, 0LL, 1u, 0);
          NdisRetreatNetBufferDataStart(FirstNetBuffer, v135, 0, 0LL);
          v39 = 0LL;
          if ( !v130 )
          {
            fixed = -1073741670;
LABEL_59:
            v27 = v120;
            goto LABEL_60;
          }
          v41 = v122;
          v43 = 1;
          v123 = 1;
        }
        if ( v138 )
        {
          if ( v124 || v43 )
          {
            v44 = v145[10];
            if ( *(_BYTE *)(v145[10] + 1LL) == 1 && !BYTE4(v145[0]) )
            {
              v86 = 0LL;
              BYTE4(v145[0]) = 1;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v38 = *(_QWORD *)(v145[10] + 24LL);
                if ( v38 )
                {
                  v86 = v38 + 20LL * HIDWORD(v145[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v86 + 16), 1u);
              v44 = v145[10];
            }
            v45 = *(_DWORD *)(v44 + 4);
            if ( v45 )
            {
              v46 = (_QWORD *)v145[4];
              v47 = *(_DWORD *)(v145[4] + 8LL);
              if ( v47 >= *(_DWORD *)(v145[4] + 12LL) )
              {
                v47 = 0;
                if ( LODWORD(v145[2]) < v45
                  && (v87 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v44 + 64)),
                      v39 = 0LL,
                      (v46 = v87) != 0LL) )
                {
                  *(_QWORD *)v87 = 0LL;
                  v87[2] = 0;
                  v105 = *(_DWORD *)(v145[10] + 8LL);
                  *((_QWORD *)v87 + 2) = v87 + 6;
                  v87[3] = v105;
                  *(_QWORD *)v145[4] = v87;
                  ++LODWORD(v145[2]);
                  v145[4] = v87;
                  if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
                  {
                    v106 = 0LL;
                    if ( HIDWORD(v145[1]) != -1 )
                    {
                      v107 = *(_QWORD *)(v145[10] + 24LL);
                      if ( v107 )
                      {
                        v106 = v107 + 20LL * HIDWORD(v145[1]);
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v106 + 12), 1u);
                    v108 = 0LL;
                    if ( HIDWORD(v145[1]) != -1 )
                    {
                      v109 = *(_QWORD *)(v145[10] + 24LL);
                      if ( v109 )
                      {
                        v108 = (volatile signed __int32 *)(v109 + 20LL * HIDWORD(v145[1]));
                      }
                    }
                    _InterlockedAdd(v108, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx((__int64)v145, 1u, 0LL);
                  v39 = 0LL;
                  v46 = &v145[7];
                }
              }
              ++HIDWORD(v145[2]);
              ++*((_DWORD *)v46 + 2);
              if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
              {
                v88 = 0LL;
                if ( HIDWORD(v145[1]) != -1 )
                {
                  v89 = *(_QWORD *)(v145[10] + 24LL);
                  if ( v89 )
                  {
                    v88 = v89 + 20LL * HIDWORD(v145[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v88 + 14), 1u);
                v110 = 0LL;
                if ( HIDWORD(v145[1]) != -1 )
                {
                  v111 = *(_QWORD *)(v145[10] + 24LL);
                  if ( v111 )
                  {
                    v110 = v111 + 20LL * HIDWORD(v145[1]);
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v110 + 4), 1u);
              }
              v48 = 3LL * v47;
              v49 = v46[2];
              v50 = *(_DWORD *)(v49 + 24LL * v47 + 16) & 0xF1;
              *(_QWORD *)(v49 + 8 * v48 + 8) = Src;
              v51 = v50 & 0xE | 1 | (16 * v127);
              *(_QWORD *)(v49 + 8 * v48) = v42;
              *(_DWORD *)(v49 + 8 * v48 + 16) = v51;
            }
            else
            {
              if ( HIDWORD(v145[2]) )
              {
                BLFlushBatchOpContextEx((__int64)v145, 1u, 0LL);
                v44 = v145[10];
              }
              v77 = LODWORD(v145[1]);
              if ( (v145[1] & 5) == 5 || (v77 = v145[1] & 6, (v145[1] & 6) == 6) )
              {
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v44 + 32))(v77, v38, v44, v39);
                memmove(v42, Src, (unsigned __int16)v127);
                (*(void (**)(void))(v145[10] + 40LL))();
              }
              else
              {
                memmove(v42, Src, (unsigned __int16)v127);
              }
            }
            v52 = v145[10];
            if ( *(_BYTE *)(v145[10] + 1LL) == 1 && !BYTE4(v145[0]) )
            {
              BYTE4(v145[0]) = 1;
              v90 = 0LL;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v49 = *(_QWORD *)(v145[10] + 24LL);
                if ( v49 )
                {
                  v90 = v49 + 20LL * HIDWORD(v145[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v90 + 16), 1u);
              v52 = v145[10];
            }
            v53 = *(_DWORD *)(v52 + 4);
            if ( v53 )
            {
              v54 = (_QWORD *)v145[4];
              v55 = *(_DWORD *)(v145[4] + 8LL);
              if ( v55 >= *(_DWORD *)(v145[4] + 12LL) )
              {
                v55 = 0;
                if ( LODWORD(v145[2]) < v53
                  && (v91 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v52 + 64)), (v54 = v91) != 0LL) )
                {
                  *(_QWORD *)v91 = 0LL;
                  v91[2] = 0;
                  v112 = *(_DWORD *)(v145[10] + 8LL);
                  *((_QWORD *)v91 + 2) = v91 + 6;
                  v91[3] = v112;
                  *(_QWORD *)v145[4] = v91;
                  ++LODWORD(v145[2]);
                  v145[4] = v91;
                  if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
                  {
                    v113 = 0LL;
                    if ( HIDWORD(v145[1]) != -1 )
                    {
                      v114 = *(_QWORD *)(v145[10] + 24LL);
                      if ( v114 )
                      {
                        v113 = v114 + 20LL * HIDWORD(v145[1]);
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v113 + 12), 1u);
                    v115 = 0LL;
                    if ( HIDWORD(v145[1]) != -1 )
                    {
                      v116 = *(_QWORD *)(v145[10] + 24LL);
                      if ( v116 )
                      {
                        v115 = (volatile signed __int32 *)(v116 + 20LL * HIDWORD(v145[1]));
                      }
                    }
                    _InterlockedAdd(v115, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx((__int64)v145, 1u, 0LL);
                  v54 = &v145[7];
                }
              }
              ++HIDWORD(v145[2]);
              ++*((_DWORD *)v54 + 2);
              if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
              {
                v92 = 0LL;
                if ( HIDWORD(v145[1]) != -1 )
                {
                  v93 = *(_QWORD *)(v145[10] + 24LL);
                  if ( v93 )
                  {
                    v92 = v93 + 20LL * HIDWORD(v145[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v92 + 14), 1u);
                v117 = 0LL;
                if ( HIDWORD(v145[1]) != -1 )
                {
                  v118 = *(_QWORD *)(v145[10] + 24LL);
                  if ( v118 )
                  {
                    v117 = v118 + 20LL * HIDWORD(v145[1]);
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v117 + 4), 1u);
              }
              v56 = 3LL * v55;
              v57 = v54[2];
              v58 = 16 * BytesNeeded;
              *(_QWORD *)(v57 + 8 * v56) = v130;
              *(_QWORD *)(v57 + 8 * v56 + 8) = v138;
              *(_DWORD *)(v57 + 8 * v56 + 16) = v58 | 1;
            }
            else
            {
              if ( HIDWORD(v145[2]) )
              {
                BLFlushBatchOpContextEx((__int64)v145, 1u, 0LL);
                v52 = v145[10];
              }
              v78 = LODWORD(v145[1]);
              if ( (v145[1] & 5) == 5 || (v78 = v145[1] & 6, (v145[1] & 6) == 6) )
              {
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v52 + 32))(v78, v49, v52, v39);
                memmove(v130, v138, (unsigned __int16)BytesNeeded);
                (*(void (**)(void))(v145[10] + 40LL))();
              }
              else
              {
                memmove(v130, v138, (unsigned __int16)BytesNeeded);
              }
            }
          }
          else
          {
            v69 = v145[10];
            if ( *(_BYTE *)(v145[10] + 1LL) == 1 && !BYTE4(v145[0]) )
            {
              BYTE4(v145[0]) = 1;
              v82 = 0LL;
              if ( HIDWORD(v145[1]) != -1 )
              {
                v30 = *(_QWORD *)(v145[10] + 24LL);
                if ( v30 )
                {
                  v82 = v30 + 20LL * HIDWORD(v145[1]);
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v82 + 16), 1u);
              v69 = v145[10];
            }
            v70 = *(_DWORD *)(v69 + 4);
            if ( v70 )
            {
              v71 = (_QWORD *)v145[4];
              v72 = *(_DWORD *)(v145[4] + 8LL);
              if ( v72 >= *(_DWORD *)(v145[4] + 12LL) )
              {
                v72 = 0;
                if ( LODWORD(v145[2]) < v70
                  && (v83 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v69 + 64)), (v71 = v83) != 0LL) )
                {
                  *(_QWORD *)v83 = 0LL;
                  v83[2] = 0;
                  v98 = *(_DWORD *)(v145[10] + 8LL);
                  *((_QWORD *)v83 + 2) = v83 + 6;
                  v83[3] = v98;
                  *(_QWORD *)v145[4] = v83;
                  ++LODWORD(v145[2]);
                  v145[4] = v83;
                  if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
                  {
                    v99 = 0LL;
                    if ( HIDWORD(v145[1]) != -1 )
                    {
                      v100 = *(_QWORD *)(v145[10] + 24LL);
                      if ( v100 )
                      {
                        v99 = v100 + 20LL * HIDWORD(v145[1]);
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v99 + 12), 1u);
                    v101 = 0LL;
                    if ( HIDWORD(v145[1]) != -1 )
                    {
                      v102 = *(_QWORD *)(v145[10] + 24LL);
                      if ( v102 )
                      {
                        v101 = (volatile signed __int32 *)(v102 + 20LL * HIDWORD(v145[1]));
                      }
                    }
                    _InterlockedAdd(v101, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx((__int64)v145, 1u, 0LL);
                  v71 = &v145[7];
                }
              }
              ++HIDWORD(v145[2]);
              ++*((_DWORD *)v71 + 2);
              if ( *(_BYTE *)(v145[10] + 1LL) == 1 )
              {
                v84 = 0LL;
                if ( HIDWORD(v145[1]) != -1 )
                {
                  v85 = *(_QWORD *)(v145[10] + 24LL);
                  if ( v85 )
                  {
                    v84 = v85 + 20LL * HIDWORD(v145[1]);
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v84 + 14), 1u);
                v103 = 0LL;
                if ( HIDWORD(v145[1]) != -1 )
                {
                  v104 = *(_QWORD *)(v145[10] + 24LL);
                  if ( v104 )
                  {
                    v103 = v104 + 20LL * HIDWORD(v145[1]);
                  }
                }
                _InterlockedAdd((volatile signed __int32 *)(v103 + 4), 1u);
              }
              v73 = 3LL * v72;
              v74 = v71[2];
              *(_QWORD *)(v74 + 8 * v73 + 8) = v139;
              v75 = *(_DWORD *)(v74 + 24LL * v72 + 16) & 0xF1;
              *(_QWORD *)(v74 + 8 * v73) = v40;
              *(_DWORD *)(v74 + 8 * v73 + 16) = v75 & 0xE | 1 | (16 * v31);
            }
            else
            {
              if ( HIDWORD(v145[2]) )
              {
                BLFlushBatchOpContextEx((__int64)v145, 1u, 0LL);
                v69 = v145[10];
              }
              v79 = LODWORD(v145[1]);
              if ( (v145[1] & 5) == 5 || (v79 = v145[1] & 6, (v145[1] & 6) == 6) )
              {
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v69 + 32))(v79, v69, v30, v39);
                memmove(v40, v139, v31);
                (*(void (**)(void))(v145[10] + 40LL))();
              }
              else
              {
                memmove(v40, v139, v31);
              }
            }
            v42 = v140;
          }
        }
        else
        {
          if ( v43 )
          {
            v95 = v41;
            NdisAdvanceNetBufferDataStart(FirstNetBuffer, v41, 0, 0LL);
            NdisAdvanceNetBufferDataStart(v28->FirstNetBuffer, v95, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v145,
                      *(_MDL **)(v28->Link.Region + 8),
                      *(unsigned int *)(v28->Link.Region + 16),
                      v127,
                      v42);
            if ( fixed < 0 )
            {
              goto LABEL_59;
            }
            v96 = v127;
            NdisAdvanceNetBufferDataStart(FirstNetBuffer, v127, 0, 0LL);
            NdisAdvanceNetBufferDataStart(v28->FirstNetBuffer, v96, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v145,
                      *(_MDL **)(v28->Link.Region + 8),
                      *(unsigned int *)(v28->Link.Region + 16),
                      BytesNeeded,
                      (char *)v130);
            if ( fixed < 0 )
            {
              goto LABEL_59;
            }
            v97 = v135;
            NdisRetreatNetBufferDataStart(FirstNetBuffer, v135, 0, 0LL);
            NdisRetreatNetBufferDataStart(v28->FirstNetBuffer, v97, 0, 0LL);
          }
          else
          {
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v145,
                      *(_MDL **)(v28->Link.Region + 8),
                      *(unsigned int *)(v28->Link.Region + 16),
                      v36,
                      (char *)v40);
            if ( fixed < 0 )
            {
              goto LABEL_59;
            }
          }
          LOBYTE(v30) = 1;
          BLFlushBatchOpContextEx((__int64)v145, 0, v30);
          v65 = v130;
          fixed = SegLibPvtUsoParseHeaders((__int64)MaximumLength, (__int64)v42, (__int64)v130);
          if ( fixed < 0 )
          {
            v27 = v120;
            goto LABEL_130;
          }
          v138 = v65;
          v31 = WORD1(v142);
          v124 = v123;
          v139 = v40;
          Src = v42;
        }
        v59 = v136;
        fixed = SegLibPvtUsoDeferredFixHeaders(
                  (__int64)v145,
                  (__int16 *)MaximumLength,
                  (unsigned __int16 *)v42,
                  (__int64)v130,
                  v136,
                  v132);
        if ( fixed < 0 )
        {
          goto LABEL_59;
        }
        FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v35 = v127;
        v33 = v131;
        v136 = v59 + 1;
        v132 += MaximumLength[0];
      }
    }
    fixed = -1073741670;
  }
LABEL_60:
  LOBYTE(v30) = 1;
  BLFlushBatchOpContextEx((__int64)v145, 0, v30);
  if ( fixed < 0 && v26 )
  {
    if ( v27 == 1 )
    {
      NdisFreeNetBufferListContext(v26, 0);
    }
    NdisFreeFragmentNetBufferList(v26, v31, 0);
  }
  return (unsigned int)fixed;
}
