/*
 * XREFs of SegLibCreateMultiNbNblUsoClone @ 0x140073450
 * Callers:
 *     IppSegmentUroNbl @ 0x140074C8C (IppSegmentUroNbl.c)
 *     IppSegmentUsoPacket @ 0x140075198 (IppSegmentUsoPacket.c)
 *     FlpSegmentGsoNbl @ 0x1401B1FC4 (FlpSegmentGsoNbl.c)
 * Callees:
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400704A4 (SegLibPvtDeferredCopyMdlChainData.c)
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1400728E0 (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x140074098 (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x140074A98 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x140074BE4 (SegLibPvtUsoParseHeaders.c)
 *     __chkstk_0 @ 0x1401C5987 (__chkstk_0.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblUsoClone(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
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
  __int64 NdisPoolHandle; // rax
  __int64 v19; // rdi
  unsigned int v20; // esi
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rsp
  int v24; // r8d
  int v25; // r9d
  bool v26; // cf
  struct _NET_BUFFER_LIST *v27; // r14
  char v28; // di
  PNET_BUFFER_LIST v29; // r15
  int fixed; // ebx
  __int64 v31; // r8
  unsigned __int16 v32; // r12
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v34; // cx
  struct _NET_BUFFER *FirstNetBuffer; // r13
  ULONG v36; // edi
  unsigned int v37; // ebx
  char *DataBuffer; // rax
  __int64 v39; // rdx
  __int64 v40; // r9
  void *v41; // rsi
  unsigned __int8 v42; // cl
  char *v43; // rdi
  char v44; // al
  __int64 v45; // r8
  unsigned int v46; // eax
  _QWORD *v47; // rdx
  unsigned int v48; // ebx
  __int64 v49; // r8
  __int64 v50; // rdx
  char v51; // cl
  ULONG v52; // eax
  __int64 v53; // r8
  unsigned int v54; // eax
  _QWORD *v55; // rdx
  unsigned int v56; // ebx
  __int64 v57; // r8
  __int64 v58; // rdx
  ULONG v59; // ecx
  int v60; // esi
  bool v61; // di
  struct _NET_BUFFER_LIST *v62; // rbx
  struct _NET_BUFFER *Alignment; // rdi
  char v64; // r13
  unsigned __int8 v65; // si
  void *v66; // r12
  _QWORD *v67; // rax
  _DWORD *v68; // rcx
  __int64 v70; // rdx
  unsigned int v71; // eax
  _QWORD *v72; // r8
  unsigned int v73; // ebx
  __int64 v74; // rdx
  __int64 v75; // rcx
  char v76; // al
  PVOID v77; // rbx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  int v81; // edx
  PVOID v82; // rax
  __int64 v83; // rax
  _DWORD *v84; // rax
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rax
  _DWORD *v88; // rax
  __int64 v89; // rax
  __int64 v90; // r8
  __int64 v91; // rax
  _DWORD *v92; // rax
  __int64 v93; // rax
  __int64 v94; // r8
  unsigned int v95; // eax
  ULONG v96; // ebx
  ULONG v97; // ebx
  ULONG v98; // ebx
  int v99; // ecx
  __int64 v100; // rax
  __int64 v101; // rdx
  volatile signed __int32 *v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rdx
  int v106; // ecx
  __int64 v107; // rax
  __int64 v108; // r8
  volatile signed __int32 *v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // r8
  int v113; // ecx
  __int64 v114; // rax
  __int64 v115; // r8
  volatile signed __int32 *v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rcx
  __int64 v119; // r8
  __int16 DataOffsetDelta; // [rsp+28h] [rbp-18h]
  char v121; // [rsp+40h] [rbp+0h] BYREF
  char v122; // [rsp+41h] [rbp+1h]
  unsigned __int8 v123; // [rsp+42h] [rbp+2h]
  char v124; // [rsp+43h] [rbp+3h]
  char v125; // [rsp+44h] [rbp+4h]
  bool v126; // [rsp+45h] [rbp+5h]
  unsigned __int8 v127; // [rsp+46h] [rbp+6h]
  ULONG v128; // [rsp+48h] [rbp+8h]
  ULONG BytesNeeded; // [rsp+4Ch] [rbp+Ch]
  PNET_BUFFER_LIST OriginalNetBufferList; // [rsp+50h] [rbp+10h]
  void *v131; // [rsp+58h] [rbp+18h]
  unsigned __int16 v132; // [rsp+60h] [rbp+20h]
  int v133; // [rsp+64h] [rbp+24h]
  unsigned int v134; // [rsp+68h] [rbp+28h]
  void *Src; // [rsp+70h] [rbp+30h]
  ULONG v136; // [rsp+78h] [rbp+38h]
  int v137; // [rsp+7Ch] [rbp+3Ch]
  int v138; // [rsp+80h] [rbp+40h]
  void *v139; // [rsp+88h] [rbp+48h]
  void *v140; // [rsp+90h] [rbp+50h]
  char *v141; // [rsp+98h] [rbp+58h]
  ULONG MaximumLength[4]; // [rsp+A0h] [rbp+60h] BYREF
  struct _NET_BUFFER_LIST *v143; // [rsp+B0h] [rbp+70h]
  __int64 v144; // [rsp+B8h] [rbp+78h]
  __int64 v145; // [rsp+C0h] [rbp+80h]
  _QWORD v146[12]; // [rsp+D0h] [rbp+90h] BYREF

  v144 = a10;
  v145 = a11;
  OriginalNetBufferList = a2;
  v127 = a4;
  *(_OWORD *)MaximumLength = 0LL;
  v143 = 0LL;
  memset(v146, 0, sizeof(v146));
  v138 = 0;
  v13 = 0LL;
  LOBYTE(v134) = 0;
  v14 = 0;
  v122 = 0;
  v15 = 1;
  if ( a5 )
  {
    v16 = *a5;
    v17 = ((*((_DWORD *)a5 + 7) - 1) & 0xFFFFFFFD) == 0;
    v126 = v17;
    if ( (v16 & 8) != 0 )
    {
      v13 = *((_QWORD *)a5 + 1);
      v14 = a5[8];
      v15 = *((_BYTE *)a5 + 18);
    }
    if ( !v17 )
    {
      NdisPoolHandle = (unsigned int)a2[1].NdisPoolHandle;
      if ( (unsigned int)a2[1].NdisPoolHandle || (v16 & 8) != 0 )
        v122 = 1;
      if ( (v16 & 2) != 0 )
      {
        v122 = *((_BYTE *)a5 + 27);
        if ( v122 == 1 )
        {
          LOBYTE(NdisPoolHandle) = *((_BYTE *)a5 + 26);
          v81 = (unsigned __int16)a5[12];
          v134 = NdisPoolHandle;
          v138 = v81;
        }
      }
      else if ( !NdisPoolHandle )
      {
        v82 = a2->NetBufferListInfo[0];
        if ( ((unsigned __int8)v82 & 0x1C) != 0 )
        {
          v95 = (unsigned int)v82 >> 1;
          LOBYTE(v95) = v95 & 1;
          v122 = 1;
          v134 = v95;
        }
        else
        {
          v122 = 0;
        }
      }
    }
  }
  else
  {
    v126 = 0;
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = 4;
  if ( v19 && *(_BYTE *)(v19 + 48) )
    v20 = *(_DWORD *)(v19 + 16);
  v21 = 24LL * v20;
  v22 = v21 + 15;
  if ( v21 + 15 < v21 )
    v22 = 0xFFFFFFFFFFFFFF0LL;
  v23 = alloca(v22 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v146[0]) = -267522035;
  HIDWORD(v146[1]) = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v146[1]) = 0;
  BYTE4(v146[0]) = 0;
  v146[3] = 0LL;
  v26 = *(_QWORD *)(v19 + 32) != 0LL;
  v146[2] = 1LL;
  memset(&v146[6], 0, 20);
  HIDWORD(v146[5]) = 0;
  LOBYTE(v146[5]) = 0;
  LODWORD(v146[1]) = v26 ? 4 : 0;
  v146[4] = &v146[7];
  if ( &v121 )
  {
    HIDWORD(v146[8]) = v20;
    v146[9] = &v121;
  }
  else
  {
    HIDWORD(v146[8]) = 0;
    v146[9] = 0LL;
  }
  v146[10] = v19;
  LOBYTE(v24) = v127;
  v27 = 0LL;
  DataOffsetDelta = v14;
  v28 = 0;
  v29 = OriginalNetBufferList;
  fixed = SegLibPvtUsoInitialize(
            (unsigned int)MaximumLength,
            (_DWORD)OriginalNetBufferList,
            v24,
            v25,
            v13,
            DataOffsetDelta,
            v15);
  if ( fixed < 0 )
  {
LABEL_130:
    v32 = WORD1(v143);
  }
  else
  {
    v32 = WORD1(v143);
    FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                              v29,
                              0LL,
                              0LL,
                              WORD1(v143),
                              MaximumLength[0],
                              WORD1(v143) + a9,
                              0,
                              0);
    v27 = FragmentNetBufferList;
    if ( FragmentNetBufferList )
    {
      v124 = 0;
      NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
      v34 = v32;
      FirstNetBuffer = v27->FirstNetBuffer;
      v36 = (unsigned __int16)((_WORD)v143 - BYTE6(v143));
      OriginalNetBufferList = v143;
      BytesNeeded = (unsigned __int16)(v32 - (_WORD)v143);
      v136 = (unsigned __int16)v143;
      v121 = 1;
      v140 = 0LL;
      Src = 0LL;
      v139 = 0LL;
      v125 = 0;
      v137 = 0;
      v133 = 0;
      v123 = BYTE6(v143);
      v128 = v36;
      v132 = v32;
      while ( 1 )
      {
        if ( !FirstNetBuffer )
        {
          v61 = v126;
          if ( v126 )
          {
            NdisCopyReceiveNetBufferListInfo(v27, v29);
          }
          else
          {
            if ( NetioCopyNetBufferListQosInformationFnPtr )
            {
              v77 = v29->NetBufferListInfo[3];
              v29->NetBufferListInfo[3] = 0LL;
              NdisCopySendNetBufferListInfo(v27, v29);
              if ( v77 )
              {
                v29->NetBufferListInfo[3] = v77;
                ((void (__fastcall *)(struct _NET_BUFFER_LIST *, PNET_BUFFER_LIST))NetioCopyNetBufferListQosInformationFnPtr)(
                  v27,
                  v29);
              }
            }
            else
            {
              NdisCopySendNetBufferListInfo(v27, v29);
            }
            v27[1].NdisPoolHandle = 0LL;
          }
          if ( v122 == 1 )
          {
            v62 = OriginalNetBufferList;
            Alignment = v27->FirstNetBuffer;
            if ( (_WORD)v138 )
              LOWORD(v62) = v138;
            v64 = v134;
            v65 = HIBYTE(v143) & 1;
            OriginalNetBufferList = v62;
            while ( Alignment )
            {
              Src = (void *)(v65 ^ 1 | (2 * (HIBYTE(v143) & 1 | 4u)));
              fixed = SegLibDeferredChecksumPacket(
                        (__int64)v146,
                        Alignment,
                        (__int64)Src,
                        v127,
                        (unsigned __int16)v62,
                        v64);
              if ( fixed < 0 )
                goto LABEL_59;
              Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
              LOWORD(v62) = (_WORD)OriginalNetBufferList;
            }
            v27->NetBufferListInfo[0] = 0LL;
          }
          else if ( !v61 )
          {
            OriginalNetBufferList = (PNET_BUFFER_LIST)(!(HIBYTE(v143) & 1) | (unsigned __int64)(2
                                                                                              * (HIBYTE(v143) & 1 | 4u)));
            v27->NetBufferListInfo[0] = OriginalNetBufferList;
          }
          v67 = (_QWORD *)v144;
          fixed = 0;
          v68 = (_DWORD *)v145;
          v27->ParentNetBufferList = v29;
          *v67 = v27;
          *v68 = v32;
          goto LABEL_59;
        }
        v37 = v34;
        DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v34, 0LL, 1u, 0);
        v40 = 0LL;
        v41 = DataBuffer;
        if ( DataBuffer )
        {
          v42 = v123;
          v43 = &DataBuffer[v123];
          v141 = v43;
          v131 = &DataBuffer[(unsigned __int16)OriginalNetBufferList];
          v44 = v124;
        }
        else
        {
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v123, 0, 0LL);
          v141 = (char *)NdisGetDataBuffer(FirstNetBuffer, v36, 0LL, 1u, 0);
          v43 = v141;
          if ( !v141 )
          {
            fixed = -1073741670;
            NdisRetreatNetBufferDataStart(FirstNetBuffer, v123, 0, 0LL);
            goto LABEL_59;
          }
          NdisAdvanceNetBufferDataStart(FirstNetBuffer, v128, 0, 0LL);
          v131 = NdisGetDataBuffer(FirstNetBuffer, BytesNeeded, 0LL, 1u, 0);
          NdisRetreatNetBufferDataStart(FirstNetBuffer, v136, 0, 0LL);
          v40 = 0LL;
          if ( !v131 )
          {
            fixed = -1073741670;
LABEL_59:
            v28 = v121;
            goto LABEL_60;
          }
          v42 = v123;
          v44 = 1;
          v124 = 1;
        }
        if ( v139 )
        {
          if ( v125 || v44 )
          {
            v45 = v146[10];
            if ( *(_BYTE *)(v146[10] + 1LL) == 1 && !BYTE4(v146[0]) )
            {
              v87 = 0LL;
              BYTE4(v146[0]) = 1;
              if ( HIDWORD(v146[1]) != -1 )
              {
                v39 = *(_QWORD *)(v146[10] + 24LL);
                if ( v39 )
                  v87 = v39 + 20LL * HIDWORD(v146[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v87 + 16), 1u);
              v45 = v146[10];
            }
            v46 = *(_DWORD *)(v45 + 4);
            if ( v46 )
            {
              v47 = (_QWORD *)v146[4];
              v48 = *(_DWORD *)(v146[4] + 8LL);
              if ( v48 >= *(_DWORD *)(v146[4] + 12LL) )
              {
                v48 = 0;
                if ( LODWORD(v146[2]) < v46
                  && (v88 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v45 + 64)),
                      v40 = 0LL,
                      (v47 = v88) != 0LL) )
                {
                  *(_QWORD *)v88 = 0LL;
                  v88[2] = 0;
                  v106 = *(_DWORD *)(v146[10] + 8LL);
                  *((_QWORD *)v88 + 2) = v88 + 6;
                  v88[3] = v106;
                  *(_QWORD *)v146[4] = v88;
                  ++LODWORD(v146[2]);
                  v146[4] = v88;
                  if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
                  {
                    v107 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v108 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v108 )
                        v107 = v108 + 20LL * HIDWORD(v146[1]);
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v107 + 12), 1u);
                    v109 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v110 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v110 )
                        v109 = (volatile signed __int32 *)(v110 + 20LL * HIDWORD(v146[1]));
                    }
                    _InterlockedAdd(v109, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx((__int64)v146, 1u, 0LL);
                  v40 = 0LL;
                  v47 = &v146[7];
                }
              }
              ++HIDWORD(v146[2]);
              ++*((_DWORD *)v47 + 2);
              if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
              {
                v89 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v90 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v90 )
                    v89 = v90 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v89 + 14), 1u);
                v111 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v112 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v112 )
                    v111 = v112 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd((volatile signed __int32 *)(v111 + 4), 1u);
              }
              v49 = 3LL * v48;
              v50 = v47[2];
              v51 = *(_DWORD *)(v50 + 24LL * v48 + 16) & 0xF1;
              *(_QWORD *)(v50 + 8 * v49 + 8) = Src;
              v52 = v51 & 0xE | 1 | (16 * v128);
              *(_QWORD *)(v50 + 8 * v49) = v43;
              *(_DWORD *)(v50 + 8 * v49 + 16) = v52;
            }
            else
            {
              if ( HIDWORD(v146[2]) )
              {
                BLFlushBatchOpContextEx((__int64)v146, 1u, 0LL);
                v45 = v146[10];
              }
              v78 = LODWORD(v146[1]);
              if ( (v146[1] & 5) == 5 || (v78 = v146[1] & 6, (v146[1] & 6) == 6) )
              {
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v45 + 32))(v78, v39, v45, v40);
                memmove(v43, Src, (unsigned __int16)v128);
                (*(void (**)(void))(v146[10] + 40LL))();
              }
              else
              {
                memmove(v43, Src, (unsigned __int16)v128);
              }
            }
            v53 = v146[10];
            if ( *(_BYTE *)(v146[10] + 1LL) == 1 && !BYTE4(v146[0]) )
            {
              BYTE4(v146[0]) = 1;
              v91 = 0LL;
              if ( HIDWORD(v146[1]) != -1 )
              {
                v50 = *(_QWORD *)(v146[10] + 24LL);
                if ( v50 )
                  v91 = v50 + 20LL * HIDWORD(v146[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v91 + 16), 1u);
              v53 = v146[10];
            }
            v54 = *(_DWORD *)(v53 + 4);
            if ( v54 )
            {
              v55 = (_QWORD *)v146[4];
              v56 = *(_DWORD *)(v146[4] + 8LL);
              if ( v56 >= *(_DWORD *)(v146[4] + 12LL) )
              {
                v56 = 0;
                if ( LODWORD(v146[2]) < v54
                  && (v92 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v53 + 64)), (v55 = v92) != 0LL) )
                {
                  *(_QWORD *)v92 = 0LL;
                  v92[2] = 0;
                  v113 = *(_DWORD *)(v146[10] + 8LL);
                  *((_QWORD *)v92 + 2) = v92 + 6;
                  v92[3] = v113;
                  *(_QWORD *)v146[4] = v92;
                  ++LODWORD(v146[2]);
                  v146[4] = v92;
                  if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
                  {
                    v114 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v115 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v115 )
                        v114 = v115 + 20LL * HIDWORD(v146[1]);
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v114 + 12), 1u);
                    v116 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v117 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v117 )
                        v116 = (volatile signed __int32 *)(v117 + 20LL * HIDWORD(v146[1]));
                    }
                    _InterlockedAdd(v116, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx((__int64)v146, 1u, 0LL);
                  v55 = &v146[7];
                }
              }
              ++HIDWORD(v146[2]);
              ++*((_DWORD *)v55 + 2);
              if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
              {
                v93 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v94 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v94 )
                    v93 = v94 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v93 + 14), 1u);
                v118 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v119 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v119 )
                    v118 = v119 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd((volatile signed __int32 *)(v118 + 4), 1u);
              }
              v57 = 3LL * v56;
              v58 = v55[2];
              v59 = 16 * BytesNeeded;
              *(_QWORD *)(v58 + 8 * v57) = v131;
              *(_QWORD *)(v58 + 8 * v57 + 8) = v139;
              *(_DWORD *)(v58 + 8 * v57 + 16) = v59 | 1;
            }
            else
            {
              if ( HIDWORD(v146[2]) )
              {
                BLFlushBatchOpContextEx((__int64)v146, 1u, 0LL);
                v53 = v146[10];
              }
              v79 = LODWORD(v146[1]);
              if ( (v146[1] & 5) == 5 || (v79 = v146[1] & 6, (v146[1] & 6) == 6) )
              {
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v53 + 32))(v79, v50, v53, v40);
                memmove(v131, v139, (unsigned __int16)BytesNeeded);
                (*(void (**)(void))(v146[10] + 40LL))();
              }
              else
              {
                memmove(v131, v139, (unsigned __int16)BytesNeeded);
              }
            }
          }
          else
          {
            v70 = v146[10];
            if ( *(_BYTE *)(v146[10] + 1LL) == 1 && !BYTE4(v146[0]) )
            {
              BYTE4(v146[0]) = 1;
              v83 = 0LL;
              if ( HIDWORD(v146[1]) != -1 )
              {
                v31 = *(_QWORD *)(v146[10] + 24LL);
                if ( v31 )
                  v83 = v31 + 20LL * HIDWORD(v146[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v83 + 16), 1u);
              v70 = v146[10];
            }
            v71 = *(_DWORD *)(v70 + 4);
            if ( v71 )
            {
              v72 = (_QWORD *)v146[4];
              v73 = *(_DWORD *)(v146[4] + 8LL);
              if ( v73 >= *(_DWORD *)(v146[4] + 12LL) )
              {
                v73 = 0;
                if ( LODWORD(v146[2]) < v71
                  && (v84 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v70 + 64)), (v72 = v84) != 0LL) )
                {
                  *(_QWORD *)v84 = 0LL;
                  v84[2] = 0;
                  v99 = *(_DWORD *)(v146[10] + 8LL);
                  *((_QWORD *)v84 + 2) = v84 + 6;
                  v84[3] = v99;
                  *(_QWORD *)v146[4] = v84;
                  ++LODWORD(v146[2]);
                  v146[4] = v84;
                  if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
                  {
                    v100 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v101 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v101 )
                        v100 = v101 + 20LL * HIDWORD(v146[1]);
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v100 + 12), 1u);
                    v102 = 0LL;
                    if ( HIDWORD(v146[1]) != -1 )
                    {
                      v103 = *(_QWORD *)(v146[10] + 24LL);
                      if ( v103 )
                        v102 = (volatile signed __int32 *)(v103 + 20LL * HIDWORD(v146[1]));
                    }
                    _InterlockedAdd(v102, 1u);
                  }
                }
                else
                {
                  BLFlushBatchOpContextEx((__int64)v146, 1u, 0LL);
                  v72 = &v146[7];
                }
              }
              ++HIDWORD(v146[2]);
              ++*((_DWORD *)v72 + 2);
              if ( *(_BYTE *)(v146[10] + 1LL) == 1 )
              {
                v85 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v86 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v86 )
                    v85 = v86 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd16((volatile signed __int16 *)(v85 + 14), 1u);
                v104 = 0LL;
                if ( HIDWORD(v146[1]) != -1 )
                {
                  v105 = *(_QWORD *)(v146[10] + 24LL);
                  if ( v105 )
                    v104 = v105 + 20LL * HIDWORD(v146[1]);
                }
                _InterlockedAdd((volatile signed __int32 *)(v104 + 4), 1u);
              }
              v74 = 3LL * v73;
              v75 = v72[2];
              *(_QWORD *)(v75 + 8 * v74 + 8) = v140;
              v76 = *(_DWORD *)(v75 + 24LL * v73 + 16) & 0xF1;
              *(_QWORD *)(v75 + 8 * v74) = v41;
              *(_DWORD *)(v75 + 8 * v74 + 16) = v76 & 0xE | 1 | (16 * v32);
            }
            else
            {
              if ( HIDWORD(v146[2]) )
              {
                BLFlushBatchOpContextEx((__int64)v146, 1u, 0LL);
                v70 = v146[10];
              }
              v80 = LODWORD(v146[1]);
              if ( (v146[1] & 5) == 5 || (v80 = v146[1] & 6, (v146[1] & 6) == 6) )
              {
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v70 + 32))(v80, v70, v31, v40);
                memmove(v41, v140, v32);
                (*(void (**)(void))(v146[10] + 40LL))();
              }
              else
              {
                memmove(v41, v140, v32);
              }
            }
            LODWORD(v43) = (_DWORD)v141;
          }
        }
        else
        {
          if ( v44 )
          {
            v96 = v42;
            NdisAdvanceNetBufferDataStart(FirstNetBuffer, v42, 0, 0LL);
            NdisAdvanceNetBufferDataStart(v29->FirstNetBuffer, v96, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v146,
                      *(struct _MDL **)(v29->Link.Region + 8),
                      *(unsigned int *)(v29->Link.Region + 16),
                      v128,
                      v43);
            if ( fixed < 0 )
              goto LABEL_59;
            v97 = v128;
            NdisAdvanceNetBufferDataStart(FirstNetBuffer, v128, 0, 0LL);
            NdisAdvanceNetBufferDataStart(v29->FirstNetBuffer, v97, 0, 0LL);
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v146,
                      *(struct _MDL **)(v29->Link.Region + 8),
                      *(unsigned int *)(v29->Link.Region + 16),
                      BytesNeeded,
                      (char *)v131);
            if ( fixed < 0 )
              goto LABEL_59;
            v98 = v136;
            NdisRetreatNetBufferDataStart(FirstNetBuffer, v136, 0, 0LL);
            NdisRetreatNetBufferDataStart(v29->FirstNetBuffer, v98, 0, 0LL);
          }
          else
          {
            fixed = SegLibPvtDeferredCopyMdlChainData(
                      (__int64)v146,
                      *(struct _MDL **)(v29->Link.Region + 8),
                      *(unsigned int *)(v29->Link.Region + 16),
                      v37,
                      (char *)v41);
            if ( fixed < 0 )
              goto LABEL_59;
          }
          LOBYTE(v31) = 1;
          BLFlushBatchOpContextEx((__int64)v146, 0, v31);
          v66 = v131;
          fixed = SegLibPvtUsoParseHeaders(MaximumLength, v43, v131);
          if ( fixed < 0 )
          {
            v28 = v121;
            goto LABEL_130;
          }
          v139 = v66;
          v32 = WORD1(v143);
          v125 = v124;
          v140 = v41;
          Src = v43;
        }
        v60 = v137;
        fixed = SegLibPvtUsoDeferredFixHeaders(
                  (unsigned int)v146,
                  (unsigned int)MaximumLength,
                  (_DWORD)v43,
                  (_DWORD)v131,
                  v137,
                  v133);
        if ( fixed < 0 )
          goto LABEL_59;
        FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v36 = v128;
        v34 = v132;
        v137 = v60 + 1;
        v133 += MaximumLength[0];
      }
    }
    fixed = -1073741670;
  }
LABEL_60:
  LOBYTE(v31) = 1;
  BLFlushBatchOpContextEx((__int64)v146, 0, v31);
  if ( fixed < 0 && v27 )
  {
    if ( v28 == 1 )
      NdisFreeNetBufferListContext(v27, 0);
    NdisFreeFragmentNetBufferList(v27, v32, 0);
  }
  return (unsigned int)fixed;
}
