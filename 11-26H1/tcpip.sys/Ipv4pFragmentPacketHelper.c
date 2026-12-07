/*
 * XREFs of Ipv4pFragmentPacketHelper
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
 *     IPsecProcessOutboundFragList
 *     Ipv4pChecksumPacket
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv4pPathMtuTimeoutFired
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  bool v5; // zf
  __int64 v6; // r13
  unsigned __int16 *v7; // r10
  __int64 v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // edi
  int v11; // eax
  _DWORD *v12; // rbx
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // r10
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // r9
  int v19; // r10d
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 *v22; // rcx
  unsigned __int64 v23; // r9
  unsigned int v24; // eax
  int v25; // ebx
  unsigned __int16 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r10
  __int64 *v30; // rcx
  unsigned int v31; // eax
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 *v35; // rcx
  unsigned int v36; // eax
  __int64 *v37; // rbx
  __int64 v38; // rbx
  __int64 LockArray_high; // rcx
  __int64 v40; // rax
  __int64 v41; // rsi
  __int64 v42; // rcx
  _BYTE *v43; // rax
  size_t v44; // r13
  int v45; // eax
  int v46; // r8d
  unsigned __int16 v47; // di
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdi
  unsigned int PacketCount; // eax
  __int64 v53; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  _NET_BUFFER *v55; // rax
  _NET_BUFFER *Alignment; // rbx
  char *DataBuffer; // r9
  char v58; // dl
  __int16 v59; // r8
  __int64 v60; // xmm0_8
  ULONG v61; // r12d
  unsigned __int8 *v62; // rsi
  unsigned __int8 v63; // al
  int v64; // r14d
  unsigned __int8 v65; // r15
  int v66; // edi
  __int64 v67; // rax
  unsigned int v68; // edi
  _NET_BUFFER **v69; // rax
  unsigned __int16 v70; // r8
  unsigned __int16 v71; // si
  __int16 v72; // r15
  __int16 v73; // r14
  unsigned int CurrentMdlOffset; // eax
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  size_t v77; // r8
  char *p_Src; // rdx
  MDL *v79; // rcx
  char *v80; // rdi
  char v81; // cl
  __int16 v82; // dx
  __int64 v83; // r8
  __int64 *v84; // rcx
  unsigned int i; // ebx
  __int64 v86; // r9
  int v87; // eax
  __int64 v88; // r8
  __int64 *v89; // rcx
  unsigned int j; // eax
  int v91; // eax
  unsigned __int16 *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 *v96; // rcx
  __int64 v97; // r10
  unsigned int k; // eax
  unsigned __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // r8
  __int64 *v102; // rcx
  unsigned int m; // eax
  __int64 CurrentProcess; // rax
  char *ProcessImageFileName; // rax
  __int64 v106; // r8
  __int64 v107; // rcx
  int v108; // ecx
  char v109; // al
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  int v112; // [rsp+38h] [rbp-C8h]
  int v113; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v114; // [rsp+70h] [rbp-90h] BYREF
  char v115; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 *v116; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v117; // [rsp+80h] [rbp-80h] BYREF
  __int64 v118; // [rsp+88h] [rbp-78h] BYREF
  __int64 v119; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v120; // [rsp+98h] [rbp-68h] BYREF
  __int64 v121; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v122; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v123; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v124; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v125; // [rsp+C0h] [rbp-40h] BYREF
  char Src; // [rsp+C8h] [rbp-38h] BYREF
  int v127; // [rsp+C9h] [rbp-37h]
  char v128; // [rsp+CDh] [rbp-33h]
  __int16 v129; // [rsp+CEh] [rbp-32h]
  __int64 v130; // [rsp+D0h] [rbp-30h]
  int v131; // [rsp+D8h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v132; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v133; // [rsp+130h] [rbp+30h]
  __int64 v134; // [rsp+138h] [rbp+38h]
  __int64 *v135; // [rsp+140h] [rbp+40h]
  __int64 v136; // [rsp+148h] [rbp+48h]
  __int64 *v137; // [rsp+150h] [rbp+50h]
  __int64 v138; // [rsp+158h] [rbp+58h]
  __int64 *v139; // [rsp+160h] [rbp+60h]
  __int64 v140; // [rsp+168h] [rbp+68h]
  __int64 *v141; // [rsp+170h] [rbp+70h]
  __int64 v142; // [rsp+178h] [rbp+78h]
  unsigned __int64 *v143; // [rsp+180h] [rbp+80h]
  __int64 v144; // [rsp+188h] [rbp+88h]
  __int64 *v145; // [rsp+190h] [rbp+90h]
  __int64 v146; // [rsp+198h] [rbp+98h]
  __int64 *v147; // [rsp+1A0h] [rbp+A0h]
  __int64 v148; // [rsp+1A8h] [rbp+A8h]
  char *v149; // [rsp+1B0h] [rbp+B0h]
  int v150; // [rsp+1B8h] [rbp+B8h]
  int v151; // [rsp+1BCh] [rbp+BCh]
  char *v152; // [rsp+1C0h] [rbp+C0h]
  __int64 v153; // [rsp+1C8h] [rbp+C8h]
  unsigned __int16 **v154; // [rsp+1D0h] [rbp+D0h]
  __int64 v155; // [rsp+1D8h] [rbp+D8h]
  __int16 *v156; // [rsp+1E0h] [rbp+E0h]
  __int64 v157; // [rsp+1E8h] [rbp+E8h]
  unsigned int *v158; // [rsp+1F0h] [rbp+F0h]
  __int64 v159; // [rsp+1F8h] [rbp+F8h]
  char Storage[64]; // [rsp+200h] [rbp+100h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v6 = a2;
  v7 = *(unsigned __int16 **)(a2 + 8);
  v8 = a1;
  v125 = a2;
  v121 = a1;
  v122 = v4;
  v116 = v7;
  if ( v5 )
  {
    if ( *(_DWORD *)(v4 + 160) )
    {
      goto LABEL_54;
    }
    v9 = *(_QWORD *)(v4 + 8);
    v10 = *(_DWORD *)(a2 + 92);
    if ( *(_DWORD *)(v9 + 24) <= v10 )
    {
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v8 + 280) + 6LL) & 0x40) != 0 )
    {
      v11 = *(_DWORD *)(v9 + 92);
      *(_DWORD *)(v4 + 140) = -1073741306;
      IppDiscardSendPackets(
        *(_QWORD *)(*(_QWORD *)v7 + 40LL),
        v8,
        258,
        (v11 & 0x10) == 0,
        0,
        _byteswap_ulong(v10),
        3u,
        -536854260);
      return;
    }
    goto LABEL_58;
  }
  v12 = *(_DWORD **)(a1 + 208);
  if ( v12 )
  {
    if ( Ipv4pPathMtuTimeoutFired(*(_QWORD *)(a1 + 208), *(_QWORD *)(*(_QWORD *)v12 + 8LL), a2) )
    {
      Ipv4pPathMtuDiscoveryTimeout(v14, v15, v6);
    }
    v13 = v12[28];
    v7 = v116;
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 92);
  }
  v16 = v13;
  if ( (((*(_BYTE *)(v8 + 90) & 0x30) - 32) & 0xEF) == 0 )
  {
    v16 = *(_DWORD *)(v6 + 92);
  }
  v10 = *(_DWORD *)(v8 + 108);
  if ( v16 < v10 )
  {
    v10 = v16;
  }
  v17 = IppInspectLocalPacketsOut(
          0,
          *(_QWORD *)(v8 + 224),
          (unsigned int *)(v8 + 232),
          a4,
          (__int64)v7,
          *(_DWORD *)(v6 + 24),
          0,
          v112,
          *(unsigned __int16 *)(v8 + 60),
          v10,
          (*(_BYTE *)(v8 + 88) & 4) != 0,
          v113,
          *(_DWORD *)(v8 + 196),
          v4);
  v19 = v17;
  if ( v17 < 1 )
  {
    if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
    {
      goto LABEL_54;
    }
    v37 = *(__int64 **)(v4 + 8);
    if ( !v37 )
    {
      goto LABEL_53;
    }
    while ( *((_DWORD *)v37 + 6) <= v10 )
    {
      v37 = (__int64 *)*v37;
      if ( !v37 )
      {
        goto LABEL_53;
      }
    }
    if ( (*(_BYTE *)(v8 + 88) & 4) == 0 )
    {
      v7 = v116;
LABEL_58:
      v38 = *(_QWORD *)(v4 + 8);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v40 = *(_QWORD *)v7;
      v119 = *(_QWORD *)(*(_QWORD *)(v6 + 104) + 8 * LockArray_high);
      v41 = (LockArray_high << 8) + *(_QWORD *)(*(_QWORD *)(v40 + 40) + 20264LL);
      v42 = *(_QWORD *)(v38 + 8);
      v123 = v41;
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
      {
        v43 = *(_BYTE **)(v42 + 24);
      }
      else
      {
        v43 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000000u);
        v7 = v116;
      }
      v44 = (unsigned __int8)(4 * (v43[*(unsigned int *)(v38 + 16)] & 0xF));
      if ( (int)v44 + 8 > v10 )
      {
        v45 = -536854258;
        v46 = 259;
LABEL_67:
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v116 + 40LL), v8, v46, 0, 0, 0, 3u, v45);
        *(_DWORD *)(v4 + 140) = -1073741670;
        PacketCount = IppGetPacketCount(v4);
        v53 = PacketCount;
        *(_DWORD *)(v119 + 80) += PacketCount;
        if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        }
        if ( IsEnabledDeviceUsageNoInline )
        {
          *(_QWORD *)(v41 + 192) += v53;
        }
        else
        {
          *(_DWORD *)(v41 + 184) += v53;
        }
        return;
      }
      LOBYTE(Priority) = 0;
      v47 = (v10 - v44) & 0xFFF8;
      v48 = v7[65];
      v117 = v47;
      LODWORD(BugCheckOnFailure) = v48;
      v49 = NetioAllocateAndReferenceFragmentNetBufferList(
              v4,
              (unsigned int)v44,
              v47,
              (unsigned int)v44,
              BugCheckOnFailure,
              Priority);
      v124 = v49;
      v51 = v49;
      if ( !v49 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v50,
            L"IPv4 fragment (IPNG)");
        }
        v45 = -536854257;
        v46 = 264;
        goto LABEL_67;
      }
      NetioAdvanceNetBufferList(v49, (unsigned int)v44);
      v55 = *(_NET_BUFFER **)(v4 + 8);
      Alignment = *(_NET_BUFFER **)(v51 + 8);
      v118 = (__int64)v55;
      if ( v55 )
      {
        do
        {
          DataBuffer = (char *)NdisGetDataBuffer(v55, v44, Storage, 1u, 0);
          v120 = (unsigned __int64)DataBuffer;
          v58 = *DataBuffer;
          v59 = *((_WORD *)DataBuffer + 3);
          v60 = *((_QWORD *)DataBuffer + 1);
          v127 = *(_DWORD *)(DataBuffer + 1);
          v128 = DataBuffer[5];
          v131 = *((_DWORD *)DataBuffer + 4);
          Src = v58;
          v114 = v59;
          v129 = v59;
          v130 = v60;
          if ( v58 == 69 )
          {
            v61 = 20;
          }
          else
          {
            v62 = (unsigned __int8 *)(DataBuffer + 20);
            v61 = 20;
            v63 = 4 * (v58 & 0xF);
            v64 = v63 - 20;
            if ( v63 != 20 )
            {
              do
              {
                v65 = *v62;
                if ( *v62 >> 7 == 1 )
                {
                  v66 = v62[1];
                  memmove(&Src + v61, v62, v62[1]);
                  v61 += v66;
                }
                if ( !v65 )
                {
                  break;
                }
                if ( v65 == 1 )
                {
                  --v64;
                  v67 = 1LL;
                }
                else
                {
                  v67 = v62[1];
                  v64 -= v67;
                }
                v62 += v67;
              }
              while ( v64 );
              v58 = Src;
            }
            v68 = -v61 & 3;
            if ( v68 )
            {
              memset(&Src + v61, 0, v68);
              v58 = Src;
              v61 += v68;
            }
            v59 = v114;
            Src = v58 & 0xF0 | (v61 >> 2) & 0xF;
          }
          v129 &= 0xE0u;
          v69 = (_NET_BUFFER **)v118;
          v70 = 8 * __ROR2__(v59 & 0xFF1F, 8);
          v114 = v70;
          v71 = v70;
          v72 = *(_WORD *)(v118 + 24) - v44;
          if ( v72 )
          {
            do
            {
              v73 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
              CurrentMdlOffset = Alignment->CurrentMdlOffset;
              if ( v71 == v70 )
              {
                if ( CurrentMdlOffset < (unsigned int)v44 )
                {
                  NdisRetreatNetBufferDataStart(Alignment, v44, 0, NetioAllocateMdl);
                }
                else
                {
                  Alignment->CurrentMdlOffset = CurrentMdlOffset - v44;
                  Alignment->DataOffset -= v44;
                  Alignment->DataLength += v44;
                }
                CurrentMdl = Alignment->CurrentMdl;
                if ( (CurrentMdl->MdlFlags & 5) != 0 )
                {
                  MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
                  v77 = v44;
                  p_Src = (char *)v120;
                }
                else
                {
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
                  p_Src = (char *)v120;
                  v77 = v44;
                }
              }
              else
              {
                if ( CurrentMdlOffset < v61 )
                {
                  NdisRetreatNetBufferDataStart(Alignment, v61, 0, NetioAllocateMdl);
                }
                else
                {
                  Alignment->CurrentMdlOffset = CurrentMdlOffset - v61;
                  Alignment->DataOffset -= v61;
                  Alignment->DataLength += v61;
                }
                v79 = Alignment->CurrentMdl;
                if ( (v79->MdlFlags & 5) != 0 )
                {
                  MappedSystemVa = (char *)v79->MappedSystemVa;
                }
                else
                {
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v79, 0, MmCached, 0LL, 0, 0x40000000u);
                }
                v77 = v61;
                p_Src = &Src;
              }
              v80 = &MappedSystemVa[Alignment->CurrentMdlOffset];
              memmove(v80, p_Src, v77);
              if ( *(_DWORD *)(v118 + 24) - (int)v44 > v117 )
              {
                v81 = 0;
                *((_WORD *)v80 + 1) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12), 8);
                v82 = *((_WORD *)v80 + 3) | __ROR2__(v71 >> 3, 8);
                if ( v72 != v73 )
                {
                  v81 = 32;
                }
                *((_WORD *)v80 + 3) = v82 ^ ((unsigned __int8)(v82 | v81) ^ (unsigned __int8)v82) & 0x20;
              }
              Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
              v71 += v73;
              v70 = v114;
              v72 -= v73;
            }
            while ( v72 );
            v69 = (_NET_BUFFER **)v118;
          }
          v55 = *v69;
          v118 = (__int64)v55;
        }
        while ( v55 );
        v8 = v121;
        v4 = v122;
        v41 = v123;
        v51 = v124;
      }
      v83 = *(_QWORD *)(v4 + 160);
      v84 = *(__int64 **)(v4 + 8);
      if ( (_DWORD)v83 || *(_DWORD *)(v4 + 320) )
      {
        if ( !v83 )
        {
          LODWORD(v83) = *(_DWORD *)(v4 + 320);
        }
        i = (((unsigned int)v83 & 0xFFFFF) + *((_DWORD *)v84 + 21) - 1) / ((unsigned int)v83 & 0xFFFFF);
      }
      else
      {
        for ( i = 0; v84; ++i )
        {
          v84 = (__int64 *)*v84;
        }
      }
      v86 = v119;
      *(_DWORD *)(v119 + 76) += i;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        v87 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        v87 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
        v86 = v119;
      }
      if ( v87 )
      {
        *(_QWORD *)(v41 + 176) += i;
      }
      else
      {
        *(_DWORD *)(v41 + 172) += i;
      }
      v88 = *(_QWORD *)(v51 + 160);
      v89 = *(__int64 **)(v51 + 8);
      if ( (_DWORD)v88 || *(_DWORD *)(v51 + 320) )
      {
        if ( !v88 )
        {
          LODWORD(v88) = *(_DWORD *)(v51 + 320);
        }
        j = (((unsigned int)v88 & 0xFFFFF) + *((_DWORD *)v89 + 21) - 1) / ((unsigned int)v88 & 0xFFFFF);
      }
      else
      {
        for ( j = 0; v89; ++j )
        {
          v89 = (__int64 *)*v89;
        }
      }
      *(_DWORD *)(v86 + 84) += j;
      *(_DWORD *)(v41 + 200) += j;
      v91 = IPsecProcessOutboundFragList(0, v4, v51);
      if ( v91 >= 1 )
      {
        if ( v91 == 1 )
        {
          IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v116 + 40LL), v8, 9, 0, 0, 0, 3u, -536854255);
        }
        NetioDereferenceNetBufferList(v4, 0LL);
        v20 = v51;
        goto LABEL_137;
      }
      NetioDereferenceNetBufferList(v4, 0LL);
      v6 = v125;
      *(_QWORD *)(v8 + 8) = v51;
LABEL_53:
      Ipv4pChecksumPacket(v6, v8);
LABEL_54:
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = 0;
      return;
    }
    v92 = v116;
    *(_DWORD *)(v4 + 140) = -1073741306;
    v93 = *(_QWORD *)(v8 + 8);
    v94 = *(_QWORD *)v92;
    v95 = *(_QWORD *)(v93 + 160);
    v96 = *(__int64 **)(v93 + 8);
    v97 = *(_QWORD *)(v94 + 40);
    if ( (_DWORD)v95 || *(_DWORD *)(v93 + 320) )
    {
      if ( !v95 )
      {
        LODWORD(v95) = *(_DWORD *)(v93 + 320);
      }
      k = (((unsigned int)v95 & 0xFFFFF) + *((_DWORD *)v96 + 21) - 1) / ((unsigned int)v95 & 0xFFFFF);
    }
    else
    {
      for ( k = 0; v96; ++k )
      {
        v96 = (__int64 *)*v96;
      }
    }
    v99 = *(_QWORD *)(v97 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v99 + 168) += k;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v100 = *(_QWORD *)(v8 + 8);
      v101 = *(_QWORD *)(v100 + 160);
      v102 = *(__int64 **)(v100 + 8);
      if ( (_DWORD)v101 || *(_DWORD *)(v100 + 320) )
      {
        if ( !v101 )
        {
          LODWORD(v101) = *(_DWORD *)(v100 + 320);
        }
        m = (((unsigned int)v101 & 0xFFFFF) + *((_DWORD *)v102 + 21) - 1) / ((unsigned int)v101 & 0xFFFFF);
      }
      else
      {
        for ( m = 0; v102; ++m )
        {
          v102 = (__int64 *)*v102;
        }
      }
      IppLogPacketDiscard(
        *(_WORD *)(v97 + 28),
        *(unsigned __int16 *)(v8 + 104),
        *(unsigned int **)(v8 + 264),
        *(unsigned int **)(v8 + 248),
        258,
        m,
        0,
        v100,
        *(_DWORD **)(*(_QWORD *)(v8 + 224) + 8LL),
        3u,
        -536854259);
    }
    if ( *(_DWORD *)(v8 + 108) != -1
      && (unsigned int)dword_14022C448 > 5
      && (qword_14022C458 & 0x400000000000LL) != 0
      && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
    {
      v125 = 1LL;
      v133 = &v125;
      v124 = *((unsigned int *)v37 + 6);
      v123 = v124;
      v122 = v124;
      v139 = &v122;
      v135 = &v124;
      v121 = v13;
      v120 = v13;
      v119 = v13;
      v137 = &v123;
      v145 = &v119;
      v141 = &v121;
      v147 = &v118;
      v134 = 8LL;
      v136 = 8LL;
      v138 = 8LL;
      v140 = 8LL;
      v142 = 8LL;
      v143 = &v120;
      v144 = 8LL;
      v146 = 8LL;
      v118 = 0x2000000LL;
      v148 = 8LL;
      CurrentProcess = PsGetCurrentProcess(&v120, 0x400000000000LL, v99, v18);
      ProcessImageFileName = (char *)PsGetProcessImageFileName(CurrentProcess);
      if ( ProcessImageFileName )
      {
        v107 = -1LL;
        do
        {
          ++v107;
        }
        while ( ProcessImageFileName[v107] );
        v108 = v107 + 1;
      }
      else
      {
        ProcessImageFileName = byte_1401E7888;
        v108 = 1;
      }
      v149 = ProcessImageFileName;
      v150 = v108;
      v152 = &v115;
      LODWORD(v116) = *(_DWORD *)(v8 + 108);
      v154 = &v116;
      v109 = (*(_BYTE *)(v8 + 90) >> 4) & 3;
      v151 = 0;
      LOBYTE(v114) = v109;
      v156 = (__int16 *)&v114;
      LOWORD(v117) = *(_WORD *)(v8 + 104);
      v158 = &v117;
      v115 = 2;
      v153 = 1LL;
      v155 = 4LL;
      v157 = 1LL;
      v159 = 2LL;
      tlgWriteAgg((__int64)&dword_14022C448, (unsigned __int8 *)dword_1401FCD87, v106, 0xFu, (unsigned __int8 *)&v132);
    }
  }
  else
  {
    if ( (unsigned int)(v17 - 1) > 1 )
    {
      v20 = *(_QWORD *)(v8 + 8);
LABEL_137:
      NetioDereferenceNetBufferList(v20, 0LL);
      *(_QWORD *)(v8 + 8) = 0LL;
      return;
    }
    v21 = *(_QWORD *)(v4 + 160);
    v22 = *(__int64 **)(v4 + 8);
    v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    if ( (_DWORD)v21 || (v24 = *(_DWORD *)(v4 + 320)) != 0 )
    {
      if ( !v21 )
      {
        LODWORD(v21) = *(_DWORD *)(v4 + 320);
      }
      v24 = (((unsigned int)v21 & 0xFFFFF) + *((_DWORD *)v22 + 21) - 1) / ((unsigned int)v21 & 0xFFFFF);
    }
    else
    {
      for ( ; v22; ++v24 )
      {
        v22 = (__int64 *)*v22;
      }
    }
    *(_DWORD *)(v23 + qword_1402228C8 + 208) += v24;
    v25 = 9;
    v26 = v116;
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = -1073741285;
    v27 = *(_QWORD *)(v8 + 8);
    if ( v19 != 1 )
    {
      v25 = 11;
    }
    v28 = *(_QWORD *)(v27 + 160);
    v29 = *(_QWORD *)(*(_QWORD *)v26 + 40LL);
    v30 = *(__int64 **)(v27 + 8);
    if ( (_DWORD)v28 || (v31 = *(_DWORD *)(v27 + 320)) != 0 )
    {
      if ( !v28 )
      {
        LODWORD(v28) = *(_DWORD *)(v27 + 320);
      }
      v31 = (((unsigned int)v28 & 0xFFFFF) + *((_DWORD *)v30 + 21) - 1) / ((unsigned int)v28 & 0xFFFFF);
    }
    else
    {
      for ( ; v30; ++v31 )
      {
        v30 = (__int64 *)*v30;
      }
    }
    v32 = *(_QWORD *)(v29 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v32 + 168) += v31;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v33 = *(_QWORD *)(v8 + 8);
      v34 = *(_QWORD *)(v33 + 160);
      v35 = *(__int64 **)(v33 + 8);
      if ( (_DWORD)v34 || (v36 = *(_DWORD *)(v33 + 320)) != 0 )
      {
        if ( !v34 )
        {
          LODWORD(v34) = *(_DWORD *)(v33 + 320);
        }
        v36 = (((unsigned int)v34 & 0xFFFFF) + *((_DWORD *)v35 + 21) - 1) / ((unsigned int)v34 & 0xFFFFF);
      }
      else
      {
        for ( ; v35; ++v36 )
        {
          v35 = (__int64 *)*v35;
        }
      }
      IppLogPacketDiscard(
        *(_WORD *)(v29 + 28),
        *(unsigned __int16 *)(v8 + 104),
        *(unsigned int **)(v8 + 264),
        *(unsigned int **)(v8 + 248),
        v25,
        v36,
        0,
        v33,
        *(_DWORD **)(*(_QWORD *)(v8 + 224) + 8LL),
        3u,
        -536854256);
    }
  }
}
