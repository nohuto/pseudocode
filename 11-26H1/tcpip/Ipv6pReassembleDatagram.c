/*
 * XREFs of Ipv6pReassembleDatagram @ 0x14014C35C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x14001B860 (IppRemoveFromReassemblySet.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppReceiveHeaders @ 0x14006EDA4 (IppReceiveHeaders.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x14010FCF4 (IppReassembleEcnField.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x140113918 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v4; // edi
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 LockArray_high; // rsi
  __int64 v9; // r13
  __int64 v10; // rsi
  ULONG v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // r8
  __int64 v17; // r13
  _OWORD *v18; // rdi
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 *i; // r14
  int v23; // eax
  __int64 Pool3; // rax
  _QWORD *v25; // rbx
  _DEVICE_OBJECT *v26; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-58h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-58h]
  _QWORD v31[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+88h] [rbp+10h]
  unsigned int v34; // [rsp+88h] [rbp+10h]
  __int64 v35; // [rsp+98h] [rbp+20h]

  v4 = *(unsigned __int16 *)(a2 + 136);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v33 = v4 + *(_DWORD *)(a2 + 140);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 20264) + (LockArray_high << 8);
  v35 = v9;
  if ( v33 <= 0xFFFF )
  {
    v11 = v4 + 40;
    if ( *(unsigned __int16 *)(a2 + 188) > v11 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Next header offset is larger than Reassembly buffer size.");
    if ( *(unsigned __int16 *)(a2 + 188) > v11 )
      goto LABEL_7;
    v14 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
    v15 = v14;
    if ( v14 )
    {
      v17 = *(_QWORD *)(v14 + 8);
      if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v17, v11, 0) >= 0 )
      {
        v31[0] = NdisGetDataBuffer((PNET_BUFFER)v17, v11, 0LL, 1u, 0);
        v18 = IppCopyPacket(a1);
        if ( v18 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v33, 8);
          v19 = v31[0];
          v34 = v33 + 40;
          *(_OWORD *)v31[0] = *(_OWORD *)(a2 + 144);
          *(_OWORD *)(v19 + 16) = *(_OWORD *)(a2 + 160);
          *(_QWORD *)(v19 + 32) = *(_QWORD *)(a2 + 176);
          memmove((void *)(v19 + 40), *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
          *(_BYTE *)(*(unsigned __int16 *)(a2 + 188) + v31[0]) = *(_BYTE *)(a2 + 190);
          v20 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 144) |= v20 << 12;
          v21 = v31[0];
          *(_DWORD *)(v17 + 92) ^= ((unsigned __int8)v20 ^ (unsigned __int8)*(_DWORD *)(v17 + 92)) & 3;
          *((_DWORD *)v18 + 79) = *(_DWORD *)(a2 + 216);
          LOBYTE(v20) = *(_BYTE *)(a2 + 220);
          *((_BYTE *)v18 + 184) |= 8u;
          *((_BYTE *)v18 + 312) = v20;
          *((_QWORD *)v18 + 1) = v15;
          *((_QWORD *)v18 + 35) = v21;
          if ( *((_OWORD **)v18 + 31) != (_OWORD *)((char *)v18 + 232) )
            *((_QWORD *)v18 + 31) = v21 + 24;
          *((_QWORD *)v18 + 33) = v21 + 8;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
          for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
            NetioExpandNetBuffer(v17, i + 2, *((unsigned int *)i + 14));
          if ( *(_DWORD *)(v17 + 24) <= v34 )
          {
            v9 = v35;
            ++*(_DWORD *)(v35 + 4);
            ++*(_DWORD *)(v10 + 144);
            v23 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v15);
            if ( v23 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v15) < 0
                && (byte_14023682D & 0x20) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_REASSEMBLY_WFP,
                  &MICROSOFT_TCPIP_PROVIDER,
                  0,
                  *(_DWORD *)(v6 + 8),
                  23);
              }
              *(_QWORD *)(v15 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 184) & 8) == 0 )
              {
                IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v18 + 25) + 40LL), v18);
                return;
              }
              v31[1] = 0LL;
              v31[0] = 1LL;
              Pool3 = ExAllocatePool3(64LL, 16LL, 1769435209LL, v31, 1);
              v25 = (_QWORD *)Pool3;
              if ( Pool3 )
              {
                v26 = IppDeviceObject;
                *(_QWORD *)(Pool3 + 8) = v18;
                WorkItem = IoAllocateWorkItem(v26);
                *v25 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v25);
                  return;
                }
                IppCompleteAndFreePacketList(v18, 0);
                ExFreePoolWithTag(v25, 0);
              }
              else
              {
                IppCompleteAndFreePacketList(v18, 0);
              }
              goto LABEL_36;
            }
            if ( (byte_14023682D & 0x40) != 0 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                23,
                v23);
          }
          else
          {
            if ( (byte_14023682D & 0x40) != 0 )
            {
              LODWORD(AlignOffseta) = 23;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                AlignOffseta);
            }
            v9 = v35;
          }
          IppCompleteAndFreePacketList(v18, 0);
          goto LABEL_38;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
      NetioDereferenceNetBufferList(v15, 0LL);
      v9 = v35;
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), a2, a3);
    }
LABEL_36:
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_38;
  }
  if ( (byte_14023682D & 0x40) != 0 )
  {
    LODWORD(AlignOffset) = 23;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v6 + 8),
      AlignOffset);
  }
LABEL_7:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), a2, a3);
LABEL_38:
  ++*(_DWORD *)(v9 + 8);
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v13, v12);
  if ( IsEnabledDeviceUsageNoInline )
    ++*(_QWORD *)(v10 + 152);
  else
    ++*(_DWORD *)(v10 + 148);
}
