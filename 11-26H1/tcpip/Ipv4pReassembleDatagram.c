/*
 * XREFs of Ipv4pReassembleDatagram @ 0x140149AEC
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x14001B860 (IppRemoveFromReassemblySet.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppReceiveHeaders @ 0x14006EDA4 (IppReceiveHeaders.c)
 *     Ipv4pFillPacketChecksum @ 0x1400DB6D0 (Ipv4pFillPacketChecksum.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x14010FCF4 (IppReassembleEcnField.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x140113918 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1910228280__private_IsEnabledDeviceUsageNoInline @ 0x1401A55A0 (Feature_1910228280__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v4; // esi
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 LockArray_high; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r8
  __int64 v16; // r13
  _OWORD *v17; // rsi
  char v18; // al
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *i; // r14
  __int64 v21; // r14
  int v22; // eax
  __int64 result; // rax
  int v24; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-58h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-58h]
  _DWORD *DataBuffer; // [rsp+30h] [rbp-48h]
  unsigned int v29; // [rsp+88h] [rbp+10h]
  unsigned int v30; // [rsp+88h] [rbp+10h]
  __int64 v31; // [rsp+98h] [rbp+20h]

  v4 = *(unsigned __int16 *)(a2 + 136);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v29 = v4 + *(_DWORD *)(a2 + 140);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 20264) + (LockArray_high << 8);
  v31 = v9;
  if ( v29 > 0xFFEB )
  {
    if ( (byte_14023682D & 0x40) != 0 )
    {
      LODWORD(AlignOffset) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        AlignOffset);
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), a2, a3);
LABEL_36:
    v21 = v31;
    goto LABEL_37;
  }
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), a2, a3);
    goto LABEL_34;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v16, v4 + 20, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v4 + 20, 0LL, 1u, 0), (v17 = IppCopyPacket(a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
    NetioDereferenceNetBufferList(v14, 0LL);
LABEL_34:
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 reassembly structures (IPNG)");
    goto LABEL_36;
  }
  v30 = v29 + 20;
  *(_WORD *)(a2 + 146) = __ROR2__(v30, 8);
  *(_WORD *)(a2 + 150) = 0;
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 144);
  DataBuffer[4] = *(_DWORD *)(a2 + 160);
  memmove(DataBuffer + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum(v16);
  *(_DWORD *)(v16 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v16 + 92)) & 3;
  *((_DWORD *)v17 + 79) = *(_DWORD *)(a2 + 216);
  v18 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v17 + 184) |= 8u;
  *((_BYTE *)v17 + 312) = v18;
  *((_QWORD *)v17 + 1) = v14;
  *((_QWORD *)v17 + 35) = DataBuffer;
  if ( *((_OWORD **)v17 + 31) != (_OWORD *)((char *)v17 + 232) )
    *((_QWORD *)v17 + 31) = DataBuffer + 4;
  if ( (Feature_1910228280__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_1910228280__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_1910228280__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    *((_QWORD *)v17 + 33) = *((_QWORD *)v17 + 35) + 12LL;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
  for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v16, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v16 + 24) > v30 )
  {
    if ( (byte_14023682D & 0x40) != 0 )
    {
      LODWORD(AlignOffseta) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        AlignOffseta);
    }
    v21 = v31;
LABEL_23:
    IppCompleteAndFreePacketList(v17, 0);
LABEL_37:
    ++*(_DWORD *)(v21 + 8);
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      v24 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    else
      v24 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v12, v11);
    if ( v24 )
    {
      result = *(_QWORD *)(v10 + 152) + 1LL;
      *(_QWORD *)(v10 + 152) = result;
    }
    else
    {
      result = (unsigned int)(*(_DWORD *)(v10 + 148) + 1);
      *(_DWORD *)(v10 + 148) = result;
    }
    return result;
  }
  v21 = v31;
  ++*(_DWORD *)(v31 + 4);
  ++*(_DWORD *)(v10 + 144);
  v22 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v14);
  if ( v22 < 0 )
  {
    if ( (byte_14023682D & 0x40) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        2,
        v22);
    goto LABEL_23;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0 && (byte_14023682D & 0x20) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(_DWORD *)(v6 + 8),
      2);
  *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
    KeBugCheck(0x4Fu);
  return (__int64)IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v17 + 25) + 40LL), v17);
}
