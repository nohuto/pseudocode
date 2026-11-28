/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x14014AEF0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x14007C080 (IPsecProcessOutboundFragList.c)
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppUpdatePathNotification @ 0x14009D270 (IppUpdatePathNotification.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppSendErrorList @ 0x1400FDC90 (IppSendErrorList.c)
 *     IppDiscardSendPackets @ 0x14011DA60 (IppDiscardSendPackets.c)
 *     IppUpdatePathMtu @ 0x14012F7E4 (IppUpdatePathMtu.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // r12
  bool v4; // zf
  _BYTE *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // r14d
  int v10; // r15d
  int v11; // r14d
  int *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  _DWORD *v15; // rdx
  __int64 *v16; // rcx
  unsigned int i; // eax
  unsigned __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 *v21; // rcx
  unsigned int j; // eax
  char v23; // al
  _DWORD *v24; // r14
  unsigned int v25; // r14d
  _DWORD *v26; // r12
  unsigned int v27; // eax
  __int64 v28; // rdi
  int k; // edx
  unsigned int v30; // edx
  char v31; // al
  unsigned int v32; // eax
  unsigned int v33; // r13d
  char v34; // dl
  unsigned int v35; // ecx
  int v36; // eax
  int v37; // eax
  __int64 v38; // r9
  int v39; // r10d
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // rcx
  unsigned __int64 v43; // r9
  unsigned int i2; // eax
  unsigned int v45; // edi
  __int64 v46; // r10
  __int64 v47; // rax
  __int64 v48; // r8
  _DWORD *v49; // rdx
  __int64 *v50; // rcx
  unsigned int i3; // eax
  unsigned __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 *v55; // rcx
  unsigned int i4; // eax
  _BYTE *v57; // r10
  __int64 v58; // r10
  __int64 v59; // rax
  __int64 v60; // r8
  _DWORD *v61; // rdx
  __int64 *v62; // rcx
  unsigned int m; // eax
  unsigned __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 *v67; // rcx
  unsigned int n; // eax
  __int64 *v69; // rdi
  __int64 v70; // r10
  __int64 v71; // rax
  __int64 v72; // r8
  _DWORD *v73; // rdx
  __int64 *v74; // rcx
  unsigned int nn; // eax
  unsigned __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // r8
  __int64 *v79; // rcx
  unsigned int i1; // eax
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  __int64 v83; // r8
  __int64 v84; // rcx
  int v85; // ecx
  char v86; // al
  unsigned int PacketCount; // eax
  __int64 v88; // r9
  __int64 v89; // r10
  struct _NET_BUFFER *v90; // r14
  __int64 v91; // r10
  __int64 v92; // rax
  __int64 v93; // r8
  _DWORD *v94; // rdx
  __int64 *v95; // rcx
  unsigned int kk; // eax
  unsigned __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // r8
  __int64 *v100; // rcx
  unsigned int mm; // eax
  __int64 v102; // rax
  unsigned __int16 v103; // r15
  _BYTE *DataBuffer; // rax
  unsigned int v105; // ecx
  unsigned __int8 v106; // bl
  unsigned __int16 v107; // r12
  __int64 v108; // rcx
  unsigned __int8 *v109; // r13
  __int16 v110; // r15
  int v111; // edi
  ULONG v112; // edx
  __int64 v113; // r13
  int v114; // r10d
  unsigned int v115; // edi
  unsigned int DataLength; // r13d
  __int64 v117; // r8
  __int64 v118; // rax
  __int64 v119; // r8
  __int64 v120; // r11
  __int64 v121; // rax
  __int64 v122; // r8
  _DWORD *v123; // rdx
  __int64 *v124; // rcx
  unsigned int ii; // eax
  unsigned __int64 v126; // r8
  __int64 v127; // r9
  __int64 v128; // r8
  __int64 *v129; // rcx
  unsigned int jj; // eax
  unsigned __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  int v134; // eax
  __int16 v135; // r12
  __int64 v136; // rax
  volatile signed __int32 *v137; // rdx
  struct _NET_BUFFER *v138; // rdi
  __int16 v139; // r12
  ULONG v140; // ecx
  int v141; // r8d
  int v142; // r13d
  _WORD *v143; // r15
  unsigned int CurrentMdlOffset; // eax
  __int16 v145; // cx
  unsigned __int32 v146; // eax
  unsigned int v147; // eax
  _WORD *v148; // rax
  ULONGLONG Alignment; // rax
  __int64 v150; // rax
  volatile signed __int32 *v151; // rax
  __int64 v152; // r14
  __int64 v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v157; // eax
  __int64 v158; // r10
  __int64 v159; // r9
  int v160; // eax
  int v161; // [rsp+28h] [rbp-D8h]
  int v162; // [rsp+38h] [rbp-C8h]
  int v163; // [rsp+58h] [rbp-A8h]
  unsigned int v164; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v165; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v166; // [rsp+72h] [rbp-8Eh] BYREF
  int Storage; // [rsp+74h] [rbp-8Ch] BYREF
  int v168; // [rsp+78h] [rbp-88h]
  unsigned int v169; // [rsp+7Ch] [rbp-84h]
  __int64 v170; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v171; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v172; // [rsp+90h] [rbp-70h]
  unsigned __int32 v173; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v174; // [rsp+98h] [rbp-68h] BYREF
  __int64 v175; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v176; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v177; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v178; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v179; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v180; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v181; // [rsp+D0h] [rbp-30h]
  char v182[8]; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  char v184[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v185; // [rsp+130h] [rbp+30h]
  __int64 v186; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v187; // [rsp+140h] [rbp+40h]
  __int64 v188; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v189; // [rsp+150h] [rbp+50h]
  __int64 v190; // [rsp+158h] [rbp+58h]
  _QWORD *v191; // [rsp+160h] [rbp+60h]
  __int64 v192; // [rsp+168h] [rbp+68h]
  __int64 *v193; // [rsp+170h] [rbp+70h]
  __int64 v194; // [rsp+178h] [rbp+78h]
  __int64 *v195; // [rsp+180h] [rbp+80h]
  __int64 v196; // [rsp+188h] [rbp+88h]
  __int64 *v197; // [rsp+190h] [rbp+90h]
  __int64 v198; // [rsp+198h] [rbp+98h]
  __int64 *v199; // [rsp+1A0h] [rbp+A0h]
  __int64 v200; // [rsp+1A8h] [rbp+A8h]
  _BYTE *v201; // [rsp+1B0h] [rbp+B0h]
  int v202; // [rsp+1B8h] [rbp+B8h]
  int v203; // [rsp+1BCh] [rbp+BCh]
  unsigned __int16 *v204; // [rsp+1C0h] [rbp+C0h]
  __int64 v205; // [rsp+1C8h] [rbp+C8h]
  unsigned __int32 *v206; // [rsp+1D0h] [rbp+D0h]
  __int64 v207; // [rsp+1D8h] [rbp+D8h]
  unsigned __int16 *v208; // [rsp+1E0h] [rbp+E0h]
  __int64 v209; // [rsp+1E8h] [rbp+E8h]
  int *p_Storage; // [rsp+1F0h] [rbp+F0h]
  __int64 v211; // [rsp+1F8h] [rbp+F8h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v6 = *(_BYTE **)(a2 + 8);
  v7 = a1;
  v175 = a1;
  v170 = v3;
  v171 = v6;
  if ( v4 )
  {
    if ( !*(_DWORD *)(v3 + 160) )
    {
      v8 = *(_QWORD *)(v3 + 8);
      v9 = *(_DWORD *)(a2 + 92);
      if ( (v6[392] & 1) != 0 || *(_DWORD *)(v8 + 24) > v9 )
      {
        *(_DWORD *)(v3 + 140) = -1073741306;
        v10 = *(_DWORD *)(v8 + 92) & 0x10;
        v11 = _byteswap_ulong(v9);
        v12 = *(int **)(*(_QWORD *)v6 + 40LL);
        v13 = *(_QWORD *)(a1 + 8);
        v14 = *(_QWORD *)(v13 + 160);
        v15 = (_DWORD *)(v13 + 320);
        v16 = *(__int64 **)(v13 + 8);
        if ( (_DWORD)v14 || *v15 )
        {
          if ( !v14 )
            LODWORD(v14) = *v15;
          i = (((unsigned int)v14 & 0xFFFFF) + *((_DWORD *)v16 + 21) - 1) / ((unsigned int)v14 & 0xFFFFF);
        }
        else
        {
          for ( i = 0; v16; ++i )
            v16 = (__int64 *)*v16;
        }
        v18 = *((_QWORD *)v12 + 2533) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v18 + 168) += i;
        if ( byte_140236826 < 0 || byte_140231D10 )
        {
          v19 = *(_QWORD *)(v7 + 8);
          v20 = *(_QWORD *)(v19 + 160);
          v21 = *(__int64 **)(v19 + 8);
          if ( (_DWORD)v20 || *(_DWORD *)(v19 + 320) )
          {
            if ( !v20 )
              LODWORD(v20) = *(_DWORD *)(v19 + 320);
            j = (((unsigned int)v20 & 0xFFFFF) + *((_DWORD *)v21 + 21) - 1) / ((unsigned int)v20 & 0xFFFFF);
          }
          else
          {
            for ( j = 0; v21; ++j )
              v21 = (__int64 *)*v21;
          }
          IppLogPacketDiscard(
            *((_WORD *)v12 + 14),
            *(unsigned __int16 *)(v7 + 104),
            *(__int128 **)(v7 + 264),
            *(__int128 **)(v7 + 248),
            0x102u,
            j,
            0,
            v19,
            *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
            3u,
            -536854234);
        }
        if ( !v10 )
        {
          v23 = 4;
          if ( v12 != &Ipv4Global )
            v23 = 0;
          IppSendErrorList(0, (__int64)v12, (_QWORD *)v7, (v12 == &Ipv4Global) + 2, v23, v11);
        }
        return;
      }
    }
LABEL_253:
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = 0;
    return;
  }
  v24 = *(_DWORD **)(a1 + 208);
  if ( v24 )
  {
    if ( v24[28] < *(_DWORD *)(a2 + 92) )
    {
      v26 = *(_DWORD **)(*(_QWORD *)v24 + 8LL);
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v24[29] >= v26[111] )
      {
        v27 = *(_DWORD *)(a2 + 92);
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( v24[28] < v27 && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v24[29] >= v26[111] )
        {
          v28 = *(_QWORD *)v26;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v26 + 832LL), &LockHandle);
          for ( k = 0; k <= *(_DWORD *)(v28 + 840); ++k )
          {
            while ( *(_DWORD *)(((__int64)k << 6) + v28 + 896) )
              ;
          }
          if ( v24[28] >= *(_DWORD *)(a2 + 92)
            || (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v24[29] < v26[111] )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          else
          {
            v30 = *(_DWORD *)(a2 + 92);
            v168 = v24[10];
            LOBYTE(v168) = v168 & 0xEF;
            v24[10] = v168;
            IppUpdatePathMtu((__int64)v24, v30);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppUpdatePathNotification(v28, (__int64)v24);
          }
          v6 = v171;
        }
      }
      v3 = v170;
    }
    v25 = v24[28];
    v2 = *(_DWORD *)(*(_QWORD *)(v7 + 208) + 40LL);
    LOBYTE(v2) = (v2 & 0x10) != 0;
  }
  else
  {
    v25 = *(_DWORD *)(a2 + 92);
    LOBYTE(v2) = 0;
  }
  v31 = *(_BYTE *)(v7 + 90) & 0x30;
  v168 = v2;
  v4 = ((v31 - 32) & 0xEF) == 0;
  v32 = v25;
  if ( v4 )
    v32 = *(_DWORD *)(a2 + 92);
  v33 = *(_DWORD *)(v7 + 108);
  v34 = *(_BYTE *)(v7 + 88);
  v35 = *(unsigned __int16 *)(v7 + 60);
  if ( v32 < v33 )
    v33 = v32;
  v164 = *(_DWORD *)(v7 + 196);
  v36 = *(_DWORD *)(a2 + 24);
  v169 = v33;
  v37 = IppInspectLocalPacketsOut(
          0x29u,
          *(_QWORD *)(v7 + 224),
          v7 + 232,
          (__int64)v6,
          (__int64)v6,
          v36,
          0,
          v162,
          v35,
          v33,
          (v34 & 4) != 0,
          v163,
          v164,
          v3);
  v39 = v37;
  if ( v37 < 1 )
  {
    v57 = v171;
    if ( (v171[392] & 1) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = -1073741285;
      v58 = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
      v59 = *(_QWORD *)(v7 + 8);
      v60 = *(_QWORD *)(v59 + 160);
      v61 = (_DWORD *)(v59 + 320);
      v62 = *(__int64 **)(v59 + 8);
      if ( (_DWORD)v60 || *v61 )
      {
        if ( !v60 )
          LODWORD(v60) = *v61;
        m = (((unsigned int)v60 & 0xFFFFF) + *((_DWORD *)v62 + 21) - 1) / ((unsigned int)v60 & 0xFFFFF);
      }
      else
      {
        for ( m = 0; v62; ++m )
          v62 = (__int64 *)*v62;
      }
      v64 = *(_QWORD *)(v58 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v64 + 168) += m;
      if ( byte_140236826 < 0 || byte_140231D10 )
      {
        v65 = *(_QWORD *)(v7 + 8);
        v66 = *(_QWORD *)(v65 + 160);
        v67 = *(__int64 **)(v65 + 8);
        if ( (_DWORD)v66 || *(_DWORD *)(v65 + 320) )
        {
          if ( !v66 )
            LODWORD(v66) = *(_DWORD *)(v65 + 320);
          n = (((unsigned int)v66 & 0xFFFFF) + *((_DWORD *)v67 + 21) - 1) / ((unsigned int)v66 & 0xFFFFF);
        }
        else
        {
          for ( n = 0; v67; ++n )
            v67 = (__int64 *)*v67;
        }
        IppLogPacketDiscard(
          *(_WORD *)(v58 + 28),
          *(unsigned __int16 *)(v7 + 104),
          *(__int128 **)(v7 + 264),
          *(__int128 **)(v7 + 248),
          0x122u,
          n,
          0,
          v65,
          *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
          3u,
          -536854233);
      }
    }
    else
    {
      if ( (_BYTE)v2 )
        goto LABEL_138;
      if ( *(_DWORD *)(v3 + 160) )
        goto LABEL_253;
      if ( *(_DWORD *)(v3 + 320) )
        goto LABEL_253;
      v69 = *(__int64 **)(v3 + 8);
      if ( !v69 )
        goto LABEL_253;
      while ( *((_DWORD *)v69 + 6) <= v33 )
      {
        v69 = (__int64 *)*v69;
        if ( !v69 )
          goto LABEL_253;
      }
      if ( (*(_BYTE *)(v7 + 88) & 4) == 0 )
      {
LABEL_138:
        PacketCount = IppGetPacketCount(v3);
        v90 = *(struct _NET_BUFFER **)(v3 + 8);
        v172 = PacketCount;
        if ( (unsigned __int64)v90->DataLength - 40 <= 0xFFFF )
        {
          v102 = *(_QWORD *)(a2 + 104);
          v103 = 40;
          v177 = *(_QWORD *)(v102 + 8 * v88);
          v174 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 40LL) + 20264LL) + ((unsigned __int64)(unsigned int)v88 << 8);
          DataBuffer = NdisGetDataBuffer(v90, 0x28u, &LockHandle, 1u, 0);
          v105 = v90->CurrentMdlOffset + 40;
          v176 = 6;
          v106 = DataBuffer[6];
          if ( v105 >= *(_DWORD *)(v90->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v90, 0x28u, 0, 0LL);
          }
          else
          {
            v90->DataOffset += 40;
            v90->DataLength -= 40;
            v90->CurrentMdlOffset = v105;
          }
          v107 = 40;
          while ( 1 )
          {
            v108 = 0x1000080000000001LL;
            if ( v106 > 0x3Cu || !_bittest64(&v108, v106) )
              break;
            LOBYTE(v165) = v106;
            v166 = v103;
            LOWORD(Storage) = 0;
            v109 = (unsigned __int8 *)NdisGetDataBuffer(v90, 2u, &Storage, 1u, 0);
            v110 = 8 * v109[1];
            v111 = (unsigned __int16)(v110 + 8);
            v112 = v111 + v90->CurrentMdlOffset;
            if ( v112 >= *(_DWORD *)(v90->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v90, (unsigned __int16)(v110 + 8), 0, 0LL);
            }
            else
            {
              v90->DataOffset += v111;
              v90->DataLength -= v111;
              v90->CurrentMdlOffset = v112;
            }
            v107 += v110 + 8;
            v103 = v107;
            if ( v106 != 60 )
              v176 = v107 - v111;
            v106 = *v109;
            if ( (_BYTE)v165 == 60 )
              v103 = v166;
          }
          LOBYTE(v166) = v106;
          v165 = v103;
          NetioRetreatNetBuffer(v90, v107, 0);
          v7 = v175;
          if ( (unsigned int)v103 + 16 <= v169 )
          {
            v115 = v103 + 8;
            if ( *(_DWORD *)(v170 + 160) || *(_DWORD *)(v170 + 320) )
              DataLength = v90->DataLength;
            else
              DataLength = ((_WORD)v169 - v103 - 8) & 0xFFF8;
            v117 = DataLength;
            v169 = DataLength;
            LOBYTE(v161) = 0;
            v113 = v170;
            v118 = NetioAllocateAndReferenceFragmentNetBufferList(
                     v170,
                     v103,
                     v117,
                     v115,
                     *((unsigned __int16 *)v171 + 65),
                     v161);
            v175 = v118;
            if ( v118 )
            {
              v135 = *((_WORD *)&v90->NetBufferHeader.Link + 12);
              NetioAdvanceNetBufferList(v118, (unsigned __int16)v115);
              v136 = *(_QWORD *)(v7 + 208);
              v137 = (volatile signed __int32 *)(v136 + 128);
              if ( !v136 )
                v137 = (volatile signed __int32 *)(v171 + 1000);
              v173 = _byteswap_ulong(_InterlockedExchangeAdd(v137, 1u));
              v138 = *(struct _NET_BUFFER **)(v175 + 8);
              if ( v138 )
              {
                v139 = v135 - v103;
                LODWORD(v179) = v103;
                v181 = v103;
                v140 = v103;
                LODWORD(v180) = v103;
                Storage = 0;
                v141 = v103;
                LODWORD(v178) = v103;
                do
                {
                  v142 = *((unsigned __int16 *)&v138->NetBufferHeader.Link + 12);
                  if ( v90->DataLength - v141 > v169 || (v143 = 0LL, (_BYTE)v168) )
                  {
                    CurrentMdlOffset = v138->CurrentMdlOffset;
                    if ( CurrentMdlOffset < 8 )
                    {
                      NdisRetreatNetBufferDataStart(v138, 8u, 0, NetioAllocateMdl);
                    }
                    else
                    {
                      v138->CurrentMdlOffset = CurrentMdlOffset - 8;
                      v138->DataOffset -= 8;
                      v138->DataLength += 8;
                    }
                    v143 = NdisGetDataBuffer(v138, 8u, 0LL, 1u, 0);
                    v145 = __ROR2__(Storage, 8);
                    *(_BYTE *)v143 = v166;
                    v146 = v173;
                    v143[1] = v145;
                    v140 = v178;
                    *((_DWORD *)v143 + 1) = v146;
                    *((_BYTE *)v143 + 1) = 0;
                  }
                  v147 = v138->CurrentMdlOffset;
                  if ( v147 < (unsigned int)v179 )
                  {
                    NdisRetreatNetBufferDataStart(v138, v140, 0, NetioAllocateMdl);
                  }
                  else
                  {
                    v138->CurrentMdlOffset = v147 - v140;
                    v138->DataOffset -= v140;
                    v138->DataLength += v140;
                  }
                  RtlCopyMdlToMdl(v90->MdlChain, v90->DataOffset, v138->MdlChain, v138->DataOffset, v181, v182);
                  if ( v90->DataLength - (int)v180 > v169 || (_BYTE)v168 )
                  {
                    v148 = NdisGetDataBuffer(v138, 0x28u, 0LL, 1u, 0);
                    v137 = (volatile signed __int32 *)v165;
                    v148[2] = __ROR2__(v165 + v142 - 32, 8);
                    *((_BYTE *)v148 + v176) = 44;
                  }
                  else
                  {
                    v137 = (volatile signed __int32 *)v165;
                  }
                  if ( v139 == (_WORD)v142 )
                  {
                    Alignment = v90->Link.Alignment;
                    Storage = 0;
                    v90 = (struct _NET_BUFFER *)Alignment;
                    if ( Alignment )
                      v139 = *(_WORD *)(Alignment + 24) - (_WORD)v137;
                    else
                      v139 = 0;
                  }
                  else
                  {
                    v143[1] |= 0x100u;
                    Storage += v142;
                    v139 -= v142;
                  }
                  if ( !v143 || (v143[1] & 0x100) == 0 )
                  {
                    v150 = *(_QWORD *)(v7 + 208);
                    if ( v150 )
                      v151 = (volatile signed __int32 *)(v150 + 128);
                    else
                      v151 = (volatile signed __int32 *)(v171 + 1000);
                    v173 = _byteswap_ulong(_InterlockedExchangeAdd(v151, 1u));
                  }
                  v138 = (struct _NET_BUFFER *)v138->Link.Alignment;
                  v140 = (unsigned __int16)v137;
                  v141 = (unsigned __int16)v137;
                }
                while ( v138 );
                v113 = v170;
              }
              v152 = v175;
              v153 = *(_QWORD *)(v175 + 160);
              if ( (_DWORD)v153 )
              {
                *(_DWORD *)(v175 + 160) = v153 ^ (v153 ^ (v153 + 0x800000)) & 0x3FF00000;
              }
              else
              {
                v154 = *(_QWORD *)(v175 + 320);
                if ( (_DWORD)v154 )
                  *(_DWORD *)(v175 + 320) = v154 ^ (v154 ^ (v154 + 0x800000)) & 0x3FF00000;
              }
              v155 = v172;
              *(_DWORD *)(v177 + 76) += v172;
              if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
              {
                IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(
                                                 v155,
                                                 v137);
                v155 = v172;
              }
              if ( IsEnabledDeviceUsageNoInline )
                *(_QWORD *)(v174 + 176) += v155;
              else
                *(_DWORD *)(v174 + 172) += v155;
              v157 = IppGetPacketCount(v152);
              *(_DWORD *)(v158 + 84) += v157;
              *(_DWORD *)(v159 + 200) += v157;
              v160 = IPsecProcessOutboundFragList(0x29u, v113, v152);
              if ( v160 < 1 )
              {
                NetioDereferenceNetBufferList(v113, 0LL);
                *(_QWORD *)(v7 + 8) = v152;
                goto LABEL_253;
              }
              if ( v160 == 1 )
                IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v171 + 40LL), v7, 9u, 0, 0, 0, 3u, -536854227);
              NetioDereferenceNetBufferList(v113, 0LL);
              v40 = v152;
LABEL_251:
              NetioDereferenceNetBufferList(v40, 0LL);
              *(_QWORD *)(v7 + 8) = 0LL;
              return;
            }
            if ( byte_140236823 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v119,
                L"IPv6 send fragment (IPNG)");
            v114 = -536854229;
          }
          else
          {
            v113 = v170;
            v114 = -536854230;
          }
          v120 = *(_QWORD *)(*(_QWORD *)v171 + 40LL);
          v121 = *(_QWORD *)(v7 + 8);
          v122 = *(_QWORD *)(v121 + 160);
          v123 = (_DWORD *)(v121 + 320);
          v124 = *(__int64 **)(v121 + 8);
          if ( (_DWORD)v122 || *v123 )
          {
            if ( !v122 )
              LODWORD(v122) = *v123;
            ii = (((unsigned int)v122 & 0xFFFFF) + *((_DWORD *)v124 + 21) - 1) / ((unsigned int)v122 & 0xFFFFF);
          }
          else
          {
            for ( ii = 0; v124; ++ii )
              v124 = (__int64 *)*v124;
          }
          v126 = *(_QWORD *)(v120 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
          *(_DWORD *)(v126 + 168) += ii;
          if ( byte_140236826 < 0 || byte_140231D10 )
          {
            v127 = *(_QWORD *)(v7 + 8);
            v128 = *(_QWORD *)(v127 + 160);
            v129 = *(__int64 **)(v127 + 8);
            if ( (_DWORD)v128 || *(_DWORD *)(v127 + 320) )
            {
              if ( !v128 )
                LODWORD(v128) = *(_DWORD *)(v127 + 320);
              jj = (((unsigned int)v128 & 0xFFFFF) + *((_DWORD *)v129 + 21) - 1) / ((unsigned int)v128 & 0xFFFFF);
            }
            else
            {
              for ( jj = 0; v129; ++jj )
                v129 = (__int64 *)*v129;
            }
            IppLogPacketDiscard(
              *(_WORD *)(v120 + 28),
              *(unsigned __int16 *)(v7 + 104),
              *(__int128 **)(v7 + 264),
              *(__int128 **)(v7 + 248),
              0x103u,
              jj,
              0,
              v127,
              *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
              3u,
              v114);
          }
          v131 = v177;
          v132 = v172;
          *(_DWORD *)(v113 + 140) = -1073741670;
          v133 = (unsigned int)(v132 + *(_DWORD *)(v131 + 80));
          *(_DWORD *)(v131 + 80) = v133;
          if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          {
            v134 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
          }
          else
          {
            v134 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v133, v132);
            LODWORD(v132) = v172;
          }
          if ( v134 )
            *(_QWORD *)(v174 + 192) += (unsigned int)v132;
          else
            *(_DWORD *)(v174 + 184) += v132;
        }
        else
        {
          *(_DWORD *)(v3 + 140) = -1073741285;
          v91 = *(_QWORD *)(*(_QWORD *)v89 + 40LL);
          v92 = *(_QWORD *)(v7 + 8);
          v93 = *(_QWORD *)(v92 + 160);
          v94 = (_DWORD *)(v92 + 320);
          v95 = *(__int64 **)(v92 + 8);
          if ( (_DWORD)v93 || *v94 )
          {
            if ( !v93 )
              LODWORD(v93) = *v94;
            kk = (((unsigned int)v93 & 0xFFFFF) + *((_DWORD *)v95 + 21) - 1) / ((unsigned int)v93 & 0xFFFFF);
          }
          else
          {
            for ( kk = 0; v95; ++kk )
              v95 = (__int64 *)*v95;
          }
          v97 = *(_QWORD *)(v91 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
          *(_DWORD *)(v97 + 168) += kk;
          if ( byte_140236826 < 0 || byte_140231D10 )
          {
            v98 = *(_QWORD *)(v7 + 8);
            v99 = *(_QWORD *)(v98 + 160);
            v100 = *(__int64 **)(v98 + 8);
            if ( (_DWORD)v99 || *(_DWORD *)(v98 + 320) )
            {
              if ( !v99 )
                LODWORD(v99) = *(_DWORD *)(v98 + 320);
              mm = (((unsigned int)v99 & 0xFFFFF) + *((_DWORD *)v100 + 21) - 1) / ((unsigned int)v99 & 0xFFFFF);
            }
            else
            {
              for ( mm = 0; v100; ++mm )
                v100 = (__int64 *)*v100;
            }
            IppLogPacketDiscard(
              *(_WORD *)(v91 + 28),
              *(unsigned __int16 *)(v7 + 104),
              *(__int128 **)(v7 + 264),
              *(__int128 **)(v7 + 248),
              0x103u,
              mm,
              0,
              v98,
              *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
              3u,
              -536854231);
          }
        }
      }
      else
      {
        *(_DWORD *)(v3 + 140) = -1073741306;
        v70 = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
        v71 = *(_QWORD *)(v7 + 8);
        v72 = *(_QWORD *)(v71 + 160);
        v73 = (_DWORD *)(v71 + 320);
        v74 = *(__int64 **)(v71 + 8);
        if ( (_DWORD)v72 || *v73 )
        {
          if ( !v72 )
            LODWORD(v72) = *v73;
          nn = (((unsigned int)v72 & 0xFFFFF) + *((_DWORD *)v74 + 21) - 1) / ((unsigned int)v72 & 0xFFFFF);
        }
        else
        {
          for ( nn = 0; v74; ++nn )
            v74 = (__int64 *)*v74;
        }
        v76 = *(_QWORD *)(v70 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v76 + 168) += nn;
        if ( byte_140236826 < 0 || byte_140231D10 )
        {
          v77 = *(_QWORD *)(v7 + 8);
          v78 = *(_QWORD *)(v77 + 160);
          v79 = *(__int64 **)(v77 + 8);
          if ( (_DWORD)v78 || *(_DWORD *)(v77 + 320) )
          {
            if ( !v78 )
              LODWORD(v78) = *(_DWORD *)(v77 + 320);
            i1 = (((unsigned int)v78 & 0xFFFFF) + *((_DWORD *)v79 + 21) - 1) / ((unsigned int)v78 & 0xFFFFF);
          }
          else
          {
            for ( i1 = 0; v79; ++i1 )
              v79 = (__int64 *)*v79;
          }
          IppLogPacketDiscard(
            *(_WORD *)(v70 + 28),
            *(unsigned __int16 *)(v7 + 104),
            *(__int128 **)(v7 + 264),
            *(__int128 **)(v7 + 248),
            0x102u,
            i1,
            0,
            v77,
            *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
            3u,
            -536854232);
        }
        if ( *(_DWORD *)(v7 + 108) != -1
          && (unsigned int)dword_14022C448 > 5
          && (qword_14022C458 & 0x400000000000LL) != 0
          && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
        {
          v175 = 1LL;
          v185 = &v175;
          v177 = *((unsigned int *)v69 + 6);
          v174 = v177;
          v171 = (_BYTE *)v177;
          v191 = &v171;
          v187 = &v177;
          v170 = v25;
          v180 = v25;
          v179 = v25;
          v189 = &v174;
          v197 = &v179;
          v193 = &v170;
          v199 = &v178;
          v186 = 8LL;
          v188 = 8LL;
          v190 = 8LL;
          v192 = 8LL;
          v194 = 8LL;
          v195 = &v180;
          v196 = 8LL;
          v198 = 8LL;
          v178 = 0x2000000LL;
          v200 = 8LL;
          CurrentProcess = PsGetCurrentProcess(&v180, 0x400000000000LL, v76, v38);
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          if ( ProcessImageFileName )
          {
            v84 = -1LL;
            do
              ++v84;
            while ( ProcessImageFileName[v84] );
            v85 = v84 + 1;
          }
          else
          {
            ProcessImageFileName = &unk_1401E7888;
            v85 = 1;
          }
          v201 = ProcessImageFileName;
          v202 = v85;
          v204 = &v166;
          v173 = *(_DWORD *)(v7 + 108);
          v206 = &v173;
          v86 = (*(_BYTE *)(v7 + 90) >> 4) & 3;
          v203 = 0;
          LOBYTE(v165) = v86;
          v208 = &v165;
          LOWORD(Storage) = *(_WORD *)(v7 + 104);
          p_Storage = &Storage;
          LOBYTE(v166) = 23;
          v205 = 1LL;
          v207 = 4LL;
          v209 = 1LL;
          v211 = 2LL;
          tlgWriteAgg(
            (__int64)&dword_14022C448,
            (unsigned __int8 *)dword_1401FCF15,
            v83,
            0xFu,
            (PEVENT_DATA_DESCRIPTOR)v184);
        }
      }
    }
  }
  else
  {
    if ( (unsigned int)(v37 - 1) > 1 )
    {
      v40 = *(_QWORD *)(v7 + 8);
      goto LABEL_251;
    }
    v41 = *(_QWORD *)(v3 + 160);
    v42 = *(__int64 **)(v3 + 8);
    v43 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    if ( (_DWORD)v41 || *(_DWORD *)(v3 + 320) )
    {
      if ( !v41 )
        LODWORD(v41) = *(_DWORD *)(v3 + 320);
      i2 = (((unsigned int)v41 & 0xFFFFF) + *((_DWORD *)v42 + 21) - 1) / ((unsigned int)v41 & 0xFFFFF);
    }
    else
    {
      for ( i2 = 0; v42; ++i2 )
        v42 = (__int64 *)*v42;
    }
    *(_DWORD *)(v43 + qword_1402292C8 + 208) += i2;
    v45 = 9;
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = -1073741285;
    if ( v39 != 1 )
      v45 = 11;
    v46 = *(_QWORD *)(*(_QWORD *)v171 + 40LL);
    v47 = *(_QWORD *)(v7 + 8);
    v48 = *(_QWORD *)(v47 + 160);
    v49 = (_DWORD *)(v47 + 320);
    v50 = *(__int64 **)(v47 + 8);
    if ( (_DWORD)v48 || *v49 )
    {
      if ( !v48 )
        LODWORD(v48) = *v49;
      i3 = (((unsigned int)v48 & 0xFFFFF) + *((_DWORD *)v50 + 21) - 1) / ((unsigned int)v48 & 0xFFFFF);
    }
    else
    {
      for ( i3 = 0; v50; ++i3 )
        v50 = (__int64 *)*v50;
    }
    v52 = *(_QWORD *)(v46 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v52 + 168) += i3;
    if ( byte_140236826 < 0 || byte_140231D10 )
    {
      v53 = *(_QWORD *)(v7 + 8);
      v54 = *(_QWORD *)(v53 + 160);
      v55 = *(__int64 **)(v53 + 8);
      if ( (_DWORD)v54 || *(_DWORD *)(v53 + 320) )
      {
        if ( !v54 )
          LODWORD(v54) = *(_DWORD *)(v53 + 320);
        i4 = (((unsigned int)v54 & 0xFFFFF) + *((_DWORD *)v55 + 21) - 1) / ((unsigned int)v54 & 0xFFFFF);
      }
      else
      {
        for ( i4 = 0; v55; ++i4 )
          v55 = (__int64 *)*v55;
      }
      IppLogPacketDiscard(
        *(_WORD *)(v46 + 28),
        *(unsigned __int16 *)(v7 + 104),
        *(__int128 **)(v7 + 264),
        *(__int128 **)(v7 + 248),
        v45,
        i4,
        0,
        v53,
        *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
        3u,
        -536854228);
    }
  }
}
