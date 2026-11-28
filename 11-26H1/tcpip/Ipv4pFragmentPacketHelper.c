/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x140148A90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x14007C080 (IPsecProcessOutboundFragList.c)
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     Ipv4pChecksumPacket @ 0x1400DC6D0 (Ipv4pChecksumPacket.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1400F5350 (Ipv4pPathMtuTimeoutFired.c)
 *     IppDiscardSendPackets @ 0x14011DA60 (IppDiscardSendPackets.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x140149960 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  unsigned int v25; // ebx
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
  unsigned int v46; // r8d
  unsigned __int16 v47; // di
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdi
  unsigned int PacketCount; // eax
  __int64 v53; // rdx
  __int64 v54; // rbx
  __int64 v55; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v57; // rdx
  struct _NET_BUFFER *v58; // rax
  struct _NET_BUFFER *Alignment; // rbx
  unsigned __int8 *DataBuffer; // r9
  __int16 v61; // r8
  __int64 v62; // xmm0_8
  ULONG v63; // r12d
  unsigned __int8 *v64; // rsi
  unsigned __int8 v65; // al
  int v66; // r14d
  unsigned __int8 v67; // r15
  int v68; // edi
  __int64 v69; // rax
  unsigned int v70; // edi
  struct _NET_BUFFER **v71; // rax
  unsigned __int16 v72; // r8
  unsigned __int16 v73; // si
  __int16 v74; // r15
  __int16 v75; // r14
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  size_t v79; // r8
  _BYTE *p_Src; // rdx
  PMDL v81; // rcx
  char *v82; // rdi
  char v83; // cl
  __int64 v84; // r8
  __int64 *v85; // rcx
  unsigned int i; // ebx
  unsigned int v87; // r8d
  __int64 v88; // r9
  __int64 v89; // rcx
  int v90; // eax
  __int64 v91; // r8
  __int64 *v92; // rcx
  unsigned int j; // eax
  int v94; // eax
  unsigned __int16 *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rax
  __int64 v98; // r8
  __int64 *v99; // rcx
  __int64 v100; // r10
  unsigned int k; // eax
  unsigned __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // r8
  __int64 *v105; // rcx
  unsigned int m; // eax
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  __int64 v109; // r8
  __int64 v110; // rcx
  int v111; // ecx
  char v112; // al
  ULONG Priority; // [rsp+28h] [rbp-D8h]
  int v114; // [rsp+38h] [rbp-C8h]
  int v115; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v116; // [rsp+70h] [rbp-90h] BYREF
  char v117; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 *v118; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v119; // [rsp+80h] [rbp-80h] BYREF
  __int64 v120; // [rsp+88h] [rbp-78h] BYREF
  __int64 v121; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v122; // [rsp+98h] [rbp-68h] BYREF
  __int64 v123; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v124; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v125; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v126; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v127; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int8 Src; // [rsp+C8h] [rbp-38h] BYREF
  int v129; // [rsp+C9h] [rbp-37h]
  unsigned __int8 v130; // [rsp+CDh] [rbp-33h]
  __int16 v131; // [rsp+CEh] [rbp-32h]
  __int64 v132; // [rsp+D0h] [rbp-30h]
  int v133; // [rsp+D8h] [rbp-28h]
  char v134[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v135; // [rsp+130h] [rbp+30h]
  __int64 v136; // [rsp+138h] [rbp+38h]
  __int64 *v137; // [rsp+140h] [rbp+40h]
  __int64 v138; // [rsp+148h] [rbp+48h]
  __int64 *v139; // [rsp+150h] [rbp+50h]
  __int64 v140; // [rsp+158h] [rbp+58h]
  __int64 *v141; // [rsp+160h] [rbp+60h]
  __int64 v142; // [rsp+168h] [rbp+68h]
  __int64 *v143; // [rsp+170h] [rbp+70h]
  __int64 v144; // [rsp+178h] [rbp+78h]
  unsigned __int64 *v145; // [rsp+180h] [rbp+80h]
  __int64 v146; // [rsp+188h] [rbp+88h]
  __int64 *v147; // [rsp+190h] [rbp+90h]
  __int64 v148; // [rsp+198h] [rbp+98h]
  __int64 *v149; // [rsp+1A0h] [rbp+A0h]
  __int64 v150; // [rsp+1A8h] [rbp+A8h]
  _BYTE *v151; // [rsp+1B0h] [rbp+B0h]
  int v152; // [rsp+1B8h] [rbp+B8h]
  int v153; // [rsp+1BCh] [rbp+BCh]
  char *v154; // [rsp+1C0h] [rbp+C0h]
  __int64 v155; // [rsp+1C8h] [rbp+C8h]
  unsigned __int16 **v156; // [rsp+1D0h] [rbp+D0h]
  __int64 v157; // [rsp+1D8h] [rbp+D8h]
  __int16 *v158; // [rsp+1E0h] [rbp+E0h]
  __int64 v159; // [rsp+1E8h] [rbp+E8h]
  unsigned int *v160; // [rsp+1F0h] [rbp+F0h]
  __int64 v161; // [rsp+1F8h] [rbp+F8h]
  char Storage[64]; // [rsp+200h] [rbp+100h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = (*(_BYTE *)(a1 + 184) & 0x10) == 0;
  v6 = a2;
  v7 = *(unsigned __int16 **)(a2 + 8);
  v8 = a1;
  v127 = a2;
  v123 = a1;
  v124 = v4;
  v118 = v7;
  if ( v5 )
  {
    if ( *(_DWORD *)(v4 + 160) )
      goto LABEL_54;
    v9 = *(_QWORD *)(v4 + 8);
    v10 = *(_DWORD *)(a2 + 92);
    if ( *(_DWORD *)(v9 + 24) <= v10 )
      goto LABEL_54;
    if ( (*(_BYTE *)(*(_QWORD *)(v8 + 280) + 6LL) & 0x40) != 0 )
    {
      v11 = *(_DWORD *)(v9 + 92);
      *(_DWORD *)(v4 + 140) = -1073741306;
      IppDiscardSendPackets(
        *(_QWORD *)(*(_QWORD *)v7 + 40LL),
        v8,
        0x102u,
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
      Ipv4pPathMtuDiscoveryTimeout(v14, v15, v6);
    v13 = v12[28];
    v7 = v118;
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 92);
  }
  v16 = v13;
  if ( (((*(_BYTE *)(v8 + 90) & 0x30) - 32) & 0xEF) == 0 )
    v16 = *(_DWORD *)(v6 + 92);
  v10 = *(_DWORD *)(v8 + 108);
  if ( v16 < v10 )
    v10 = v16;
  v17 = IppInspectLocalPacketsOut(
          0,
          *(_QWORD *)(v8 + 224),
          v8 + 232,
          a4,
          (__int64)v7,
          *(_DWORD *)(v6 + 24),
          0,
          v114,
          *(unsigned __int16 *)(v8 + 60),
          v10,
          (*(_BYTE *)(v8 + 88) & 4) != 0,
          v115,
          *(_DWORD *)(v8 + 196),
          v4);
  v19 = v17;
  if ( v17 < 1 )
  {
    if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
      goto LABEL_54;
    v37 = *(__int64 **)(v4 + 8);
    if ( !v37 )
      goto LABEL_53;
    while ( *((_DWORD *)v37 + 6) <= v10 )
    {
      v37 = (__int64 *)*v37;
      if ( !v37 )
        goto LABEL_53;
    }
    if ( (*(_BYTE *)(v8 + 88) & 4) == 0 )
    {
      v7 = v118;
LABEL_58:
      v38 = *(_QWORD *)(v4 + 8);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v40 = *(_QWORD *)v7;
      v121 = *(_QWORD *)(*(_QWORD *)(v6 + 104) + 8 * LockArray_high);
      v41 = (LockArray_high << 8) + *(_QWORD *)(*(_QWORD *)(v40 + 40) + 20264LL);
      v42 = *(_QWORD *)(v38 + 8);
      v125 = v41;
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
      {
        v43 = *(_BYTE **)(v42 + 24);
      }
      else
      {
        v43 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000000u);
        v7 = v118;
      }
      v44 = (unsigned __int8)(4 * (v43[*(unsigned int *)(v38 + 16)] & 0xF));
      if ( (int)v44 + 8 > v10 )
      {
        v45 = -536854258;
        v46 = 259;
LABEL_67:
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v118 + 40LL), v8, v46, 0, 0, 0, 3u, v45);
        *(_DWORD *)(v4 + 140) = -1073741670;
        PacketCount = IppGetPacketCount(v4);
        v54 = PacketCount;
        v55 = PacketCount + *(_DWORD *)(v121 + 80);
        *(_DWORD *)(v121 + 80) = v55;
        if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v55, v53);
        if ( IsEnabledDeviceUsageNoInline )
          *(_QWORD *)(v41 + 192) += v54;
        else
          *(_DWORD *)(v41 + 184) += v54;
        return;
      }
      LOBYTE(Priority) = 0;
      v47 = (v10 - v44) & 0xFFF8;
      v48 = v7[65];
      v119 = v47;
      v49 = NetioAllocateAndReferenceFragmentNetBufferList(v4, (unsigned int)v44, v47, (unsigned int)v44, v48, Priority);
      v126 = v49;
      v51 = v49;
      if ( !v49 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v50,
            L"IPv4 fragment (IPNG)");
        v45 = -536854257;
        v46 = 264;
        goto LABEL_67;
      }
      NetioAdvanceNetBufferList(v49, (unsigned int)v44);
      v58 = *(struct _NET_BUFFER **)(v4 + 8);
      Alignment = *(struct _NET_BUFFER **)(v51 + 8);
      v120 = (__int64)v58;
      if ( v58 )
      {
        do
        {
          DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v58, v44, Storage, 1u, 0);
          v122 = (unsigned __int64)DataBuffer;
          v57 = *DataBuffer;
          v61 = *((_WORD *)DataBuffer + 3);
          v62 = *((_QWORD *)DataBuffer + 1);
          v129 = *(_DWORD *)(DataBuffer + 1);
          v130 = DataBuffer[5];
          v133 = *((_DWORD *)DataBuffer + 4);
          Src = v57;
          v116 = v61;
          v131 = v61;
          v132 = v62;
          if ( (_BYTE)v57 == 69 )
          {
            LOBYTE(v57) = 20;
            v63 = 20;
          }
          else
          {
            v64 = DataBuffer + 20;
            v63 = 20;
            v65 = 4 * (v57 & 0xF);
            v66 = v65 - 20;
            if ( v65 != 20 )
            {
              do
              {
                v67 = *v64;
                if ( *v64 >> 7 == 1 )
                {
                  v68 = v64[1];
                  memmove(&Src + v63, v64, v64[1]);
                  v63 += v68;
                }
                if ( !v67 )
                  break;
                if ( v67 == 1 )
                {
                  --v66;
                  v69 = 1LL;
                }
                else
                {
                  v69 = v64[1];
                  v66 -= v69;
                }
                v64 += v69;
              }
              while ( v66 );
              v57 = Src;
            }
            v70 = -v63 & 3;
            if ( v70 )
            {
              memset(&Src + v63, 0, v70);
              v57 = Src;
              v63 += v70;
            }
            v61 = v116;
            LOBYTE(v57) = v57 & 0xF0;
            Src = v57 | (v63 >> 2) & 0xF;
          }
          v131 &= 0xE0u;
          v71 = (struct _NET_BUFFER **)v120;
          v72 = 8 * __ROR2__(v61 & 0xFF1F, 8);
          v116 = v72;
          v73 = v72;
          v74 = *(_WORD *)(v120 + 24) - v44;
          if ( v74 )
          {
            do
            {
              v75 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
              CurrentMdlOffset = Alignment->CurrentMdlOffset;
              if ( v73 == v72 )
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
                  v79 = v44;
                  p_Src = (_BYTE *)v122;
                }
                else
                {
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
                  p_Src = (_BYTE *)v122;
                  v79 = v44;
                }
              }
              else
              {
                if ( CurrentMdlOffset < v63 )
                {
                  NdisRetreatNetBufferDataStart(Alignment, v63, 0, NetioAllocateMdl);
                }
                else
                {
                  Alignment->CurrentMdlOffset = CurrentMdlOffset - v63;
                  Alignment->DataOffset -= v63;
                  Alignment->DataLength += v63;
                }
                v81 = Alignment->CurrentMdl;
                if ( (v81->MdlFlags & 5) != 0 )
                  MappedSystemVa = (char *)v81->MappedSystemVa;
                else
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v81, 0, MmCached, 0LL, 0, 0x40000000u);
                v79 = v63;
                p_Src = &Src;
              }
              v82 = &MappedSystemVa[Alignment->CurrentMdlOffset];
              memmove(v82, p_Src, v79);
              if ( *(_DWORD *)(v120 + 24) - (int)v44 > v119 )
              {
                v83 = 0;
                v57 = v73;
                *((_WORD *)v82 + 1) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12), 8);
                LOWORD(v57) = *((_WORD *)v82 + 3) | __ROR2__(v73 >> 3, 8);
                if ( v74 != v75 )
                  v83 = 32;
                *((_WORD *)v82 + 3) = v57 ^ ((unsigned __int8)(v57 | v83) ^ (unsigned __int8)v57) & 0x20;
              }
              Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
              v73 += v75;
              v72 = v116;
              v74 -= v75;
            }
            while ( v74 );
            v71 = (struct _NET_BUFFER **)v120;
          }
          v58 = *v71;
          v120 = (__int64)v58;
        }
        while ( v58 );
        v8 = v123;
        v4 = v124;
        v41 = v125;
        v51 = v126;
      }
      v84 = *(_QWORD *)(v4 + 160);
      v85 = *(__int64 **)(v4 + 8);
      if ( (_DWORD)v84 || *(_DWORD *)(v4 + 320) )
      {
        if ( !v84 )
          LODWORD(v84) = *(_DWORD *)(v4 + 320);
        v87 = v84 & 0xFFFFF;
        v57 = (v87 + *((_DWORD *)v85 + 21) - 1) % v87;
        i = (v87 + *((_DWORD *)v85 + 21) - 1) / v87;
      }
      else
      {
        for ( i = 0; v85; ++i )
          v85 = (__int64 *)*v85;
      }
      v88 = v121;
      v89 = i + *(_DWORD *)(v121 + 76);
      *(_DWORD *)(v121 + 76) = v89;
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        v90 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        v90 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v89, v57);
        v88 = v121;
      }
      if ( v90 )
        *(_QWORD *)(v41 + 176) += i;
      else
        *(_DWORD *)(v41 + 172) += i;
      v91 = *(_QWORD *)(v51 + 160);
      v92 = *(__int64 **)(v51 + 8);
      if ( (_DWORD)v91 || *(_DWORD *)(v51 + 320) )
      {
        if ( !v91 )
          LODWORD(v91) = *(_DWORD *)(v51 + 320);
        j = (((unsigned int)v91 & 0xFFFFF) + *((_DWORD *)v92 + 21) - 1) / ((unsigned int)v91 & 0xFFFFF);
      }
      else
      {
        for ( j = 0; v92; ++j )
          v92 = (__int64 *)*v92;
      }
      *(_DWORD *)(v88 + 84) += j;
      *(_DWORD *)(v41 + 200) += j;
      v94 = IPsecProcessOutboundFragList(0, v4, v51);
      if ( v94 >= 1 )
      {
        if ( v94 == 1 )
          IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v118 + 40LL), v8, 9u, 0, 0, 0, 3u, -536854255);
        NetioDereferenceNetBufferList(v4, 0LL);
        v20 = v51;
        goto LABEL_137;
      }
      NetioDereferenceNetBufferList(v4, 0LL);
      v6 = v127;
      *(_QWORD *)(v8 + 8) = v51;
