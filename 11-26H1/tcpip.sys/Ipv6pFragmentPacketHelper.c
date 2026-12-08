/*
 * XREFs of Ipv6pFragmentPacketHelper
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppDiscardSendPackets
 *     IppGetPacketCount
 *     IppInspectLocalPacketsOut
 *     IppLogPacketDiscard
 *     IppSendErrorList
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     IPsecProcessOutboundFragList
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioRetreatNetBuffer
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
  int v45; // edi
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
  char *ProcessImageFileName; // rax
  __int64 v83; // r8
  __int64 v84; // rcx
  int v85; // ecx
  char v86; // al
  unsigned int PacketCount; // eax
  __int64 v88; // r9
  __int64 v89; // r10
  _NET_BUFFER *v90; // r14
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
  unsigned int v112; // edx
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
  unsigned int v132; // edx
  int v133; // eax
  __int16 v134; // r12
  __int64 v135; // rax
  volatile signed __int32 *v136; // rdx
  _NET_BUFFER *v137; // rdi
  __int16 v138; // r12
  ULONG v139; // ecx
  int v140; // r8d
  int v141; // r13d
  _WORD *v142; // r15
  unsigned int CurrentMdlOffset; // eax
  __int16 v144; // cx
  unsigned __int32 v145; // eax
  unsigned int v146; // eax
  _WORD *v147; // rax
  unsigned __int16 v148; // dx
  _NET_BUFFER *Alignment; // rax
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
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  __int64 v162; // [rsp+28h] [rbp-D8h]
  int v163; // [rsp+38h] [rbp-C8h]
  int v164; // [rsp+58h] [rbp-A8h]
  unsigned int v165; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v166; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v167; // [rsp+72h] [rbp-8Eh] BYREF
  int Storage; // [rsp+74h] [rbp-8Ch] BYREF
  int v169; // [rsp+78h] [rbp-88h]
  unsigned int v170; // [rsp+7Ch] [rbp-84h]
  __int64 v171; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v172; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v173; // [rsp+90h] [rbp-70h]
  unsigned __int32 v174; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v175; // [rsp+98h] [rbp-68h] BYREF
  __int64 v176; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v177; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v178; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v179; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v180; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v181; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v182; // [rsp+D0h] [rbp-30h]
  char v183[8]; // [rsp+D8h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v185; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v186; // [rsp+130h] [rbp+30h]
  __int64 v187; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v188; // [rsp+140h] [rbp+40h]
  __int64 v189; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v190; // [rsp+150h] [rbp+50h]
  __int64 v191; // [rsp+158h] [rbp+58h]
  _QWORD *v192; // [rsp+160h] [rbp+60h]
  __int64 v193; // [rsp+168h] [rbp+68h]
  __int64 *v194; // [rsp+170h] [rbp+70h]
  __int64 v195; // [rsp+178h] [rbp+78h]
  __int64 *v196; // [rsp+180h] [rbp+80h]
  __int64 v197; // [rsp+188h] [rbp+88h]
  __int64 *v198; // [rsp+190h] [rbp+90h]
  __int64 v199; // [rsp+198h] [rbp+98h]
  __int64 *v200; // [rsp+1A0h] [rbp+A0h]
  __int64 v201; // [rsp+1A8h] [rbp+A8h]
  char *v202; // [rsp+1B0h] [rbp+B0h]
  int v203; // [rsp+1B8h] [rbp+B8h]
  int v204; // [rsp+1BCh] [rbp+BCh]
  unsigned __int16 *v205; // [rsp+1C0h] [rbp+C0h]
  __int64 v206; // [rsp+1C8h] [rbp+C8h]
  unsigned __int32 *v207; // [rsp+1D0h] [rbp+D0h]
  __int64 v208; // [rsp+1D8h] [rbp+D8h]
  unsigned __int16 *v209; // [rsp+1E0h] [rbp+E0h]
  __int64 v210; // [rsp+1E8h] [rbp+E8h]
  int *p_Storage; // [rsp+1F0h] [rbp+F0h]
  __int64 v212; // [rsp+1F8h] [rbp+F8h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v6 = *(_BYTE **)(a2 + 8);
  v7 = a1;
  v176 = a1;
  v171 = v3;
  v172 = v6;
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
          {
            LODWORD(v14) = *v15;
          }
          i = (((unsigned int)v14 & 0xFFFFF) + *((_DWORD *)v16 + 21) - 1) / ((unsigned int)v14 & 0xFFFFF);
        }
        else
        {
          for ( i = 0; v16; ++i )
          {
            v16 = (__int64 *)*v16;
          }
        }
        v18 = *((_QWORD *)v12 + 2533) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v18 + 168) += i;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          v19 = *(_QWORD *)(v7 + 8);
          v20 = *(_QWORD *)(v19 + 160);
          v21 = *(__int64 **)(v19 + 8);
          if ( (_DWORD)v20 || *(_DWORD *)(v19 + 320) )
          {
            if ( !v20 )
            {
              LODWORD(v20) = *(_DWORD *)(v19 + 320);
            }
            j = (((unsigned int)v20 & 0xFFFFF) + *((_DWORD *)v21 + 21) - 1) / ((unsigned int)v20 & 0xFFFFF);
          }
          else
          {
            for ( j = 0; v21; ++j )
            {
              v21 = (__int64 *)*v21;
            }
          }
          IppLogPacketDiscard(
            *((_WORD *)v12 + 14),
            *(unsigned __int16 *)(v7 + 104),
            *(unsigned int **)(v7 + 264),
            *(unsigned int **)(v7 + 248),
            258,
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
          {
            v23 = 0;
          }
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
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v24[29] >= v26[111] )
      {
        v27 = *(_DWORD *)(a2 + 92);
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( v24[28] < v27
          && (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v24[29] >= v26[111] )
        {
          v28 = *(_QWORD *)v26;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v26 + 832LL), &LockHandle);
          for ( k = 0; k <= *(_DWORD *)(v28 + 840); ++k )
          {
            while ( *(_DWORD *)(((__int64)k << 6) + v28 + 896) )
            {
              ;
            }
          }
          if ( v24[28] >= *(_DWORD *)(a2 + 92)
            || (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v24[29] < v26[111] )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          else
          {
            v30 = *(_DWORD *)(a2 + 92);
            v169 = v24[10];
            LOBYTE(v169) = v169 & 0xEF;
            v24[10] = v169;
            IppUpdatePathMtu((__int64)v24, v30);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppUpdatePathNotification(v28, v24);
          }
          v6 = v172;
        }
      }
      v3 = v171;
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
  v169 = v2;
  v4 = ((v31 - 32) & 0xEF) == 0;
  v32 = v25;
  if ( v4 )
  {
    v32 = *(_DWORD *)(a2 + 92);
  }
  v33 = *(_DWORD *)(v7 + 108);
  v34 = *(_BYTE *)(v7 + 88);
  v35 = *(unsigned __int16 *)(v7 + 60);
  if ( v32 < v33 )
  {
    v33 = v32;
  }
  v165 = *(_DWORD *)(v7 + 196);
  v36 = *(_DWORD *)(a2 + 24);
  v170 = v33;
  v37 = IppInspectLocalPacketsOut(
          41,
          *(_QWORD *)(v7 + 224),
          (unsigned int *)(v7 + 232),
          (__int64)v6,
          (__int64)v6,
          v36,
          0,
          v163,
          v35,
          v33,
          (v34 & 4) != 0,
          v164,
          v165,
          v3);
  v39 = v37;
  if ( v37 < 1 )
  {
    v57 = v172;
    if ( (v172[392] & 1) != 0 )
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
        {
          LODWORD(v60) = *v61;
        }
        m = (((unsigned int)v60 & 0xFFFFF) + *((_DWORD *)v62 + 21) - 1) / ((unsigned int)v60 & 0xFFFFF);
      }
      else
      {
        for ( m = 0; v62; ++m )
        {
          v62 = (__int64 *)*v62;
        }
      }
      v64 = *(_QWORD *)(v58 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v64 + 168) += m;
      if ( unk_140236826 < 0 || byte_140231D10 )
      {
        v65 = *(_QWORD *)(v7 + 8);
        v66 = *(_QWORD *)(v65 + 160);
        v67 = *(__int64 **)(v65 + 8);
        if ( (_DWORD)v66 || *(_DWORD *)(v65 + 320) )
        {
          if ( !v66 )
          {
            LODWORD(v66) = *(_DWORD *)(v65 + 320);
          }
          n = (((unsigned int)v66 & 0xFFFFF) + *((_DWORD *)v67 + 21) - 1) / ((unsigned int)v66 & 0xFFFFF);
        }
        else
        {
          for ( n = 0; v67; ++n )
          {
            v67 = (__int64 *)*v67;
          }
        }
        IppLogPacketDiscard(
          *(_WORD *)(v58 + 28),
          *(unsigned __int16 *)(v7 + 104),
          *(unsigned int **)(v7 + 264),
          *(unsigned int **)(v7 + 248),
          290,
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
      {
        goto LABEL_138;
      }
      if ( *(_DWORD *)(v3 + 160) )
      {
        goto LABEL_253;
      }
      if ( *(_DWORD *)(v3 + 320) )
      {
        goto LABEL_253;
      }
      v69 = *(__int64 **)(v3 + 8);
      if ( !v69 )
      {
        goto LABEL_253;
      }
      while ( *((_DWORD *)v69 + 6) <= v33 )
      {
        v69 = (__int64 *)*v69;
        if ( !v69 )
        {
          goto LABEL_253;
        }
      }
      if ( (*(_BYTE *)(v7 + 88) & 4) == 0 )
      {
LABEL_138:
        PacketCount = IppGetPacketCount(v3);
        v90 = *(_NET_BUFFER **)(v3 + 8);
        v173 = PacketCount;
        if ( (unsigned __int64)v90->DataLength - 40 <= 0xFFFF )
        {
          v102 = *(_QWORD *)(a2 + 104);
          v103 = 40;
          v178 = *(_QWORD *)(v102 + 8 * v88);
          v175 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 40LL) + 20264LL) + ((unsigned __int64)(unsigned int)v88 << 8);
          DataBuffer = NdisGetDataBuffer(v90, 0x28u, &LockHandle, 1u, 0);
          v105 = v90->CurrentMdlOffset + 40;
          v177 = 6;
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
            {
              break;
            }
            LOBYTE(v166) = v106;
            v167 = v103;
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
            {
              v177 = v107 - v111;
            }
            v106 = *v109;
            if ( (_BYTE)v166 == 60 )
            {
              v103 = v167;
            }
          }
          LOBYTE(v167) = v106;
          v166 = v103;
          NetioRetreatNetBuffer(v90, v107, 0);
          v7 = v176;
          if ( (unsigned int)v103 + 16 <= v170 )
          {
            v115 = v103 + 8;
            if ( *(_DWORD *)(v171 + 160) || *(_DWORD *)(v171 + 320) )
            {
              DataLength = v90->DataLength;
            }
            else
            {
              DataLength = ((_WORD)v170 - v103 - 8) & 0xFFF8;
            }
            v117 = DataLength;
            v170 = DataLength;
            LOBYTE(v162) = 0;
            v113 = v171;
            LODWORD(AlignOffset) = *((unsigned __int16 *)v172 + 65);
            v118 = NetioAllocateAndReferenceFragmentNetBufferList(v171, v103, v117, v115, AlignOffset, v162);
            v176 = v118;
            if ( v118 )
            {
              v134 = *((_WORD *)&v90->NetBufferHeader.Link + 12);
              NetioAdvanceNetBufferList(v118, (unsigned __int16)v115);
              v135 = *(_QWORD *)(v7 + 208);
              v136 = (volatile signed __int32 *)(v135 + 128);
              if ( !v135 )
              {
                v136 = (volatile signed __int32 *)(v172 + 1000);
              }
              v174 = _byteswap_ulong(_InterlockedExchangeAdd(v136, 1u));
              v137 = *(_NET_BUFFER **)(v176 + 8);
              if ( v137 )
              {
                v138 = v134 - v103;
                LODWORD(v180) = v103;
                v182 = v103;
                v139 = v103;
                LODWORD(v181) = v103;
                Storage = 0;
                v140 = v103;
                LODWORD(v179) = v103;
                do
                {
                  v141 = *((unsigned __int16 *)&v137->NetBufferHeader.Link + 12);
                  if ( v90->DataLength - v140 > v170 || (v142 = 0LL, (_BYTE)v169) )
                  {
                    CurrentMdlOffset = v137->CurrentMdlOffset;
                    if ( CurrentMdlOffset < 8 )
                    {
                      NdisRetreatNetBufferDataStart(v137, 8u, 0, NetioAllocateMdl);
                    }
                    else
                    {
                      v137->CurrentMdlOffset = CurrentMdlOffset - 8;
                      v137->DataOffset -= 8;
                      v137->DataLength += 8;
                    }
                    v142 = NdisGetDataBuffer(v137, 8u, 0LL, 1u, 0);
                    v144 = __ROR2__(Storage, 8);
                    *(_BYTE *)v142 = v167;
                    v145 = v174;
                    v142[1] = v144;
                    v139 = v179;
                    *((_DWORD *)v142 + 1) = v145;
                    *((_BYTE *)v142 + 1) = 0;
                  }
                  v146 = v137->CurrentMdlOffset;
                  if ( v146 < (unsigned int)v180 )
                  {
                    NdisRetreatNetBufferDataStart(v137, v139, 0, NetioAllocateMdl);
                  }
                  else
                  {
                    v137->CurrentMdlOffset = v146 - v139;
                    v137->DataOffset -= v139;
                    v137->DataLength += v139;
                  }
                  RtlCopyMdlToMdl(
                    (__int64)v90->MdlChain,
                    v90->DataOffset,
                    (__int64)v137->MdlChain,
                    v137->DataOffset,
                    v182,
                    (__int64)v183);
                  if ( v90->DataLength - (int)v181 > v170 || (_BYTE)v169 )
                  {
                    v147 = NdisGetDataBuffer(v137, 0x28u, 0LL, 1u, 0);
                    v148 = v166;
                    v147[2] = __ROR2__(v166 + v141 - 32, 8);
                    *((_BYTE *)v147 + v177) = 44;
                  }
                  else
                  {
                    v148 = v166;
                  }
                  if ( v138 == (_WORD)v141 )
                  {
                    Alignment = (_NET_BUFFER *)v90->Link.Alignment;
                    Storage = 0;
                    v90 = Alignment;
                    if ( Alignment )
                    {
                      v138 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v148;
                    }
                    else
                    {
                      v138 = 0;
                    }
                  }
                  else
                  {
                    v142[1] |= 0x100u;
                    Storage += v141;
                    v138 -= v141;
                  }
                  if ( !v142 || (v142[1] & 0x100) == 0 )
                  {
                    v150 = *(_QWORD *)(v7 + 208);
                    if ( v150 )
                    {
                      v151 = (volatile signed __int32 *)(v150 + 128);
                    }
                    else
                    {
                      v151 = (volatile signed __int32 *)(v172 + 1000);
                    }
                    v174 = _byteswap_ulong(_InterlockedExchangeAdd(v151, 1u));
                  }
                  v137 = (_NET_BUFFER *)v137->Link.Alignment;
                  v139 = v148;
                  v140 = v148;
                }
                while ( v137 );
                v113 = v171;
              }
              v152 = v176;
              v153 = *(_QWORD *)(v176 + 160);
              if ( (_DWORD)v153 )
              {
                *(_DWORD *)(v176 + 160) = v153 ^ (v153 ^ (v153 + 0x800000)) & 0x3FF00000;
              }
              else
              {
                v154 = *(_QWORD *)(v176 + 320);
                if ( (_DWORD)v154 )
                {
                  *(_DWORD *)(v176 + 320) = v154 ^ (v154 ^ (v154 + 0x800000)) & 0x3FF00000;
                }
              }
              v155 = v173;
              *(_DWORD *)(v178 + 76) += v173;
              if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
              {
                IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
                v155 = v173;
              }
              if ( IsEnabledDeviceUsageNoInline )
              {
                *(_QWORD *)(v175 + 176) += v155;
              }
              else
              {
                *(_DWORD *)(v175 + 172) += v155;
              }
              v157 = IppGetPacketCount(v152);
              *(_DWORD *)(v158 + 84) += v157;
              *(_DWORD *)(v159 + 200) += v157;
              v160 = IPsecProcessOutboundFragList(41, v113, v152);
              if ( v160 < 1 )
              {
                NetioDereferenceNetBufferList(v113, 0LL);
                *(_QWORD *)(v7 + 8) = v152;
                goto LABEL_253;
              }
              if ( v160 == 1 )
              {
                IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v172 + 40LL), v7, 9, 0, 0, 0, 3u, -536854227);
              }
              NetioDereferenceNetBufferList(v113, 0LL);
              v40 = v152;
LABEL_251:
              NetioDereferenceNetBufferList(v40, 0LL);
              *(_QWORD *)(v7 + 8) = 0LL;
              return;
            }
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v119,
                L"IPv6 send fragment (IPNG)");
            }
            v114 = -536854229;
          }
          else
          {
            v113 = v171;
            v114 = -536854230;
          }
          v120 = *(_QWORD *)(*(_QWORD *)v172 + 40LL);
          v121 = *(_QWORD *)(v7 + 8);
          v122 = *(_QWORD *)(v121 + 160);
          v123 = (_DWORD *)(v121 + 320);
          v124 = *(__int64 **)(v121 + 8);
          if ( (_DWORD)v122 || *v123 )
          {
            if ( !v122 )
            {
              LODWORD(v122) = *v123;
            }
            ii = (((unsigned int)v122 & 0xFFFFF) + *((_DWORD *)v124 + 21) - 1) / ((unsigned int)v122 & 0xFFFFF);
          }
          else
          {
            for ( ii = 0; v124; ++ii )
            {
              v124 = (__int64 *)*v124;
            }
          }
          v126 = *(_QWORD *)(v120 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
          *(_DWORD *)(v126 + 168) += ii;
          if ( unk_140236826 < 0 || byte_140231D10 )
          {
            v127 = *(_QWORD *)(v7 + 8);
            v128 = *(_QWORD *)(v127 + 160);
            v129 = *(__int64 **)(v127 + 8);
            if ( (_DWORD)v128 || *(_DWORD *)(v127 + 320) )
            {
              if ( !v128 )
              {
                LODWORD(v128) = *(_DWORD *)(v127 + 320);
              }
              jj = (((unsigned int)v128 & 0xFFFFF) + *((_DWORD *)v129 + 21) - 1) / ((unsigned int)v128 & 0xFFFFF);
            }
            else
            {
              for ( jj = 0; v129; ++jj )
              {
                v129 = (__int64 *)*v129;
              }
            }
            IppLogPacketDiscard(
              *(_WORD *)(v120 + 28),
              *(unsigned __int16 *)(v7 + 104),
              *(unsigned int **)(v7 + 264),
              *(unsigned int **)(v7 + 248),
              259,
              jj,
              0,
              v127,
              *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
              3u,
              v114);
          }
          v131 = v178;
          v132 = v173;
          *(_DWORD *)(v113 + 140) = -1073741670;
          *(_DWORD *)(v131 + 80) += v132;
          if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          {
            v133 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
          }
          else
          {
            v133 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
            v132 = v173;
          }
          if ( v133 )
          {
            *(_QWORD *)(v175 + 192) += v132;
          }
          else
          {
            *(_DWORD *)(v175 + 184) += v132;
          }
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
            {
              LODWORD(v93) = *v94;
            }
            kk = (((unsigned int)v93 & 0xFFFFF) + *((_DWORD *)v95 + 21) - 1) / ((unsigned int)v93 & 0xFFFFF);
          }
          else
          {
            for ( kk = 0; v95; ++kk )
            {
              v95 = (__int64 *)*v95;
            }
          }
          v97 = *(_QWORD *)(v91 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
          *(_DWORD *)(v97 + 168) += kk;
          if ( unk_140236826 < 0 || byte_140231D10 )
          {
            v98 = *(_QWORD *)(v7 + 8);
            v99 = *(_QWORD *)(v98 + 160);
            v100 = *(__int64 **)(v98 + 8);
            if ( (_DWORD)v99 || *(_DWORD *)(v98 + 320) )
            {
              if ( !v99 )
              {
                LODWORD(v99) = *(_DWORD *)(v98 + 320);
              }
              mm = (((unsigned int)v99 & 0xFFFFF) + *((_DWORD *)v100 + 21) - 1) / ((unsigned int)v99 & 0xFFFFF);
            }
            else
            {
              for ( mm = 0; v100; ++mm )
              {
                v100 = (__int64 *)*v100;
              }
            }
            IppLogPacketDiscard(
              *(_WORD *)(v91 + 28),
              *(unsigned __int16 *)(v7 + 104),
              *(unsigned int **)(v7 + 264),
              *(unsigned int **)(v7 + 248),
              259,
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
          {
            LODWORD(v72) = *v73;
          }
          nn = (((unsigned int)v72 & 0xFFFFF) + *((_DWORD *)v74 + 21) - 1) / ((unsigned int)v72 & 0xFFFFF);
        }
        else
        {
          for ( nn = 0; v74; ++nn )
          {
            v74 = (__int64 *)*v74;
          }
        }
        v76 = *(_QWORD *)(v70 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v76 + 168) += nn;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          v77 = *(_QWORD *)(v7 + 8);
          v78 = *(_QWORD *)(v77 + 160);
          v79 = *(__int64 **)(v77 + 8);
          if ( (_DWORD)v78 || *(_DWORD *)(v77 + 320) )
          {
            if ( !v78 )
            {
              LODWORD(v78) = *(_DWORD *)(v77 + 320);
            }
            i1 = (((unsigned int)v78 & 0xFFFFF) + *((_DWORD *)v79 + 21) - 1) / ((unsigned int)v78 & 0xFFFFF);
          }
          else
          {
            for ( i1 = 0; v79; ++i1 )
            {
              v79 = (__int64 *)*v79;
            }
          }
          IppLogPacketDiscard(
            *(_WORD *)(v70 + 28),
            *(unsigned __int16 *)(v7 + 104),
            *(unsigned int **)(v7 + 264),
            *(unsigned int **)(v7 + 248),
            258,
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
          v176 = 1LL;
          v186 = &v176;
          v178 = *((unsigned int *)v69 + 6);
          v175 = v178;
          v172 = (_BYTE *)v178;
          v192 = &v172;
          v188 = &v178;
          v171 = v25;
          v181 = v25;
          v180 = v25;
          v190 = &v175;
          v198 = &v180;
          v194 = &v171;
          v200 = &v179;
          v187 = 8LL;
          v189 = 8LL;
          v191 = 8LL;
          v193 = 8LL;
          v195 = 8LL;
          v196 = &v181;
          v197 = 8LL;
          v199 = 8LL;
          v179 = 0x2000000LL;
          v201 = 8LL;
          CurrentProcess = PsGetCurrentProcess(&v181, 0x400000000000LL, v76, v38);
          ProcessImageFileName = (char *)PsGetProcessImageFileName(CurrentProcess);
          if ( ProcessImageFileName )
          {
            v84 = -1LL;
            do
            {
              ++v84;
            }
            while ( ProcessImageFileName[v84] );
            v85 = v84 + 1;
          }
          else
          {
            ProcessImageFileName = byte_1401E7888;
            v85 = 1;
          }
          v202 = ProcessImageFileName;
          v203 = v85;
          v205 = &v167;
          v174 = *(_DWORD *)(v7 + 108);
          v207 = &v174;
          v86 = (*(_BYTE *)(v7 + 90) >> 4) & 3;
          v204 = 0;
          LOBYTE(v166) = v86;
          v209 = &v166;
          LOWORD(Storage) = *(_WORD *)(v7 + 104);
          p_Storage = &Storage;
          LOBYTE(v167) = 23;
          v206 = 1LL;
          v208 = 4LL;
          v210 = 1LL;
          v212 = 2LL;
          tlgWriteAgg(
            (__int64)&dword_14022C448,
            (unsigned __int8 *)dword_1401FCF15,
            v83,
            0xFu,
            (unsigned __int8 *)&v185);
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
      {
        LODWORD(v41) = *(_DWORD *)(v3 + 320);
      }
      i2 = (((unsigned int)v41 & 0xFFFFF) + *((_DWORD *)v42 + 21) - 1) / ((unsigned int)v41 & 0xFFFFF);
    }
    else
    {
      for ( i2 = 0; v42; ++i2 )
      {
        v42 = (__int64 *)*v42;
      }
    }
    *(_DWORD *)(v43 + qword_1402292C8 + 208) += i2;
    v45 = 9;
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = -1073741285;
    if ( v39 != 1 )
    {
      v45 = 11;
    }
    v46 = *(_QWORD *)(*(_QWORD *)v172 + 40LL);
    v47 = *(_QWORD *)(v7 + 8);
    v48 = *(_QWORD *)(v47 + 160);
    v49 = (_DWORD *)(v47 + 320);
    v50 = *(__int64 **)(v47 + 8);
    if ( (_DWORD)v48 || *v49 )
    {
      if ( !v48 )
      {
        LODWORD(v48) = *v49;
      }
      i3 = (((unsigned int)v48 & 0xFFFFF) + *((_DWORD *)v50 + 21) - 1) / ((unsigned int)v48 & 0xFFFFF);
    }
    else
    {
      for ( i3 = 0; v50; ++i3 )
      {
        v50 = (__int64 *)*v50;
      }
    }
    v52 = *(_QWORD *)(v46 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v52 + 168) += i3;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v53 = *(_QWORD *)(v7 + 8);
      v54 = *(_QWORD *)(v53 + 160);
      v55 = *(__int64 **)(v53 + 8);
      if ( (_DWORD)v54 || *(_DWORD *)(v53 + 320) )
      {
        if ( !v54 )
        {
          LODWORD(v54) = *(_DWORD *)(v53 + 320);
        }
        i4 = (((unsigned int)v54 & 0xFFFFF) + *((_DWORD *)v55 + 21) - 1) / ((unsigned int)v54 & 0xFFFFF);
      }
      else
      {
        for ( i4 = 0; v55; ++i4 )
        {
          v55 = (__int64 *)*v55;
        }
      }
      IppLogPacketDiscard(
        *(_WORD *)(v46 + 28),
        *(unsigned __int16 *)(v7 + 104),
        *(unsigned int **)(v7 + 264),
        *(unsigned int **)(v7 + 248),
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
