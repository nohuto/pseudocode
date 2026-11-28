/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C0011AB0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     IppIsUdpEspPacket @ 0x1C00AE640 (IppIsUdpEspPacket.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpIsInjectedByHandle @ 0x1C013D0D0 (WfpIsInjectedByHandle.c)
 *     WfpQueueRcvPacket @ 0x1C013D6B0 (WfpQueueRcvPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C016249C (WPP_SF__IPV4__IPV4_.c)
 */

_QWORD *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  ULONG v9; // esi
  struct _NET_BUFFER *v11; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v14; // rcx
  __int64 v15; // r12
  char *v16; // rdx
  bool v17; // zf
  __int16 v18; // dx
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r12
  int v22; // eax
  int **v23; // r12
  __int64 v24; // rax
  int v25; // ecx
  int v26; // eax
  char v27; // al
  bool v28; // bl
  _DWORD *v29; // rcx
  int v30; // eax
  __int64 DpcTimeCount; // r8
  _DWORD *v32; // rdx
  _DWORD *v33; // rcx
  int v34; // esi
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // eax
  _DWORD *v38; // rcx
  _QWORD *result; // rax
  int v40; // ebx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  HANDLE v44; // rcx
  int v45; // ecx
  BOOL v46; // r8d
  int v47; // r9d
  int v48; // ecx
  __int64 v49; // rcx
  int *v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  int v53; // ecx
  int *v54; // rcx
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+30h] [rbp-D0h]
  char v61; // [rsp+40h] [rbp-C0h]
  char *v62; // [rsp+48h] [rbp-B8h]
  int v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+50h] [rbp-B0h]
  int v66[2]; // [rsp+58h] [rbp-A8h]
  int v67[2]; // [rsp+58h] [rbp-A8h]
  BOOL v68; // [rsp+58h] [rbp-A8h]
  int v69; // [rsp+60h] [rbp-A0h]
  _DWORD *v70; // [rsp+68h] [rbp-98h]
  HANDLE v71; // [rsp+68h] [rbp-98h]
  __int64 v72; // [rsp+70h] [rbp-90h]
  _WORD v73[2]; // [rsp+78h] [rbp-88h] BYREF
  int v74; // [rsp+7Ch] [rbp-84h]
  _QWORD *v75; // [rsp+80h] [rbp-80h]
  _WORD v76[2]; // [rsp+88h] [rbp-78h] BYREF
  int v77; // [rsp+8Ch] [rbp-74h]
  _QWORD *v78; // [rsp+90h] [rbp-70h]
  __int64 v79; // [rsp+98h] [rbp-68h]
  __int64 v80; // [rsp+A0h] [rbp-60h]
  __int64 v81; // [rsp+A8h] [rbp-58h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v83; // [rsp+C8h] [rbp-38h] BYREF
  int v84; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v85; // [rsp+E8h] [rbp-18h]
  __int64 v86; // [rsp+F0h] [rbp-10h]
  char v87; // [rsp+FCh] [rbp-4h]
  int v88; // [rsp+108h] [rbp+8h] BYREF
  __int64 v89; // [rsp+110h] [rbp+10h]
  __int64 v90; // [rsp+118h] [rbp+18h]
  char v91; // [rsp+124h] [rbp+24h]
  _DWORD v92[148]; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v93[148]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v94[18]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _QWORD v95[18]; // [rsp+660h] [rbp+560h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 42);
  v80 = a5;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  v79 = a4;
  v81 = a6;
  CurrentMdl = v11->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v14 = &MappedSystemVa[v11->CurrentMdlOffset];
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  *(_QWORD *)v66 = v15;
  if ( (int *)a2 == &Ipv4Global )
  {
    v16 = v14 + 12;
    v62 = v14 + 12;
    v9 = (unsigned __int8)(4 * (*v14 & 0xF));
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[9];
    v17 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v17 )
    {
      v18 = *((_WORD *)v14 + 3);
      if ( (__ROR2__(v18 & 0xFF1F, 8) & 0x1FFF) != 0 || (v18 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
      v16 = v14 + 12;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
  }
  else
  {
    v16 = v14 + 8;
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[6];
    *(_WORD *)(a1 + 282) = 6;
    v62 = v14 + 8;
  }
  if ( v9 )
  {
    v19 = v9 + v11->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, v9, 0, 0LL);
      v16 = v62;
    }
    else
    {
      v11->DataOffset += v9;
      v11->DataLength -= v9;
      v11->CurrentMdlOffset = v19;
    }
  }
  v20 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 176) >> 4)) & 1;
  v21 = *(_QWORD *)(*(_QWORD *)v15 + 120LL);
  v22 = (*(__int64 (__fastcall **)(char *))(v21 + 168))(v16);
  if ( v22 == 14 )
    goto LABEL_12;
  if ( *(_WORD *)(v21 + 28) != 23 )
  {
    if ( *v62 != 127 )
      goto LABEL_47;
LABEL_12:
    v23 = *(int ***)v66;
    goto LABEL_13;
  }
  if ( !*(_WORD *)v62
    && !*((_WORD *)v62 + 1)
    && !*((_WORD *)v62 + 2)
    && !*((_WORD *)v62 + 3)
    && !*((_WORD *)v62 + 4)
    && !*((_WORD *)v62 + 5)
    && !*((_WORD *)v62 + 6)
    && *((_WORD *)v62 + 7) == 256 )
  {
    goto LABEL_12;
  }
