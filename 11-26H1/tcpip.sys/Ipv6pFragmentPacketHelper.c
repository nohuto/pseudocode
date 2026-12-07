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
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // r10d
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 *v44; // rcx
  unsigned __int64 v45; // r9
  unsigned int i2; // eax
  int v47; // edi
  __int64 v48; // r10
  __int64 v49; // rax
  __int64 v50; // r8
  _DWORD *v51; // rdx
  __int64 *v52; // rcx
  unsigned int i3; // eax
  unsigned __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 *v57; // rcx
  unsigned int i4; // eax
  _BYTE *v59; // r10
  __int64 v60; // r10
  __int64 v61; // rax
  __int64 v62; // r8
  _DWORD *v63; // rdx
  __int64 *v64; // rcx
  unsigned int m; // eax
  unsigned __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // r8
  __int64 *v69; // rcx
  unsigned int n; // eax
  __int64 *v71; // rdi
  __int64 v72; // r10
  __int64 v73; // rax
  __int64 v74; // r8
  _DWORD *v75; // rdx
  __int64 *v76; // rcx
  unsigned int nn; // eax
  unsigned __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // r8
  __int64 *v81; // rcx
  unsigned int i1; // eax
  __int64 CurrentProcess; // rax
  char *ProcessImageFileName; // rax
  __int64 v85; // r8
  __int64 v86; // rcx
  int v87; // ecx
  char v88; // al
  unsigned int PacketCount; // eax
  __int64 v90; // r9
  __int64 v91; // r10
  _NET_BUFFER *v92; // r14
  __int64 v93; // r10
  __int64 v94; // rax
  __int64 v95; // r8
  _DWORD *v96; // rdx
  __int64 *v97; // rcx
  unsigned int kk; // eax
  unsigned __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // r8
  __int64 *v102; // rcx
  unsigned int mm; // eax
  __int64 v104; // rax
  unsigned __int16 v105; // r15
  _BYTE *DataBuffer; // rax
  unsigned int v107; // ecx
  unsigned __int8 v108; // bl
  unsigned __int16 v109; // r12
  __int64 v110; // rcx
  unsigned __int8 *v111; // r13
  __int16 v112; // r15
  int v113; // edi
  unsigned int v114; // edx
  __int64 v115; // r13
  int v116; // r10d
  unsigned int v117; // edi
  unsigned int DataLength; // r13d
  __int64 v119; // r8
  __int64 v120; // rax
  __int64 v121; // r8
  __int64 v122; // r11
  __int64 v123; // rax
  __int64 v124; // r8
  _DWORD *v125; // rdx
  __int64 *v126; // rcx
  unsigned int ii; // eax
  unsigned __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // r8
  __int64 *v131; // rcx
  unsigned int jj; // eax
  unsigned __int64 v133; // r8
  unsigned int v134; // edx
  int v135; // eax
  __int16 v136; // r12
  __int64 v137; // r8
  __int64 v138; // rax
  volatile signed __int32 *v139; // rdx
  _NET_BUFFER *v140; // rdi
  __int16 v141; // r12
  ULONG v142; // ecx
  int v143; // r13d
  _WORD *v144; // r15
  unsigned int CurrentMdlOffset; // eax
  __int16 v146; // cx
  unsigned __int32 v147; // eax
  unsigned int v148; // eax
  _WORD *v149; // rax
  _NET_BUFFER *Alignment; // rax
  __int64 v151; // rax
  volatile signed __int32 *v152; // rax
  __int64 v153; // r14
  __int64 v154; // rcx
  __int64 v155; // rcx
  __int64 v156; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v158; // r9
  int v159; // eax
  __int64 v160; // r10
  __int64 v161; // r9
  int v162; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  __int64 v164; // [rsp+28h] [rbp-D8h]
  int v165; // [rsp+38h] [rbp-C8h]
  int v166; // [rsp+58h] [rbp-A8h]
  unsigned int v167; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v168; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v169; // [rsp+72h] [rbp-8Eh] BYREF
  int Storage; // [rsp+74h] [rbp-8Ch] BYREF
  int v171; // [rsp+78h] [rbp-88h]
  unsigned int v172; // [rsp+7Ch] [rbp-84h]
  __int64 v173; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v174; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v175; // [rsp+90h] [rbp-70h]
  unsigned __int32 v176; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v177; // [rsp+98h] [rbp-68h] BYREF
  __int64 v178; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v179; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v180; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v181; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v182; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v183; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v184; // [rsp+D0h] [rbp-30h]
  char v185[8]; // [rsp+D8h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v187; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v188; // [rsp+130h] [rbp+30h]
  __int64 v189; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v190; // [rsp+140h] [rbp+40h]
  __int64 v191; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v192; // [rsp+150h] [rbp+50h]
  __int64 v193; // [rsp+158h] [rbp+58h]
  _QWORD *v194; // [rsp+160h] [rbp+60h]
  __int64 v195; // [rsp+168h] [rbp+68h]
  __int64 *v196; // [rsp+170h] [rbp+70h]
  __int64 v197; // [rsp+178h] [rbp+78h]
  __int64 *v198; // [rsp+180h] [rbp+80h]
  __int64 v199; // [rsp+188h] [rbp+88h]
  __int64 *v200; // [rsp+190h] [rbp+90h]
  __int64 v201; // [rsp+198h] [rbp+98h]
  __int64 *v202; // [rsp+1A0h] [rbp+A0h]
  __int64 v203; // [rsp+1A8h] [rbp+A8h]
  char *v204; // [rsp+1B0h] [rbp+B0h]
  int v205; // [rsp+1B8h] [rbp+B8h]
  int v206; // [rsp+1BCh] [rbp+BCh]
  unsigned __int16 *v207; // [rsp+1C0h] [rbp+C0h]
  __int64 v208; // [rsp+1C8h] [rbp+C8h]
  unsigned __int32 *v209; // [rsp+1D0h] [rbp+D0h]
  __int64 v210; // [rsp+1D8h] [rbp+D8h]
  unsigned __int16 *v211; // [rsp+1E0h] [rbp+E0h]
  __int64 v212; // [rsp+1E8h] [rbp+E8h]
  int *p_Storage; // [rsp+1F0h] [rbp+F0h]
  __int64 v214; // [rsp+1F8h] [rbp+F8h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v6 = *(_BYTE **)(a2 + 8);
  v7 = a1;
  v178 = a1;
  v173 = v3;
  v174 = v6;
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
            v171 = v24[10];
            LOBYTE(v171) = v171 & 0xEF;
            v24[10] = v171;
            IppUpdatePathMtu((__int64)v24, v30);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppUpdatePathNotification(v28, v24);
          }
          v6 = v174;
        }
      }
      v3 = v173;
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
  v171 = v2;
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
  v167 = *(_DWORD *)(v7 + 196);
  v36 = *(_DWORD *)(a2 + 24);
  v172 = v33;
  v37 = IppInspectLocalPacketsOut(
          41,
          *(_QWORD *)(v7 + 224),
          (unsigned int *)(v7 + 232),
          (__int64)v6,
          (__int64)v6,
          v36,
          0,
          v165,
          v35,
          v33,
          (v34 & 4) != 0,
          v166,
          v167,
          v3);
  v41 = v37;
  if ( v37 < 1 )
  {
    v59 = v174;
    if ( (v174[392] & 1) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = -1073741285;
      v60 = *(_QWORD *)(*(_QWORD *)v59 + 40LL);
      v61 = *(_QWORD *)(v7 + 8);
      v62 = *(_QWORD *)(v61 + 160);
      v63 = (_DWORD *)(v61 + 320);
      v64 = *(__int64 **)(v61 + 8);
      if ( (_DWORD)v62 || *v63 )
      {
        if ( !v62 )
        {
          LODWORD(v62) = *v63;
        }
        m = (((unsigned int)v62 & 0xFFFFF) + *((_DWORD *)v64 + 21) - 1) / ((unsigned int)v62 & 0xFFFFF);
      }
      else
      {
        for ( m = 0; v64; ++m )
        {
          v64 = (__int64 *)*v64;
        }
      }
      v66 = *(_QWORD *)(v60 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v66 + 168) += m;
      if ( unk_140236826 < 0 || byte_140231D10 )
      {
        v67 = *(_QWORD *)(v7 + 8);
        v68 = *(_QWORD *)(v67 + 160);
        v69 = *(__int64 **)(v67 + 8);
        if ( (_DWORD)v68 || *(_DWORD *)(v67 + 320) )
        {
          if ( !v68 )
          {
            LODWORD(v68) = *(_DWORD *)(v67 + 320);
          }
          n = (((unsigned int)v68 & 0xFFFFF) + *((_DWORD *)v69 + 21) - 1) / ((unsigned int)v68 & 0xFFFFF);
        }
        else
        {
          for ( n = 0; v69; ++n )
          {
            v69 = (__int64 *)*v69;
          }
        }
        IppLogPacketDiscard(
          *(_WORD *)(v60 + 28),
          *(unsigned __int16 *)(v7 + 104),
          *(unsigned int **)(v7 + 264),
          *(unsigned int **)(v7 + 248),
          290,
          n,
          0,
          v67,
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
      v71 = *(__int64 **)(v3 + 8);
      if ( !v71 )
      {
        goto LABEL_253;
      }
      while ( *((_DWORD *)v71 + 6) <= v33 )
      {
        v71 = (__int64 *)*v71;
        if ( !v71 )
        {
          goto LABEL_253;
        }
      }
      if ( (*(_BYTE *)(v7 + 88) & 4) == 0 )
      {
LABEL_138:
        LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
        PacketCount = IppGetPacketCount(v3, v38, v39, v40);
        v92 = *(_NET_BUFFER **)(v3 + 8);
        v175 = PacketCount;
        if ( (unsigned __int64)v92->DataLength - 40 <= 0xFFFF )
        {
          v104 = *(_QWORD *)(a2 + 104);
          v105 = 40;
          v180 = *(_QWORD *)(v104 + 8 * v90);
          v177 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v91 + 40LL) + 20264LL) + ((unsigned __int64)(unsigned int)v90 << 8);
          DataBuffer = NdisGetDataBuffer(v92, 0x28u, &LockHandle, 1u, 0);
          v107 = v92->CurrentMdlOffset + 40;
          v179 = 6;
          v108 = DataBuffer[6];
          if ( v107 >= *(_DWORD *)(v92->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v92, 0x28u, 0, 0LL);
          }
          else
          {
            v92->DataOffset += 40;
            v92->DataLength -= 40;
            v92->CurrentMdlOffset = v107;
          }
          v109 = 40;
          while ( 1 )
          {
            v110 = 0x1000080000000001LL;
            if ( v108 > 0x3Cu || !_bittest64(&v110, v108) )
            {
              break;
            }
            LOBYTE(v168) = v108;
            v169 = v105;
            LOWORD(Storage) = 0;
            v111 = (unsigned __int8 *)NdisGetDataBuffer(v92, 2u, &Storage, 1u, 0);
            v112 = 8 * v111[1];
            v113 = (unsigned __int16)(v112 + 8);
            v114 = v113 + v92->CurrentMdlOffset;
            if ( v114 >= *(_DWORD *)(v92->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v92, (unsigned __int16)(v112 + 8), 0, 0LL);
            }
            else
            {
              v92->DataOffset += v113;
              v92->DataLength -= v113;
              v92->CurrentMdlOffset = v114;
            }
            v109 += v112 + 8;
            v105 = v109;
            if ( v108 != 60 )
            {
              v179 = v109 - v113;
            }
            v108 = *v111;
            if ( (_BYTE)v168 == 60 )
            {
              v105 = v169;
            }
          }
          LOBYTE(v169) = v108;
          v168 = v105;
          NetioRetreatNetBuffer(v92, v109, 0);
          v7 = v178;
          if ( (unsigned int)v105 + 16 <= v172 )
          {
            v117 = v105 + 8;
            if ( *(_DWORD *)(v173 + 160) || *(_DWORD *)(v173 + 320) )
            {
              DataLength = v92->DataLength;
            }
            else
            {
              DataLength = ((_WORD)v172 - v105 - 8) & 0xFFF8;
            }
            v119 = DataLength;
            v172 = DataLength;
            LOBYTE(v164) = 0;
            v115 = v173;
            LODWORD(AlignOffset) = *((unsigned __int16 *)v174 + 65);
            v120 = NetioAllocateAndReferenceFragmentNetBufferList(v173, v105, v119, v117, AlignOffset, v164);
            v178 = v120;
            if ( v120 )
            {
              v136 = *((_WORD *)&v92->NetBufferHeader.Link + 12);
              NetioAdvanceNetBufferList(v120, (unsigned __int16)v117);
              v138 = *(_QWORD *)(v7 + 208);
              v139 = (volatile signed __int32 *)(v138 + 128);
              if ( !v138 )
              {
                v139 = (volatile signed __int32 *)(v174 + 1000);
              }
              v176 = _byteswap_ulong(_InterlockedExchangeAdd(v139, 1u));
              v140 = *(_NET_BUFFER **)(v178 + 8);
              if ( v140 )
              {
                v141 = v136 - v105;
                LODWORD(v182) = v105;
                v184 = v105;
                v142 = v105;
                LODWORD(v183) = v105;
                Storage = 0;
                LODWORD(v137) = v105;
                LODWORD(v181) = v105;
                do
                {
                  v143 = *((unsigned __int16 *)&v140->NetBufferHeader.Link + 12);
                  if ( v92->DataLength - (int)v137 > v172 || (v144 = 0LL, (_BYTE)v171) )
                  {
                    CurrentMdlOffset = v140->CurrentMdlOffset;
                    if ( CurrentMdlOffset < 8 )
                    {
                      NdisRetreatNetBufferDataStart(v140, 8u, 0, NetioAllocateMdl);
                    }
                    else
                    {
                      v140->CurrentMdlOffset = CurrentMdlOffset - 8;
                      v140->DataOffset -= 8;
                      v140->DataLength += 8;
                    }
                    v144 = NdisGetDataBuffer(v140, 8u, 0LL, 1u, 0);
                    v146 = __ROR2__(Storage, 8);
                    *(_BYTE *)v144 = v169;
                    v147 = v176;
                    v144[1] = v146;
                    v142 = v181;
                    *((_DWORD *)v144 + 1) = v147;
                    *((_BYTE *)v144 + 1) = 0;
                  }
                  v148 = v140->CurrentMdlOffset;
                  if ( v148 < (unsigned int)v182 )
                  {
                    NdisRetreatNetBufferDataStart(v140, v142, 0, NetioAllocateMdl);
                  }
                  else
                  {
                    v140->CurrentMdlOffset = v148 - v142;
                    v140->DataOffset -= v142;
                    v140->DataLength += v142;
                  }
                  RtlCopyMdlToMdl(
                    (__int64)v92->MdlChain,
                    v92->DataOffset,
                    (__int64)v140->MdlChain,
                    v140->DataOffset,
                    v184,
                    (__int64)v185);
                  if ( v92->DataLength - (int)v183 > v172 || (_BYTE)v171 )
                  {
                    v149 = NdisGetDataBuffer(v140, 0x28u, 0LL, 1u, 0);
                    v139 = (volatile signed __int32 *)v168;
                    v149[2] = __ROR2__(v168 + v143 - 32, 8);
                    *((_BYTE *)v149 + v179) = 44;
                  }
                  else
                  {
                    v139 = (volatile signed __int32 *)v168;
                  }
                  if ( v141 == (_WORD)v143 )
                  {
                    Alignment = (_NET_BUFFER *)v92->Link.Alignment;
                    Storage = 0;
                    v92 = Alignment;
                    if ( Alignment )
                    {
                      v141 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - (_WORD)v139;
                    }
                    else
                    {
                      v141 = 0;
                    }
                  }
                  else
                  {
                    v144[1] |= 0x100u;
                    Storage += v143;
                    v141 -= v143;
                  }
                  if ( !v144 || (v144[1] & 0x100) == 0 )
                  {
                    v151 = *(_QWORD *)(v7 + 208);
                    if ( v151 )
                    {
                      v152 = (volatile signed __int32 *)(v151 + 128);
                    }
                    else
                    {
                      v152 = (volatile signed __int32 *)(v174 + 1000);
                    }
                    v176 = _byteswap_ulong(_InterlockedExchangeAdd(v152, 1u));
                  }
                  v140 = (_NET_BUFFER *)v140->Link.Alignment;
                  v142 = (unsigned __int16)v139;
                  v137 = (unsigned __int16)v139;
                }
                while ( v140 );
                v115 = v173;
              }
              v153 = v178;
              v154 = *(_QWORD *)(v178 + 160);
              if ( (_DWORD)v154 )
              {
                *(_DWORD *)(v178 + 160) = v154 ^ (v154 ^ (v154 + 0x800000)) & 0x3FF00000;
              }
              else
              {
                v155 = *(_QWORD *)(v178 + 320);
                if ( (_DWORD)v155 )
                {
                  *(_DWORD *)(v178 + 320) = v155 ^ (v155 ^ (v155 + 0x800000)) & 0x3FF00000;
                }
              }
              v156 = v175;
              *(_DWORD *)(v180 + 76) += v175;
              if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
              {
                IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
                v156 = v175;
              }
              v158 = v177;
              if ( IsEnabledDeviceUsageNoInline )
              {
                *(_QWORD *)(v177 + 176) += v156;
              }
              else
              {
                *(_DWORD *)(v177 + 172) += v156;
              }
              v159 = IppGetPacketCount(v153, v139, v137, v158);
              *(_DWORD *)(v160 + 84) += v159;
              *(_DWORD *)(v161 + 200) += v159;
              v162 = IPsecProcessOutboundFragList(41, v115, v153);
              if ( v162 < 1 )
              {
                NetioDereferenceNetBufferList(v115, 0LL);
                *(_QWORD *)(v7 + 8) = v153;
                goto LABEL_253;
              }
              if ( v162 == 1 )
              {
                IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v174 + 40LL), v7, 9, 0, 0, 0, 3u, -536854227);
              }
              NetioDereferenceNetBufferList(v115, 0LL);
              v42 = v153;
LABEL_251:
              NetioDereferenceNetBufferList(v42, 0LL);
              *(_QWORD *)(v7 + 8) = 0LL;
              return;
            }
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v121,
                L"IPv6 send fragment (IPNG)");
            }
            v116 = -536854229;
          }
          else
          {
            v115 = v173;
            v116 = -536854230;
          }
          v122 = *(_QWORD *)(*(_QWORD *)v174 + 40LL);
          v123 = *(_QWORD *)(v7 + 8);
          v124 = *(_QWORD *)(v123 + 160);
          v125 = (_DWORD *)(v123 + 320);
          v126 = *(__int64 **)(v123 + 8);
          if ( (_DWORD)v124 || *v125 )
          {
            if ( !v124 )
            {
              LODWORD(v124) = *v125;
            }
            ii = (((unsigned int)v124 & 0xFFFFF) + *((_DWORD *)v126 + 21) - 1) / ((unsigned int)v124 & 0xFFFFF);
          }
          else
          {
            for ( ii = 0; v126; ++ii )
            {
              v126 = (__int64 *)*v126;
            }
          }
          v128 = *(_QWORD *)(v122 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
          *(_DWORD *)(v128 + 168) += ii;
          if ( unk_140236826 < 0 || byte_140231D10 )
          {
            v129 = *(_QWORD *)(v7 + 8);
            v130 = *(_QWORD *)(v129 + 160);
            v131 = *(__int64 **)(v129 + 8);
            if ( (_DWORD)v130 || *(_DWORD *)(v129 + 320) )
            {
              if ( !v130 )
              {
                LODWORD(v130) = *(_DWORD *)(v129 + 320);
              }
              jj = (((unsigned int)v130 & 0xFFFFF) + *((_DWORD *)v131 + 21) - 1) / ((unsigned int)v130 & 0xFFFFF);
            }
            else
            {
              for ( jj = 0; v131; ++jj )
              {
                v131 = (__int64 *)*v131;
              }
            }
            IppLogPacketDiscard(
              *(_WORD *)(v122 + 28),
              *(unsigned __int16 *)(v7 + 104),
              *(unsigned int **)(v7 + 264),
              *(unsigned int **)(v7 + 248),
              259,
              jj,
              0,
              v129,
              *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
              3u,
              v116);
          }
          v133 = v180;
          v134 = v175;
          *(_DWORD *)(v115 + 140) = -1073741670;
          *(_DWORD *)(v133 + 80) += v134;
          if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          {
            v135 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
          }
          else
          {
            v135 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
            v134 = v175;
          }
          if ( v135 )
          {
            *(_QWORD *)(v177 + 192) += v134;
          }
          else
          {
            *(_DWORD *)(v177 + 184) += v134;
          }
        }
        else
        {
          *(_DWORD *)(v3 + 140) = -1073741285;
          v93 = *(_QWORD *)(*(_QWORD *)v91 + 40LL);
          v94 = *(_QWORD *)(v7 + 8);
          v95 = *(_QWORD *)(v94 + 160);
          v96 = (_DWORD *)(v94 + 320);
          v97 = *(__int64 **)(v94 + 8);
          if ( (_DWORD)v95 || *v96 )
          {
            if ( !v95 )
            {
              LODWORD(v95) = *v96;
            }
            kk = (((unsigned int)v95 & 0xFFFFF) + *((_DWORD *)v97 + 21) - 1) / ((unsigned int)v95 & 0xFFFFF);
          }
          else
          {
            for ( kk = 0; v97; ++kk )
            {
              v97 = (__int64 *)*v97;
            }
          }
          v99 = *(_QWORD *)(v93 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
          *(_DWORD *)(v99 + 168) += kk;
          if ( unk_140236826 < 0 || byte_140231D10 )
          {
            v100 = *(_QWORD *)(v7 + 8);
            v101 = *(_QWORD *)(v100 + 160);
            v102 = *(__int64 **)(v100 + 8);
            if ( (_DWORD)v101 || *(_DWORD *)(v100 + 320) )
            {
              if ( !v101 )
              {
                LODWORD(v101) = *(_DWORD *)(v100 + 320);
              }
              mm = (((unsigned int)v101 & 0xFFFFF) + *((_DWORD *)v102 + 21) - 1) / ((unsigned int)v101 & 0xFFFFF);
            }
            else
            {
              for ( mm = 0; v102; ++mm )
              {
                v102 = (__int64 *)*v102;
              }
            }
            IppLogPacketDiscard(
              *(_WORD *)(v93 + 28),
              *(unsigned __int16 *)(v7 + 104),
              *(unsigned int **)(v7 + 264),
              *(unsigned int **)(v7 + 248),
              259,
              mm,
              0,
              v100,
              *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
              3u,
              -536854231);
          }
        }
      }
      else
      {
        *(_DWORD *)(v3 + 140) = -1073741306;
        v72 = *(_QWORD *)(*(_QWORD *)v59 + 40LL);
        v73 = *(_QWORD *)(v7 + 8);
        v74 = *(_QWORD *)(v73 + 160);
        v75 = (_DWORD *)(v73 + 320);
        v76 = *(__int64 **)(v73 + 8);
        if ( (_DWORD)v74 || *v75 )
        {
          if ( !v74 )
          {
            LODWORD(v74) = *v75;
          }
          nn = (((unsigned int)v74 & 0xFFFFF) + *((_DWORD *)v76 + 21) - 1) / ((unsigned int)v74 & 0xFFFFF);
        }
        else
        {
          for ( nn = 0; v76; ++nn )
          {
            v76 = (__int64 *)*v76;
          }
        }
        v78 = *(_QWORD *)(v72 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v78 + 168) += nn;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          v79 = *(_QWORD *)(v7 + 8);
          v80 = *(_QWORD *)(v79 + 160);
          v81 = *(__int64 **)(v79 + 8);
          if ( (_DWORD)v80 || *(_DWORD *)(v79 + 320) )
          {
            if ( !v80 )
            {
              LODWORD(v80) = *(_DWORD *)(v79 + 320);
            }
            i1 = (((unsigned int)v80 & 0xFFFFF) + *((_DWORD *)v81 + 21) - 1) / ((unsigned int)v80 & 0xFFFFF);
          }
          else
          {
            for ( i1 = 0; v81; ++i1 )
            {
              v81 = (__int64 *)*v81;
            }
          }
          IppLogPacketDiscard(
            *(_WORD *)(v72 + 28),
            *(unsigned __int16 *)(v7 + 104),
            *(unsigned int **)(v7 + 264),
            *(unsigned int **)(v7 + 248),
            258,
            i1,
            0,
            v79,
            *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
            3u,
            -536854232);
        }
        if ( *(_DWORD *)(v7 + 108) != -1
          && (unsigned int)dword_14022C448 > 5
          && (qword_14022C458 & 0x400000000000LL) != 0
          && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
        {
          v178 = 1LL;
          v188 = &v178;
          v180 = *((unsigned int *)v71 + 6);
          v177 = v180;
          v174 = (_BYTE *)v180;
          v194 = &v174;
          v190 = &v180;
          v173 = v25;
          v183 = v25;
          v182 = v25;
          v192 = &v177;
          v200 = &v182;
          v196 = &v173;
          v202 = &v181;
          v189 = 8LL;
          v191 = 8LL;
          v193 = 8LL;
          v195 = 8LL;
          v197 = 8LL;
          v198 = &v183;
          v199 = 8LL;
          v201 = 8LL;
          v181 = 0x2000000LL;
          v203 = 8LL;
          CurrentProcess = PsGetCurrentProcess(&v183, 0x400000000000LL, v78, v40);
          ProcessImageFileName = (char *)PsGetProcessImageFileName(CurrentProcess);
          if ( ProcessImageFileName )
          {
            v86 = -1LL;
            do
            {
              ++v86;
            }
            while ( ProcessImageFileName[v86] );
            v87 = v86 + 1;
          }
          else
          {
            ProcessImageFileName = byte_1401E7888;
            v87 = 1;
          }
          v204 = ProcessImageFileName;
          v205 = v87;
          v207 = &v169;
          v176 = *(_DWORD *)(v7 + 108);
          v209 = &v176;
          v88 = (*(_BYTE *)(v7 + 90) >> 4) & 3;
          v206 = 0;
          LOBYTE(v168) = v88;
          v211 = &v168;
          LOWORD(Storage) = *(_WORD *)(v7 + 104);
          p_Storage = &Storage;
          LOBYTE(v169) = 23;
          v208 = 1LL;
          v210 = 4LL;
          v212 = 1LL;
          v214 = 2LL;
          tlgWriteAgg(
            (__int64)&dword_14022C448,
            (unsigned __int8 *)dword_1401FCF15,
            v85,
            0xFu,
            (unsigned __int8 *)&v187);
        }
      }
    }
  }
  else
  {
    if ( (unsigned int)(v37 - 1) > 1 )
    {
      v42 = *(_QWORD *)(v7 + 8);
      goto LABEL_251;
    }
    v43 = *(_QWORD *)(v3 + 160);
    v44 = *(__int64 **)(v3 + 8);
    v45 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    if ( (_DWORD)v43 || *(_DWORD *)(v3 + 320) )
    {
      if ( !v43 )
      {
        LODWORD(v43) = *(_DWORD *)(v3 + 320);
      }
      i2 = (((unsigned int)v43 & 0xFFFFF) + *((_DWORD *)v44 + 21) - 1) / ((unsigned int)v43 & 0xFFFFF);
    }
    else
    {
      for ( i2 = 0; v44; ++i2 )
      {
        v44 = (__int64 *)*v44;
      }
    }
    *(_DWORD *)(v45 + qword_1402292C8 + 208) += i2;
    v47 = 9;
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = -1073741285;
    if ( v41 != 1 )
    {
      v47 = 11;
    }
    v48 = *(_QWORD *)(*(_QWORD *)v174 + 40LL);
    v49 = *(_QWORD *)(v7 + 8);
    v50 = *(_QWORD *)(v49 + 160);
    v51 = (_DWORD *)(v49 + 320);
    v52 = *(__int64 **)(v49 + 8);
    if ( (_DWORD)v50 || *v51 )
    {
      if ( !v50 )
      {
        LODWORD(v50) = *v51;
      }
      i3 = (((unsigned int)v50 & 0xFFFFF) + *((_DWORD *)v52 + 21) - 1) / ((unsigned int)v50 & 0xFFFFF);
    }
    else
    {
      for ( i3 = 0; v52; ++i3 )
      {
        v52 = (__int64 *)*v52;
      }
    }
    v54 = *(_QWORD *)(v48 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v54 + 168) += i3;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v55 = *(_QWORD *)(v7 + 8);
      v56 = *(_QWORD *)(v55 + 160);
      v57 = *(__int64 **)(v55 + 8);
      if ( (_DWORD)v56 || *(_DWORD *)(v55 + 320) )
      {
        if ( !v56 )
        {
          LODWORD(v56) = *(_DWORD *)(v55 + 320);
        }
        i4 = (((unsigned int)v56 & 0xFFFFF) + *((_DWORD *)v57 + 21) - 1) / ((unsigned int)v56 & 0xFFFFF);
      }
      else
      {
        for ( i4 = 0; v57; ++i4 )
        {
          v57 = (__int64 *)*v57;
        }
      }
      IppLogPacketDiscard(
        *(_WORD *)(v48 + 28),
        *(unsigned __int16 *)(v7 + 104),
        *(unsigned int **)(v7 + 264),
        *(unsigned int **)(v7 + 248),
        v47,
        i4,
        0,
        v55,
        *(_DWORD **)(*(_QWORD *)(v7 + 224) + 8LL),
        3u,
        -536854228);
    }
  }
}
