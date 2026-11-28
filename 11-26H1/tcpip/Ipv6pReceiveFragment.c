/*
 * XREFs of Ipv6pReceiveFragment @ 0x140113AC8
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x140113A70 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     IppCreateInReassemblySet @ 0x14001986C (IppCreateInReassemblySet.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindNlExtensionHeaderClient @ 0x1400B38A0 (IppFindNlExtensionHeaderClient.c)
 *     IppFindNlFinalHeaderClient @ 0x1400EE110 (IppFindNlFinalHeaderClient.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     Ipv6pFragmentLookup @ 0x140103654 (Ipv6pFragmentLookup.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x14010B674 (IppInspectFragmentIn.c)
 *     IppReassemblyFindLocation @ 0x14010DEB8 (IppReassemblyFindLocation.c)
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyInsertFragment @ 0x14010F5A4 (IppReassemblyInsertFragment.c)
 *     IppCheckReassemblyQuota @ 0x14010FDF0 (IppCheckReassemblyQuota.c)
 *     IppIncreaseReassemblySize @ 0x14011120C (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1401475A0 (IPsecVerifyFragment.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // r13
  _LIST_ENTRY *Blink; // r15
  __int64 LockArray_high; // r12
  _LIST_ENTRY *v7; // rdi
  _DWORD *v8; // r14
  __int64 v9; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  int v11; // esi
  _BYTE *DataBuffer; // rax
  unsigned __int8 *v13; // rsi
  __int16 v14; // ax
  __int16 v15; // r14
  __int16 v16; // ax
  char v17; // di
  char v18; // r9
  __int64 v19; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  KIRQL v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // r8
  _DWORD *v25; // r9
  int v26; // ecx
  unsigned __int16 v27; // dx
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  _QWORD *v31; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rsi
  int v36; // eax
  unsigned int v37; // r8d
  __int64 v38; // r9
  _QWORD *v39; // r10
  unsigned __int64 v40; // r10
  __int16 v41; // ax
  __int64 v42; // rax
  __int64 v43; // r8
  __int16 v44; // cx
  __int64 v45; // r8
  int v46; // eax
  __int64 v47; // rax
  int v48; // [rsp+28h] [rbp-81h]
  _DWORD *v49; // [rsp+60h] [rbp-49h]
  _LIST_ENTRY *v50; // [rsp+68h] [rbp-41h]
  __int64 v51; // [rsp+70h] [rbp-39h]
  __int64 *Location; // [rsp+70h] [rbp-39h]
  __int64 v53; // [rsp+78h] [rbp-31h] BYREF
  _LIST_ENTRY *v54; // [rsp+80h] [rbp-29h]
  __int128 v55; // [rsp+88h] [rbp-21h] BYREF
  _DWORD *v56; // [rsp+98h] [rbp-11h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE *v58; // [rsp+A8h] [rbp-1h]
  unsigned __int64 v59; // [rsp+B0h] [rbp+7h]
  KIRQL NewIrql; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int16 v61; // [rsp+118h] [rbp+6Fh]
  _QWORD *v62; // [rsp+120h] [rbp+77h] BYREF
  PVOID P; // [rsp+128h] [rbp+7Fh] BYREF

  LODWORD(v53) = 18;
  NewIrql = 0;
  v2 = *(_QWORD *)(a1 + 8);
  v51 = v2;
  v3 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  v4 = *(_QWORD *)(v2 + 8);
  v57 = 0LL;
  v55 = 0LL;
  if ( !v3 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v54 = *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 216) + 8LL);
  Blink = v54->Flink[2].Blink;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = Blink[1266].Blink;
  v50 = v7;
  v8 = (_DWORD *)*((_QWORD *)&v54[56].Flink->Flink + LockArray_high);
  v9 = LockArray_high << 8;
  v49 = v8;
  ++*v8;
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    ++*(_LIST_ENTRY **)((char *)&v7[8].Blink + v9);
  else
    ++*(_DWORD *)((char *)&v7[8].Flink + v9 + 4);
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 && !HIBYTE(Blink[1232].Blink) )
  {
    v11 = 16;
    goto LABEL_74;
  }
  if ( (*(_BYTE *)(a1 + 185) & 4) != 0 )
  {
    v11 = 15;
    v48 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
LABEL_14:
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, v48, 0);
    goto LABEL_74;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v4, 8u, 0LL, 1u, 0);
  v58 = DataBuffer;
  v13 = DataBuffer;
  if ( !DataBuffer )
  {
    v11 = 3;
    if ( *(_DWORD *)(v4 + 24) < 8u )
    {
      v48 = 0x4000000;
      goto LABEL_14;
    }
LABEL_74:
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      v36 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    else
      v36 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    if ( !v36 )
    {
      ++v8[2];
      ++*(_DWORD *)((char *)&v7[9].Flink + v9 + 4);
    }
    goto LABEL_98;
  }
  if ( !*DataBuffer )
  {
    v11 = 7;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_74;
  }
  v14 = *((_WORD *)DataBuffer + 1);
  v15 = __ROR2__(v14 & 0xF8FF, 8);
  v61 = v15;
  if ( !HIDWORD(Blink[1403].Blink) && (v15 || (v14 & 0x100) != 0) )
  {
    v11 = 1;
LABEL_24:
    v8 = v49;
    goto LABEL_74;
  }
  if ( (int)IppInspectFragmentIn(
              41,
              *(_QWORD *)(a1 + 264),
              *(_QWORD *)(a1 + 216),
              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)v13 + 1),
              v15,
              *(_DWORD *)(v4 + 24) - 8,
              v51) >= 1 )
  {
    v11 = 2;
    goto LABEL_24;
  }
  LOWORD(v62) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v4, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v15 )
  {
    if ( !_bittest16((const signed __int16 *)v13 + 1, 8u) )
    {
      v16 = (__int16)v62;
      *(_BYTE *)(a1 + 187) |= 1u;
      *(_WORD *)(a1 + 290) = v16;
      ++v49[1];
      ++*(_DWORD *)((char *)&v7[9].Flink + v9);
      *(_DWORD *)(a1 + 44) = *v13;
      return;
    }
    LODWORD(v62) = *v13;
    LODWORD(P) = 0;
    v56 = 0LL;
    v17 = 0;
    if ( (int)NetioPhSkipAllIpv6Options(v4, 0LL, &v62, &P) >= 0 )
    {
      if ( (unsigned int)((_DWORD)v62 - 50) <= 1 )
      {
        IppFindNlExtensionHeaderClient((__int64)Blink, (int)v62, v51, &v56);
        v18 = 1;
      }
      else
      {
        IppFindNlFinalHeaderClient((__int64)Blink, (int)v62, &v56);
      }
      if ( v56 && *v56 > *(_DWORD *)(v4 + 24) )
        v17 = v18;
    }
    if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v4, (ULONG)P, 0) < 0 )
      __int2c();
    if ( v17 )
    {
      v11 = 17;
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 3u, 0, 0);
LABEL_98:
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
        v46 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      else
        v46 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
      if ( v46 )
      {
        ++v49[2];
        ++*(_LIST_ENTRY **)((char *)&v50[9].Blink + v9);
      }
      if ( (byte_14023682E & 0x10) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v11,
          2,
          (char)v54->Blink);
      v47 = *(_QWORD *)(a1 + 8);
      if ( v47 )
        *(_DWORD *)(v47 + 140) = -1073741285;
      goto LABEL_107;
    }
  }
  v19 = *((unsigned int *)v13 + 1);
  v62 = *(_QWORD **)(a1 + 280);
  v20 = Ipv6pFragmentLookup(v54, v19, v62, &NewIrql);
  v21 = NewIrql;
  v22 = (__int64)v20;
  if ( v20 )
  {
    if ( LODWORD(v20[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v20[8].Linkage.Blink) = 0;
  }
  else
  {
    v23 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)&Blink[1397],
            *(void **)(a1 + 280),
            (__int64)v54,
            *((unsigned int *)v13 + 1),
            NewIrql);
    v22 = v23;
    if ( !v23 )
    {
      v11 = 3;
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v24,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_73;
    }
    *(_DWORD *)(v23 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v51, *(_QWORD *)(v22 + 208)) < 0 && (byte_14023682D & 0x20) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      (char)v54->Blink,
      23);
  v25 = v62;
  *(_DWORD *)(v22 + 184) |= *(_DWORD *)(v51 + 136) & 0xFFF00003;
  *(_DWORD *)(v22 + 184) |= 1 << ((*v25 >> 12) & 3);
  if ( *(_DWORD *)(v4 + 24) + (unsigned int)v61 > 0xFFFF )
  {
    v11 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)&Blink[1397], v22, v21);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
LABEL_73:
    v8 = v49;
    v7 = v50;
    goto LABEL_74;
  }
  if ( (int)IPsecVerifyFragment((int)v22 + 192, v51, Blink[1].Blink, (int)v25 + 8, (__int64)(v25 + 6)) < 0 )
  {
    v11 = 8;
LABEL_55:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)&Blink[1397], v22, v21);
    goto LABEL_98;
  }
  v26 = *(_DWORD *)(v4 + 24);
  v27 = v61;
  if ( !v26 && (v61 || (*((_WORD *)v13 + 1) & 0x100) != 0) )
  {
    v11 = 9;
    goto LABEL_55;
  }
  if ( (*((_WORD *)v13 + 1) & 0x100) != 0 )
  {
    if ( (v26 & 7) != 0 )
    {
      v11 = 6;
      IppDeleteFromReassemblySet((KSPIN_LOCK *)&Blink[1397], v22, v21);
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
      goto LABEL_73;
    }
    v37 = *(_DWORD *)(v22 + 140);
    if ( v37 == -1 || v26 + (unsigned int)v61 <= v37 )
      goto LABEL_66;
LABEL_80:
    v11 = 11;
    goto LABEL_55;
  }
  v28 = *(_DWORD *)(v22 + 140);
  v29 = v61 + v26;
  if ( v28 == -1 )
  {
    v30 = *(unsigned __int16 *)(v22 + 84);
    *(_DWORD *)(v22 + 140) = v29;
    if ( v30 <= v29 && *(unsigned __int16 *)(v22 + 86) <= v29 )
      goto LABEL_66;
    goto LABEL_80;
  }
  if ( v29 != v28 )
  {
    v11 = 10;
    goto LABEL_55;
  }
LABEL_66:
  Location = IppReassemblyFindLocation((__int64)Blink, v22, v27, *(_WORD *)(v4 + 24), v21, &v53);
  if ( !Location )
  {
    v11 = v53;
    goto LABEL_98;
  }
  v31 = (_QWORD *)((MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v62 = v31;
  if ( (unsigned __int64)v31 >= 0xFFFFFFFFFFFFFFF0uLL )
    goto LABEL_72;
  v32 = (unsigned __int64)v31 + *(unsigned int *)(v4 + 24) + 16;
  if ( v32 < (unsigned __int64)(v31 + 2) )
    goto LABEL_72;
  v55 = 1uLL;
  v33 = ExAllocatePool3(66LL, v32, 1701990473LL, &v55, 1);
  P = (PVOID)v33;
  v35 = v33;
  if ( !v33 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v34,
        L"shim for IPv6 reassembly (IPNG)");
LABEL_72:
    v11 = 3;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)&Blink[1397], v22, v21);
    goto LABEL_73;
  }
  v38 = *(unsigned int *)(v4 + 24);
  v39 = v62 + 2;
  *(_QWORD *)(v33 + 16) = 0LL;
  v40 = (unsigned __int64)v39 + v33;
  *(_WORD *)(v33 + 26) = 0;
  v59 = v40;
  *(_DWORD *)(v33 + 56) = v38;
  *(_QWORD *)(v33 + 48) = v40 & 0xFFFFFFFFFFFFF000uLL;
  *(_WORD *)(v33 + 24) = 8 * (((v40 & 0xFFF) + v38 + 4095) >> 12) + 48;
  *(_DWORD *)(v33 + 60) = v40 & 0xFFF;
  MmBuildMdlForNonPagedPool((PMDL)(v33 + 16));
  *(_WORD *)(v35 + 8) = *(_WORD *)(v4 + 24);
  *(_WORD *)(v35 + 10) = v61;
  *(_QWORD *)v35 = 0LL;
  if ( Location == (__int64 *)(v22 + 96) )
  {
    *(_BYTE *)(v22 + 190) = *v58;
    *(_DWORD *)(v22 + 216) = *(_DWORD *)(a1 + 316);
    *(_BYTE *)(v22 + 220) = *(_BYTE *)(a1 + 312);
    v41 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v22 + 136) = v41;
    if ( v41 )
    {
      v55 = 1uLL;
      v42 = ExAllocatePool3(64LL, *(unsigned __int16 *)(v22 + 136), 1701990473LL, &v55, 1);
      *(_QWORD *)(v22 + 128) = v42;
      if ( !v42 )
      {
        v11 = 3;
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v43,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)&Blink[1397], v22, v21);
        ExFreePoolWithTag(P, 0);
        goto LABEL_73;
      }
      IppIncreaseReassemblySize(
        (__int64)&Blink[1397],
        v22,
        *(unsigned __int16 *)(v22 + 136),
        *(unsigned __int16 *)(v22 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v4 + 32),
        (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v22 + 128),
        *(unsigned __int16 *)(v22 + 136),
        &v57);
      v44 = *(_WORD *)(a1 + 290);
    }
    else
    {
      v44 = 6;
    }
    *(_WORD *)(v22 + 188) = v44;
    v21 = NewIrql;
    *(_QWORD *)(v22 + 144) = **(_QWORD **)(a1 + 280);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v59, *(unsigned int *)(v4 + 24), &v57);
  IppReassemblyInsertFragment(v22, Location, v35);
  IppIncreaseReassemblySize((__int64)&Blink[1397], v22, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
  LOBYTE(v45) = v21;
  if ( *(unsigned __int16 *)(v22 + 84) == *(_DWORD *)(v22 + 140) )
    Ipv6pReassembleDatagram(a1, v22, v45);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)&Blink[1397], v22, v21);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_107:
  *(_DWORD *)(a1 + 44) = 59;
}
