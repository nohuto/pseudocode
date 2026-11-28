/*
 * XREFs of IpNlpFastContinueSendDatagram @ 0x1C005F730
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1C005F2C0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCreateClonePacket @ 0x1C0159300 (IppCreateClonePacket.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C015A288 (IppSetNdisChecksumForLoopbackPacket.c)
 */

void __fastcall IpNlpFastContinueSendDatagram(
        char a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        int *a5,
        __int64 a6,
        char a7,
        char a8,
        int *a9,
        unsigned __int8 a10,
        int *a11)
{
  _QWORD *v12; // r10
  int v13; // esi
  char *v14; // rbx
  __int64 v15; // r15
  _QWORD *v16; // r12
  __int64 v17; // r13
  __int64 v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  char *v23; // rax
  char *v24; // r8
  char v25; // r11
  int v26; // r8d
  unsigned int v27; // edi
  int v28; // eax
  int v29; // r9d
  int v30; // edx
  unsigned int v31; // r11d
  __int64 v32; // rax
  _QWORD *v33; // rcx
  unsigned __int32 v34; // ecx
  unsigned int v35; // edx
  unsigned __int32 v36; // edi
  int v37; // ebx
  unsigned __int16 v38; // ax
  int v39; // ecx
  int v40; // eax
  __int16 v41; // dx
  char v42; // dl
  bool v43; // zf
  int v44; // r11d
  __int16 v45; // cx
  char v46; // r9
  char v47; // al
  char v48; // cl
  signed __int32 v49; // ecx
  char *v50; // r9
  char v51; // al
  __int16 v52; // dx
  int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned int v56; // ebx
  __int64 v57; // rsi
  __int64 LockArray_high; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  int *v62; // rdi
  __int64 v63; // rdx
  _QWORD *v64; // rsi
  __int64 v65; // rdx
  char v66; // cl
  __int64 v67; // rdx
  __int64 *v68; // rax
  __int64 v69; // rax
  char *v70; // rax
  __int64 v71; // rax
  unsigned __int8 v72; // cl
  int v73; // eax
  int v74; // eax
  __int64 v75; // r15
  char *v76; // rdx
  char v77; // si
  unsigned __int8 v78; // r13
  __int64 v79; // rbx
  _QWORD *v80; // r12
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int128 v85; // xmm0
  char v86; // al
  __int64 v87; // r8
  int v88; // ebx
  char **v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // r8
  int v95; // ebx
  _QWORD *v96; // rsi
  _QWORD *v97; // rbx
  __int64 ClonePacket; // rax
  char *v99; // r10
  __int64 v100; // rdx
  KIRQL v101; // di
  void *BugCheckOnFailure; // [rsp+20h] [rbp-91h]
  char v103; // [rsp+30h] [rbp-81h]
  char *v104; // [rsp+38h] [rbp-79h] BYREF
  char *v105; // [rsp+40h] [rbp-71h]
  unsigned int v106; // [rsp+48h] [rbp-69h]
  __int64 v107; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v108; // [rsp+58h] [rbp-59h]
  char *v109; // [rsp+60h] [rbp-51h]
  char *v110; // [rsp+68h] [rbp-49h]
  int v111; // [rsp+70h] [rbp-41h]
  int v112; // [rsp+74h] [rbp-3Dh]
  unsigned int v113; // [rsp+78h] [rbp-39h]
  __int64 v114; // [rsp+80h] [rbp-31h]
  __int64 v115; // [rsp+88h] [rbp-29h]
  _QWORD v116[2]; // [rsp+90h] [rbp-21h] BYREF
  int *Parameter; // [rsp+A0h] [rbp-11h] BYREF
  KIRQL v118; // [rsp+A8h] [rbp-9h]
  unsigned __int8 v120; // [rsp+100h] [rbp+4Fh]
  _OWORD *v124; // [rsp+118h] [rbp+67h]
  __int64 v125; // [rsp+118h] [rbp+67h]
  unsigned __int16 v126; // [rsp+120h] [rbp+6Fh]
  _QWORD *v127; // [rsp+128h] [rbp+77h]

  v12 = a4;
  v103 = 0;
  v13 = 0;
  v110 = 0LL;
  v14 = 0LL;
  v15 = *a4;
  v16 = (_QWORD *)a4[4];
  v126 = a5[7] & 1;
  if ( !a1 )
    v13 = 14;
  v17 = *(_QWORD *)(v15 + 8);
  v18 = (unsigned int)(a2 + v13);
  v115 = a4[5];
  v104 = 0LL;
  v19 = *(_DWORD *)(v17 + 24);
  v106 = v19;
  v20 = *(_DWORD *)(v17 + 16);
  v114 = *(_QWORD *)(a6 + 16);
  if ( v20 < (unsigned int)v18 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v17, v18, 0, NetioAllocateMdl);
    v12 = a4;
  }
  else
  {
    *(_DWORD *)(v17 + 40) -= v18;
    *(_DWORD *)(v17 + 16) = v20 - v18;
    *(_DWORD *)(v17 + 24) = v19 + v18;
  }
  v21 = 8;
  if ( *((_WORD *)v12 + 28) == 6 )
    v21 = 20;
  v22 = *(_QWORD *)(v17 + 8);
  v111 = v21;
  if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
  {
    v23 = *(char **)(v22 + 24);
  }
  else
  {
    v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = a4;
  }
  v24 = &v23[*(unsigned int *)(v17 + 16)];
  v25 = 0;
  v109 = v24;
  if ( *(_QWORD *)(v15 + 160) )
  {
    v26 = *(_DWORD *)(v15 + 160);
    v27 = ((v26 & 0xFFFFFu) + *(_DWORD *)(v17 + 84) - 1) / (v26 & 0xFFFFFu);
    if ( (v26 & 0x40000000) != 0 )
    {
      v25 = 1;
      *(_DWORD *)(v15 + 160) = ((a5 != &Ipv4Global) << 31) | (v26 ^ (v26 ^ ((_DWORD)v18 << 20)) & 0x3FF00000) & 0x7FFFFFFF;
    }
    v28 = *(_DWORD *)(v15 + 160);
    v24 = v109;
    if ( (v28 & 0x40000000) == 0 )
      *(_DWORD *)(v15 + 160) = v28 ^ (v28 ^ ((_DWORD)v18 << 20)) & 0x3FF00000;
  }
  else
  {
    if ( !a1 )
    {
      v29 = *((_DWORD *)v12 + 13);
      v30 = *((unsigned __int16 *)v12 + 28);
      v112 = v30;
      v31 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v126 + 3);
      v107 = v16[2];
      v32 = *v16;
      v113 = v31;
      v33 = *(_QWORD **)(v32 + 16);
      if ( v29 )
      {
        v34 = _byteswap_ulong(v19);
        v35 = v29 + HIWORD(v34) + (unsigned __int16)v34;
      }
      else if ( !*v33 || v30 == 1 )
      {
        v35 = 0;
      }
      else
      {
        v36 = _byteswap_ulong(v19);
        v37 = (unsigned __int16)tcpxsum(0LL, *v33, v31);
        v38 = tcpxsum(0LL, v107, v113);
        v24 = v109;
        v12 = a4;
        v39 = (v112 << 8) + v38;
        v40 = v37 + HIWORD(v36);
        v14 = v104;
        v35 = v39 + v40 + (unsigned __int16)v36;
      }
      v41 = v35 + HIWORD(v35) + ((unsigned int)((unsigned __int16)v35 + HIWORD(v35)) >> 16);
      if ( *((_WORD *)v12 + 28) == 6 )
      {
        *(_WORD *)&v24[v18 + 16] = v41;
        *(_DWORD *)(v15 + 144) = (*(_DWORD *)(v15 + 144) | 4) ^ ((*(_DWORD *)(v15 + 144) | 4) ^ ((_DWORD)v18 << 16)) & 0x3FF0000;
      }
      else
      {
        *(_WORD *)&v24[v18 + 6] = v41;
        *(_DWORD *)(v15 + 144) |= 8u;
      }
      if ( a5 == &Ipv4Global )
        *(_DWORD *)(v15 + 144) |= 0x11u;
      else
        *(_DWORD *)(v15 + 144) |= 2u;
      v25 = 0;
    }
    v27 = 1;
  }
  if ( a5 == &Ipv4Global )
  {
    v14 = v24 + 14;
    v42 = (*(_BYTE *)(a3 + 395) >> 5) & 3;
    if ( a1 )
      v14 = v24;
    v43 = v25 == 0;
    v44 = a2;
    if ( v43 )
      v45 = __ROR2__(a2 + v106, 8);
    else
      v45 = 0;
    v14[1] &= 3u;
    v46 = v14[1];
    *((_WORD *)v14 + 1) = v45;
    *((_WORD *)v14 + 3) = 0;
    v14[8] = a8;
    *v14 = 69;
    v47 = *((_BYTE *)v16 + 40);
    *((_WORD *)v14 + 5) = 0;
    *((_WORD *)v14 + 3) = ((~v47 & 0x20) != 0) << 6;
    if ( v42 )
    {
      if ( v42 == 3 || (*(_BYTE *)(v17 + 92) & 3) != 0 )
      {
        v48 = *(_BYTE *)(v17 + 92) & 3;
      }
      else
      {
        v48 = v42;
        if ( (*(_BYTE *)(v17 + 92) & 0x20) != 0 )
          v48 = 0;
      }
    }
    else
    {
      v48 = 0;
    }
    v14[1] = v46 ^ (v48 ^ v46) & 3;
    v14[9] = *((_BYTE *)v12 + 56);
    *((_DWORD *)v14 + 3) = ***(_DWORD ***)(*v16 + 16LL);
    *((_DWORD *)v14 + 4) = *(_DWORD *)v16[2];
    do
      v49 = _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 41, v27) & 0x7FFF;
    while ( v49 + v27 - 1 > 0x7FFF );
    v24 = v109;
    *((_WORD *)v14 + 2) = __ROR2__(v49, 8);
  }
  else
  {
    v50 = v24 + 14;
    v51 = (*(_BYTE *)(a3 + 395) >> 5) & 3;
    if ( a1 )
      v50 = v24;
    v110 = v50;
    if ( v25 )
      v52 = 0;
    else
      v52 = __ROR2__(v106, 8);
    *((_WORD *)v50 + 2) = v52;
    if ( v51 )
    {
      if ( v51 == 3 || (*(_BYTE *)(v17 + 92) & 3) != 0 )
      {
        v51 = *(_BYTE *)(v17 + 92) & 3;
      }
      else if ( (*(_BYTE *)(v17 + 92) & 0x20) != 0 )
      {
        v51 = 0;
      }
    }
    v44 = a2;
    *(_DWORD *)v50 = _byteswap_ulong((v51 & 3 | 0x600) << 20);
    v50[6] = *((_BYTE *)v12 + 56);
    v50[7] = a8;
    *(_OWORD *)(v50 + 8) = *(_OWORD *)**(_QWORD **)(*v16 + 16LL);
    *(_OWORD *)(v50 + 24) = *(_OWORD *)v16[2];
  }
  if ( !a1 )
  {
    v53 = v44 + v111;
    *(_QWORD *)(v15 + 112) = v24;
    v54 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v126 + 3) + a6 + 208;
    v55 = *(_QWORD *)(a3 + 112);
    v56 = *(_DWORD *)(v17 + 84) + v27 * v53;
    v57 = v114;
    v116[0] = v15;
    v116[1] = v54;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v55 + 24) + 64LL))(*(_QWORD *)(v114 + 32), a10, v116);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v59 = *(_QWORD *)(*(_QWORD *)(v114 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v59 + 16) += v27;
    v60 = *(_QWORD *)(*(_QWORD *)(v57 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v60 + 24) += v56;
    v61 = 192 * LockArray_high;
    ++*(_QWORD *)(v61 + *((_QWORD *)a5 + 2529) + 32);
    *(_QWORD *)(v61 + *((_QWORD *)a5 + 2529) + 48) += v27;
    *(_QWORD *)(v61 + *((_QWORD *)a5 + 2529) + 56) += v56;
    return;
  }
  v62 = a11;
  if ( !a11 )
  {
    v103 = 1;
    v63 = *a9;
    v62 = &a9[82 * v63 + 2];
    *a9 = v63 + 1;
  }
  memset(v62, 0, 0x148uLL);
  v64 = a4;
  v124 = v62 + 56;
  v65 = *v64;
  *((_BYTE *)v62 + 177) |= 0x40u;
  *((_BYTE *)v62 + 176) |= 0x10u;
  v66 = *((_BYTE *)v62 + 177);
  v62[9] = -1;
  v62[10] = 255;
  *((_BYTE *)v62 + 88) ^= (*((_BYTE *)v62 + 88) ^ (2 * a7)) & 4;
  *((_BYTE *)v62 + 177) = v66 ^ (v66 ^ (2 * a7)) & 8;
  *((_QWORD *)v62 + 1) = v65;
  *((_BYTE *)v62 + 178) ^= (*((_BYTE *)v62 + 178) ^ (2 * a7)) & 0x40;
  *(_QWORD *)(v62 + 45) = *(_QWORD *)v64[2];
  v62[47] = *((_DWORD *)v64 + 15);
  memmove(v62 + 56, *(const void **)(v64[4] + 16LL), *(unsigned __int16 *)(*((_QWORD *)a5 + 2) + 6LL));
  v67 = v115;
  *((_QWORD *)v62 + 30) = v62 + 56;
  v127 = v62 + 60;
  v62[8] = *((unsigned __int16 *)v64 + 28);
  v68 = (__int64 *)v64[4];
  *((_QWORD *)v62 + 25) = v68;
  v69 = *v68;
  *((_QWORD *)v62 + 27) = v69;
  *((_QWORD *)v62 + 26) = v67;
  *((_QWORD *)v62 + 24) = **(_QWORD **)(v69 + 8);
  if ( a5 == &Ipv4Global )
    v70 = v14 + 12;
  else
    v70 = v110 + 8;
  *((_QWORD *)v62 + 32) = v70;
  v71 = *((_QWORD *)v62 + 25);
  v62[62] = 1;
  if ( v71 && (*(_BYTE *)(v71 + 40) & 0x20) != 0 )
  {
    *((_BYTE *)v62 + 88) &= ~4u;
    *((_BYTE *)v62 + 89) |= 8u;
  }
  if ( v62[9] == -1 )
  {
    v72 = *(_BYTE *)(*(_QWORD *)(v67 + 8) + 448LL);
    if ( v72 )
      v73 = v72;
    else
      v73 = *(unsigned __int8 *)(*((_QWORD *)v62 + 24) + 96LL);
    v62[9] = v73;
  }
  v74 = v62[10];
  v75 = *((_QWORD *)v62 + 1);
  v76 = 0LL;
  if ( v74 == 255 )
    v74 = 0;
  v77 = 0;
  v62[10] = v74;
  v78 = 0;
  *((_WORD *)v62 + 30) = *((_WORD *)a5 + 21);
  v105 = (char *)&v104;
  v104 = 0LL;
  v79 = *(_QWORD *)(v75 + 144);
  v120 = 0;
  if ( (v79 & 4) != 0 )
  {
    v78 = 1;
  }
  else
  {
    if ( (v79 & 8) == 0 )
      goto LABEL_84;
    v77 = 1;
    v120 = 1;
  }
  if ( v62[62] == 1 )
  {
    *((_BYTE *)v62 + 178) |= 8u;
    v76 = v104;
  }
LABEL_84:
  v80 = *(_QWORD **)(v75 + 8);
  if ( !*v80 )
  {
    if ( (*((_BYTE *)v62 + 177) & 1) == 0 )
    {
      v81 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v62 + 24) + 120LL) + 18080LL));
      v82 = v81;
      if ( !v81 )
      {
        IppCompleteAndFreePacketList(v62, 0LL);
LABEL_97:
        v76 = v104;
        goto LABEL_98;
      }
      v83 = v81;
      v84 = 2LL;
      do
      {
        v83 += 128LL;
        v85 = *(_OWORD *)v62;
        v62 += 32;
        *(_OWORD *)(v83 - 128) = v85;
        *(_OWORD *)(v83 - 112) = *((_OWORD *)v62 - 7);
        *(_OWORD *)(v83 - 96) = *((_OWORD *)v62 - 6);
        *(_OWORD *)(v83 - 80) = *((_OWORD *)v62 - 5);
        *(_OWORD *)(v83 - 64) = *((_OWORD *)v62 - 4);
        *(_OWORD *)(v83 - 48) = *((_OWORD *)v62 - 3);
        *(_OWORD *)(v83 - 32) = *((_OWORD *)v62 - 2);
        *(_OWORD *)(v83 - 16) = *((_OWORD *)v62 - 1);
        --v84;
      }
      while ( v84 );
      *(_OWORD *)v83 = *(_OWORD *)v62;
      *(_OWORD *)(v83 + 16) = *((_OWORD *)v62 + 1);
      *(_OWORD *)(v83 + 32) = *((_OWORD *)v62 + 2);
      *(_OWORD *)(v83 + 48) = *((_OWORD *)v62 + 3);
      *(_QWORD *)(v83 + 64) = *((_QWORD *)v62 + 8);
      if ( (_OWORD *)*v127 == v124 )
        *(_QWORD *)(v82 + 240) = v82 + 224;
      *(_BYTE *)(v82 + 177) |= 1u;
      v62 = (int *)v82;
      *(_QWORD *)v82 = 0LL;
    }
    v86 = *((_BYTE *)v62 + 176);
    if ( (v86 & 0x10) != 0 )
    {
      v87 = *((_QWORD *)v62 + 25);
      if ( v87 )
      {
        if ( (v86 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v87 + 144));
          *(_DWORD *)(v87 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v62 + 176) |= 0x20u;
        }
LABEL_111:
        v93 = *((_QWORD *)v62 + 26);
        if ( v93 && *((char *)v62 + 176) >= 0 )
        {
          if ( *(_DWORD *)v93 == 1634496585 )
          {
            v94 = *(_QWORD *)(v93 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v94
                                              + (unsigned int)(*(_DWORD *)(v94 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v94 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v94 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v93 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
          }
          *((_BYTE *)v62 + 176) |= 0x80u;
        }
        HIDWORD(v125) = HIDWORD(v79);
        if ( v78 )
        {
          v95 = v79 & 0xFFFFFFF0 | 8;
        }
        else
        {
          if ( !v77 )
          {
LABEL_124:
            *(_QWORD *)v105 = v62;
            v105 = (char *)v62;
            goto LABEL_97;
          }
          v95 = v79 & 0xFFFFFFE4 | 0x10;
        }
        LODWORD(v125) = v95;
        *(_QWORD *)(v75 + 144) = v125;
        goto LABEL_124;
      }
      v91 = *((_QWORD *)v62 + 27);
      if ( !v91 || (v86 & 0x40) != 0 )
        goto LABEL_111;
      CarAcquireCacheAwareReference(*(_QWORD *)(v91 + 32), 1LL);
    }
    else
    {
      v92 = *((_QWORD *)v62 + 27);
      if ( !v92 || (v86 & 0x40) != 0 )
        goto LABEL_111;
      _InterlockedIncrement((volatile signed __int32 *)(v92 + 4));
    }
    *((_BYTE *)v62 + 176) |= 0x40u;
    goto LABEL_111;
  }
  v96 = *(_QWORD **)(v75 + 8);
  if ( v80 )
  {
    while ( 1 )
    {
      v97 = (_QWORD *)*v96;
      *v96 = 0LL;
      *(_QWORD *)(v75 + 8) = v96;
      ClonePacket = IppCreateClonePacket(v62, a5);
      *v96 = v97;
      *(_QWORD *)(v75 + 8) = v80;
      if ( !ClonePacket )
        break;
      IppSetNdisChecksumForLoopbackPacket(
        *(_QWORD *)(ClonePacket + 8),
        v78,
        v120,
        *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
      *((_QWORD *)v99 + 2) = 0LL;
      *((_QWORD *)v99 + 3) = 0LL;
      *(_QWORD *)v105 = v99;
      v105 = v99;
      v96 = (_QWORD *)*v96;
      if ( !v96 )
        goto LABEL_97;
    }
    if ( v104 )
      IppCompleteAndFreePacketList(v104, 0LL);
    goto LABEL_140;
  }
LABEL_98:
  if ( v76 )
  {
    v107 = 0LL;
    v108 = &v107;
    v88 = 0;
    while ( v76 )
    {
      v104 = *(char **)v76;
      *(_QWORD *)v76 = 0LL;
      v89 = &v104;
      if ( v105 != v76 )
        v89 = (char **)v105;
      ++v88;
      v105 = (char *)v89;
      v90 = *(_QWORD *)(*((_QWORD *)v76 + 26) + 8LL);
      v76[177] &= ~0x40u;
      *v108 = (__int64)v76;
      v108 = (__int64 *)v76;
      *(_QWORD *)(*((_QWORD *)v76 + 1) + 272LL) = *(unsigned int *)(v90 + 8);
      v76 = v104;
    }
    if ( v107 )
    {
      v101 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a5 + 2266);
      if ( a5[4534] <= (unsigned int)a5[4372] )
      {
        if ( v107 )
        {
          **((_QWORD **)a5 + 2265) = v107;
          *((_QWORD *)a5 + 2265) = v108;
        }
        a5[4534] += v88;
        if ( !*((_BYTE *)a5 + 18152) && !*((_BYTE *)a5 + 18153) )
        {
          BugCheckOnFailure = (void *)*((_QWORD *)a5 + 2270);
          *((_BYTE *)a5 + 18153) = 1;
          Parameter = a5;
          v118 = v101;
          KeExpandKernelStackAndCalloutEx(
            IppLoopbackTransmitCalloutRoutine,
            &Parameter,
            0x4800uLL,
            0,
            BugCheckOnFailure);
        }
      }
      else
      {
        LOBYTE(v100) = 1;
        IppCompleteAndFreePacketList(v107, v100);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)a5 + 2266, v101);
    }
  }
LABEL_140:
  if ( v103 )
    --*a9;
}