LABEL_47:
  v23 = *(int ***)v66;
  if ( v22 <= 1 )
  {
    v40 = *(_DWORD *)(*(_QWORD *)v66 + 8LL);
  }
  else if ( v22 >= 14 )
  {
    v40 = ***(_DWORD ***)v66;
  }
  else
  {
    v40 = *(_DWORD *)(*(_QWORD *)v66 + 4LL * v22 + 760) & 0xFFFFFFF;
  }
  v20 = v40 & 0xFFFFFFF;
LABEL_13:
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 24) = v62;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 208);
  v24 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(v24 + 24) == 1 )
    v25 = *(_DWORD *)(v24 + 156);
  else
    v25 = 0;
  *(_DWORD *)(a1 + 40) = v25;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v23;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v26 = 0;
  else
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  *(_DWORD *)(a1 + 64) = v26;
  v69 = v26;
  v27 = *(_BYTE *)(a1 + 16) & 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  v61 = v27;
  v72 = *(_QWORD *)(a1 + 32);
  v63 = *(_DWORD *)(a2 + 24);
  v28 = (*(_BYTE *)(a1 + 176) & 8) != 0;
  v29 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v70 = v29;
  v30 = *v29;
  if ( *v29 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v32 = v70 + 8;
LABEL_19:
    v33 = v32;
LABEL_20:
    *((_QWORD *)v33 + 4) = DpcTimeCount;
    goto LABEL_21;
  }
  switch ( v30 )
  {
    case 0:
      *v29 = 3;
      *(_QWORD *)v67 = v29 + 14;
      memset(v29 + 14, 0, 0x30uLL);
      memset(v70 + 2, 0, 0x30uLL);
      v33 = *(_DWORD **)v67;
      v70[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_20;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v32 = v29 + 4;
      goto LABEL_19;
    case 3:
      ++v29[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v33 = v29 + 14;
      goto LABEL_20;
  }
LABEL_21:
  if ( (gWfpPacketQueue & 1) == 0 )
    goto LABEL_22;
  if ( (v63 & 0xFFFFFFFB) == 0 )
  {
    v45 = *(_DWORD *)(a1 + 44);
    v71 = injectionHandle;
    v46 = (unsigned int)(v45 - 50) <= 1;
    v68 = v46;
    if ( v45 == 17 )
    {
      if ( (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v6 + 8)) )
      {
LABEL_86:
        v44 = v71;
        goto LABEL_87;
      }
      v46 = v68;
    }
    if ( !v46 )
      goto LABEL_22;
    goto LABEL_86;
  }
  v44 = qword_1C01C4098;
  if ( (unsigned int)(*(_DWORD *)(a1 + 44) - 50) > 1 )
    goto LABEL_22;
LABEL_87:
  if ( (unsigned __int8)WfpIsInjectedByHandle(v44, v6)
    || WfpQueueRcvPacket(v63, (int)v23, v69, v47, BugCheckOnFailure, v6, v60, v9) )
  {
LABEL_22:
    if ( !v63 || v63 == 4 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(0LL) )
      {
        v88 = 4097;
        v89 = 0LL;
        v90 = 0LL;
        memset(v92, 0, sizeof(v92));
        v65 = v61 != 0;
        if ( v28 )
          v65 = (v61 != 0) | 0x400;
        v92[10] = v9;
        v92[0] |= 0x804u;
        v53 = **v23;
        v92[1] |= 1u;
        v92[20] = v53;
        v75 = v94;
        v73[0] = 0;
        v74 = 9;
        memset(v94, 0, sizeof(v94));
        LODWORD(v94[6]) = 4;
        v34 = 1;
        LODWORD(v94[4]) = 1;
        LOBYTE(v94[5]) = *(_BYTE *)(v72 + 24);
        v94[7] = *(_QWORD *)(v72 + 8) + 16LL;
        v54 = v23[5];
        LODWORD(v94[1]) = _byteswap_ulong(***(_DWORD ***)(v72 + 16));
        LODWORD(v94[0]) = 3;
        LODWORD(v94[2]) = 3;
        LODWORD(v94[12]) = 3;
        LODWORD(v94[3]) = _byteswap_ulong(*(_DWORD *)v62);
        LODWORD(v94[13]) = v65;
        LODWORD(v94[9]) = *((_DWORD *)v23 + 2);
        LODWORD(v94[11]) = v69;
        LODWORD(v94[8]) = 3;
        LODWORD(v94[10]) = 3;
        LODWORD(v94[15]) = v54[5];
        LODWORD(v94[14]) = 3;
        LODWORD(v94[17]) = v54[6];
        v92[70] = *(_DWORD *)(a1 + 20);
        LODWORD(v94[16]) = 3;
        v55 = KfdClassify(0LL, v73, v92, v6, 0LL, &v88);
        if ( v55 )
        {
          WfpReportSysErrorAsNtStatus(v56, (int)"KfdClassify", v55);
        }
        else
        {
          if ( v88 != 4097 )
            goto LABEL_24;
          if ( (v91 & 1) != 0 )
          {
            v34 = 3;
            goto LABEL_25;
          }
        }
        WfpShimIndicateDiscardGeneral(0, (unsigned int)v73, (unsigned int)v92, v6, 0, (__int64)&v88);
        goto LABEL_25;
      }
    }
    else
    {
      if ( v63 != 41 )
      {
        v34 = 1;
        goto LABEL_25;
      }
      if ( (unsigned int)KfdIsLayerEmpty(2LL) )
      {
        v34 = 0;
        goto LABEL_25;
      }
      v84 = 4097;
      v85 = 0LL;
      v86 = 0LL;
      memset(v93, 0, sizeof(v93));
      v64 = v61 != 0;
      if ( v28 )
        v64 = (v61 != 0) | 0x400;
      v93[10] = v9;
      v93[0] |= 0x804u;
      v48 = **v23;
      v93[1] |= 1u;
      v93[20] = v48;
      v78 = v95;
      v76[0] = 2;
      v77 = 9;
      memset(v95, 0, sizeof(v95));
      LODWORD(v95[6]) = 4;
      v34 = 1;
      LODWORD(v95[4]) = 1;
      LOBYTE(v95[5]) = *(_BYTE *)(v72 + 24);
      v95[7] = *(_QWORD *)(v72 + 8) + 16LL;
      v49 = **(_QWORD **)(v72 + 16);
      v95[3] = v62;
      LODWORD(v95[13]) = v64;
      LODWORD(v95[9]) = *((_DWORD *)v23 + 2);
      v95[1] = v49;
      v50 = v23[5];
      LODWORD(v95[11]) = v69;
      LODWORD(v95[0]) = 11;
      LODWORD(v95[2]) = 11;
      LODWORD(v95[12]) = 3;
      LODWORD(v95[8]) = 3;
      LODWORD(v95[10]) = 3;
      LODWORD(v95[15]) = v50[5];
      LODWORD(v95[14]) = 3;
      LODWORD(v95[17]) = v50[6];
      v93[70] = *(_DWORD *)(a1 + 20);
      LODWORD(v95[16]) = 3;
      v51 = KfdClassify(2LL, v76, v93, v6, 0LL, &v84);
      if ( v51 )
      {
        WfpReportSysErrorAsNtStatus(v52, (int)"KfdClassify", v51);
LABEL_94:
        WfpShimIndicateDiscardGeneral(2, (unsigned int)v76, (unsigned int)v93, v6, 0, (__int64)&v84);
        goto LABEL_25;
      }
      if ( v84 == 4097 )
      {
        if ( (v87 & 1) != 0 )
        {
          v34 = 3;
          goto LABEL_25;
        }
        goto LABEL_94;
      }
    }
LABEL_24:
    v34 = 0;
LABEL_25:
    *(_DWORD *)(v6 + 136) &= ~0x800000u;
    goto LABEL_26;
  }
  v34 = 3;
