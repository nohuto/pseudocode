/*
 * XREFs of Ipv4pReassembleDatagram
 * Callers:
 *     Ipv4pReceiveFragment
 * Callees:
 *     Feature_1910228280__private_IsEnabledDeviceUsageNoInline
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppReassembleEcnField
 *     IppReceiveHeaders
 *     IppRemoveFromReassemblySet
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     Ipv4pFillPacketChecksum
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v4; // esi
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 LockArray_high; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // r13
  _OWORD *v15; // rsi
  char v16; // al
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 **i; // r14
  __int64 v19; // r14
  int v20; // eax
  __int64 result; // rax
  int v22; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-58h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  _DWORD *DataBuffer; // [rsp+30h] [rbp-48h]
  unsigned int v28; // [rsp+88h] [rbp+10h]
  unsigned int v29; // [rsp+88h] [rbp+10h]
  __int64 v30; // [rsp+98h] [rbp+20h]

  v4 = *(unsigned __int16 *)(a2 + 136);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v28 = v4 + *(_DWORD *)(a2 + 140);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 20264) + (LockArray_high << 8);
  v30 = v9;
  if ( v28 > 0xFFEB )
  {
    if ( (unk_14023682D & 0x40) != 0 )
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
    v19 = v30;
    goto LABEL_37;
  }
  LOBYTE(v25) = 0;
  LODWORD(AlignOffset) = 0;
  v11 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          (__int64)IppReassemblyNetBufferListsComplete,
          a2,
          0LL,
          0LL,
          AlignOffset,
          v25);
  v12 = v11;
  if ( !v11 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), a2, a3);
    goto LABEL_34;
  }
  v14 = *(_QWORD *)(v11 + 8);
  if ( NetioRetreatNetBuffer((_NET_BUFFER *)v14, v4 + 20, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v14, v4 + 20, 0LL, 1u, 0), (v15 = IppCopyPacket(a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
    NetioDereferenceNetBufferList(v12, 0LL);
LABEL_34:
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IPv4 reassembly structures (IPNG)");
    }
    goto LABEL_36;
  }
  v29 = v28 + 20;
  *(_WORD *)(a2 + 146) = __ROR2__(v29, 8);
  *(_WORD *)(a2 + 150) = 0;
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 144);
  DataBuffer[4] = *(_DWORD *)(a2 + 160);
  memmove(DataBuffer + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum((_NET_BUFFER *)v14);
  *(_DWORD *)(v14 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v14 + 92)) & 3;
  *((_DWORD *)v15 + 79) = *(_DWORD *)(a2 + 216);
  v16 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v15 + 184) |= 8u;
  *((_BYTE *)v15 + 312) = v16;
  *((_QWORD *)v15 + 1) = v12;
  *((_QWORD *)v15 + 35) = DataBuffer;
  if ( *((_OWORD **)v15 + 31) != (_OWORD *)((char *)v15 + 232) )
  {
    *((_QWORD *)v15 + 31) = DataBuffer + 4;
  }
  if ( (Feature_1910228280__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_1910228280__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_1910228280__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)v15 + 33) = *((_QWORD *)v15 + 35) + 12LL;
  }
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
  for ( i = *(__int64 ***)(a2 + 96); i; i = (__int64 **)*i )
  {
    NetioExpandNetBuffer(v14, (__int64)(i + 2), *((unsigned int *)i + 14));
  }
  if ( *(_DWORD *)(v14 + 24) > v29 )
  {
    if ( (unk_14023682D & 0x40) != 0 )
    {
      LODWORD(AlignOffseta) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        AlignOffseta);
    }
    v19 = v30;
LABEL_23:
    IppCompleteAndFreePacketList(v15, 0);
LABEL_37:
    ++*(_DWORD *)(v19 + 8);
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v22 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v22 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v22 )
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
  v19 = v30;
  ++*(_DWORD *)(v30 + 4);
  ++*(_DWORD *)(v10 + 144);
  v20 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v12);
  if ( v20 < 0 )
  {
    if ( (unk_14023682D & 0x40) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        2,
        v20);
    }
    goto LABEL_23;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v12) < 0 && (unk_14023682D & 0x20) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(_DWORD *)(v6 + 8),
      2);
  }
  *(_QWORD *)(v12 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
  {
    KeBugCheck(0x4Fu);
  }
  return (__int64)IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v15 + 25) + 40LL), v15);
}