LABEL_53:
      Ipv4pChecksumPacket(v6, v8);
LABEL_54:
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = 0;
      return;
    }
    v95 = v118;
    *(_DWORD *)(v4 + 140) = -1073741306;
    v96 = *(_QWORD *)(v8 + 8);
    v97 = *(_QWORD *)v95;
    v98 = *(_QWORD *)(v96 + 160);
    v99 = *(__int64 **)(v96 + 8);
    v100 = *(_QWORD *)(v97 + 40);
    if ( (_DWORD)v98 || *(_DWORD *)(v96 + 320) )
    {
      if ( !v98 )
        LODWORD(v98) = *(_DWORD *)(v96 + 320);
      k = (((unsigned int)v98 & 0xFFFFF) + *((_DWORD *)v99 + 21) - 1) / ((unsigned int)v98 & 0xFFFFF);
    }
    else
    {
      for ( k = 0; v99; ++k )
        v99 = (__int64 *)*v99;
    }
    v102 = *(_QWORD *)(v100 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v102 + 168) += k;
    if ( byte_140236826 < 0 || byte_140231D10 )
    {
      v103 = *(_QWORD *)(v8 + 8);
      v104 = *(_QWORD *)(v103 + 160);
      v105 = *(__int64 **)(v103 + 8);
      if ( (_DWORD)v104 || *(_DWORD *)(v103 + 320) )
      {
        if ( !v104 )
          LODWORD(v104) = *(_DWORD *)(v103 + 320);
        m = (((unsigned int)v104 & 0xFFFFF) + *((_DWORD *)v105 + 21) - 1) / ((unsigned int)v104 & 0xFFFFF);
      }
      else
      {
        for ( m = 0; v105; ++m )
          v105 = (__int64 *)*v105;
      }
      IppLogPacketDiscard(
        *(_WORD *)(v100 + 28),
        *(unsigned __int16 *)(v8 + 104),
        *(__int128 **)(v8 + 264),
        *(__int128 **)(v8 + 248),
        0x102u,
        m,
        0,
        v103,
        *(_DWORD **)(*(_QWORD *)(v8 + 224) + 8LL),
        3u,
        -536854259);
    }
    if ( *(_DWORD *)(v8 + 108) != -1
      && (unsigned int)dword_14022C448 > 5
      && (qword_14022C458 & 0x400000000000LL) != 0
      && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
    {
      v127 = 1LL;
      v135 = &v127;
      v126 = *((unsigned int *)v37 + 6);
      v125 = v126;
      v124 = v126;
      v141 = &v124;
      v137 = &v126;
      v123 = v13;
      v122 = v13;
      v121 = v13;
      v139 = &v125;
      v147 = &v121;
      v143 = &v123;
      v149 = &v120;
      v136 = 8LL;
      v138 = 8LL;
      v140 = 8LL;
      v142 = 8LL;
      v144 = 8LL;
      v145 = &v122;
      v146 = 8LL;
      v148 = 8LL;
      v120 = 0x2000000LL;
      v150 = 8LL;
      CurrentProcess = PsGetCurrentProcess(&v122, 0x400000000000LL, v102, v18);
      ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
      if ( ProcessImageFileName )
      {
        v110 = -1LL;
        do
          ++v110;
        while ( ProcessImageFileName[v110] );
        v111 = v110 + 1;
      }
      else
      {
        ProcessImageFileName = &unk_1401E7888;
        v111 = 1;
      }
      v151 = ProcessImageFileName;
      v152 = v111;
      v154 = &v117;
      LODWORD(v118) = *(_DWORD *)(v8 + 108);
      v156 = &v118;
      v112 = (*(_BYTE *)(v8 + 90) >> 4) & 3;
      v153 = 0;
      LOBYTE(v116) = v112;
      v158 = (__int16 *)&v116;
      LOWORD(v119) = *(_WORD *)(v8 + 104);
      v160 = &v119;
      v117 = 2;
      v155 = 1LL;
      v157 = 4LL;
      v159 = 1LL;
      v161 = 2LL;
      tlgWriteAgg(
        (__int64)&dword_14022C448,
        (unsigned __int8 *)dword_1401FCD87,
        v109,
        0xFu,
        (PEVENT_DATA_DESCRIPTOR)v134);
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
        LODWORD(v21) = *(_DWORD *)(v4 + 320);
      v24 = (((unsigned int)v21 & 0xFFFFF) + *((_DWORD *)v22 + 21) - 1) / ((unsigned int)v21 & 0xFFFFF);
    }
    else
    {
      for ( ; v22; ++v24 )
        v22 = (__int64 *)*v22;
    }
    *(_DWORD *)(v23 + qword_1402228C8 + 208) += v24;
    v25 = 9;
    v26 = v118;
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = -1073741285;
    v27 = *(_QWORD *)(v8 + 8);
    if ( v19 != 1 )
      v25 = 11;
    v28 = *(_QWORD *)(v27 + 160);
    v29 = *(_QWORD *)(*(_QWORD *)v26 + 40LL);
    v30 = *(__int64 **)(v27 + 8);
    if ( (_DWORD)v28 || (v31 = *(_DWORD *)(v27 + 320)) != 0 )
    {
      if ( !v28 )
        LODWORD(v28) = *(_DWORD *)(v27 + 320);
      v31 = (((unsigned int)v28 & 0xFFFFF) + *((_DWORD *)v30 + 21) - 1) / ((unsigned int)v28 & 0xFFFFF);
    }
    else
    {
      for ( ; v30; ++v31 )
        v30 = (__int64 *)*v30;
    }
    v32 = *(_QWORD *)(v29 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v32 + 168) += v31;
    if ( byte_140236826 < 0 || byte_140231D10 )
    {
      v33 = *(_QWORD *)(v8 + 8);
      v34 = *(_QWORD *)(v33 + 160);
      v35 = *(__int64 **)(v33 + 8);
      if ( (_DWORD)v34 || (v36 = *(_DWORD *)(v33 + 320)) != 0 )
      {
        if ( !v34 )
          LODWORD(v34) = *(_DWORD *)(v33 + 320);
        v36 = (((unsigned int)v34 & 0xFFFFF) + *((_DWORD *)v35 + 21) - 1) / ((unsigned int)v34 & 0xFFFFF);
      }
      else
      {
        for ( ; v35; ++v36 )
          v35 = (__int64 *)*v35;
      }
      IppLogPacketDiscard(
        *(_WORD *)(v29 + 28),
        *(unsigned __int16 *)(v8 + 104),
        *(__int128 **)(v8 + 264),
        *(__int128 **)(v8 + 248),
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