LABEL_26:
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v83, 0, sizeof(v83));
    KeQueryDpcWatchdogInformation(&v83);
    v37 = v83.DpcTimeCount;
    v38 = v35 + 8;
LABEL_28:
    v38[10] += v37 - v38[8];
    goto LABEL_29;
  }
  if ( v36 == 2 )
  {
    v38 = v35 + 4;
    v37 = MEMORY[0xFFFFF78000000008];
    goto LABEL_28;
  }
  if ( v36 == 3 )
  {
    --v35[26];
    v38 = v35 + 14;
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    goto LABEL_28;
  }
LABEL_29:
  if ( v34 >= 1 )
  {
    v57 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v57 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v57 & 2) != 0 )
        v57 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids,
                (_DWORD)v62,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v34 == 1 )
    {
      v57 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v57 + 140) = -1073741285;
    }
    LODWORD(v57) = HIDWORD(KeGetPcr()[1].LockArray);
    v58 = v81;
    ++*(_DWORD *)(192 * v57 + *(_QWORD *)(a2 + 20232) + 176);
    result = *(_QWORD **)(v58 + 8);
    *result = a1;
    *(_QWORD *)(v58 + 8) = a1;
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    v41 = *(_DWORD *)(v6 + 140);
    switch ( v41 )
    {
      case 1073741862:
        v42 = 256;
        break;
      case -1073741249:
        v42 = 4;
        break;
      case -1071513340:
        v42 = 9;
        break;
      case -1073741790:
        v42 = 11;
        break;
      case -1073741250:
        v42 = 3;
        break;
      default:
        v42 = 266;
        break;
    }
    *(_DWORD *)(a1 + 296) = v42;
    if ( v42 == 3 && *(int **)(*(_QWORD *)(a1 + 192) + 120LL) == &Ipv6Global )
      *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    else
      *(_DWORD *)(a1 + 300) = 0;
    v43 = v79;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
    result = *(_QWORD **)(v43 + 8);
    *result = a1;
    *(_QWORD *)(v43 + 8) = a1;
  }
  else
  {
    *(_DWORD *)(v6 + 140) = 261;
    result = *(_QWORD **)(a3 + 8);
    *result = a1;
    *(_QWORD *)(a3 + 8) = a1;
  }
  return result;
}
