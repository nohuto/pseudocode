/*
 * XREFs of Ipv6pReassembleDatagram
 * Callers:
 *     Ipv6pReceiveFragment
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppReassembleEcnField
 *     IppReceiveHeaders
 *     IppRemoveFromReassemblySet
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NetioRetreatNetBuffer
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
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // r13
  _OWORD *v16; // rdi
  _POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B v17; // rax
  int v18; // eax
  _POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B v19; // rcx
  __int64 **i; // r14
  int v21; // eax
  _IO_WORKITEM **v22; // rax
  _IO_WORKITEM **v23; // rbx
  _DEVICE_OBJECT *v24; // rcx
  _IO_WORKITEM *WorkItem; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-58h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+28h] [rbp-50h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v32; // [rsp+88h] [rbp+10h]
  unsigned int v33; // [rsp+88h] [rbp+10h]
  __int64 v34; // [rsp+98h] [rbp+20h]

  v4 = *(unsigned __int16 *)(a2 + 136);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v32 = v4 + *(_DWORD *)(a2 + 140);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 20264) + (LockArray_high << 8);
  v34 = v9;
  if ( v32 <= 0xFFFF )
  {
    v11 = v4 + 40;
    if ( *(unsigned __int16 *)(a2 + 188) > v11 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Next header offset is larger than Reassembly buffer size.");
    }
    if ( *(unsigned __int16 *)(a2 + 188) > v11 )
    {
      goto LABEL_7;
    }
    LOBYTE(v29) = 0;
    LODWORD(AlignOffset) = 0;
    v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)IppReassemblyNetBufferListsComplete,
            a2,
            0LL,
            0LL,
            AlignOffset,
            v29);
    v13 = v12;
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 8);
      if ( NetioRetreatNetBuffer((_NET_BUFFER *)v15, v11, 0) >= 0 )
      {
        ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)NdisGetDataBuffer(
                                                                                              (PNET_BUFFER)v15,
                                                                                              v11,
                                                                                              0LL,
                                                                                              1u,
                                                                                              0);
        v16 = IppCopyPacket(a1);
        if ( v16 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v32, 8);
          v17 = ExtendedParameters.0;
          v33 = v32 + 40;
          *(_OWORD *)*(_QWORD *)&ExtendedParameters.0 = *(_OWORD *)(a2 + 144);
          *(_OWORD *)(*(_QWORD *)&v17 + 16LL) = *(_OWORD *)(a2 + 160);
          *(_QWORD *)(*(_QWORD *)&v17 + 32LL) = *(_QWORD *)(a2 + 176);
          memmove((void *)(*(_QWORD *)&v17 + 40LL), *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
          *(_BYTE *)(*(unsigned __int16 *)(a2 + 188) + *(_QWORD *)&ExtendedParameters.0) = *(_BYTE *)(a2 + 190);
          v18 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 144) |= v18 << 12;
          v19 = ExtendedParameters.0;
          *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)v18 ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
          *((_DWORD *)v16 + 79) = *(_DWORD *)(a2 + 216);
          LOBYTE(v18) = *(_BYTE *)(a2 + 220);
          *((_BYTE *)v16 + 184) |= 8u;
          *((_BYTE *)v16 + 312) = v18;
          *((_QWORD *)v16 + 1) = v13;
          *((_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B *)v16 + 35) = v19;
          if ( *((_OWORD **)v16 + 31) != (_OWORD *)((char *)v16 + 232) )
          {
            *((_QWORD *)v16 + 31) = *(_QWORD *)&v19 + 24LL;
          }
          *((_QWORD *)v16 + 33) = *(_QWORD *)&v19 + 8LL;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
          for ( i = *(__int64 ***)(a2 + 96); i; i = (__int64 **)*i )
          {
            NetioExpandNetBuffer(v15, (__int64)(i + 2), *((unsigned int *)i + 14));
          }
          if ( *(_DWORD *)(v15 + 24) <= v33 )
          {
            v9 = v34;
            ++*(_DWORD *)(v34 + 4);
            ++*(_DWORD *)(v10 + 144);
            v21 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v13);
            if ( v21 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
                && (unk_14023682D & 0x20) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_REASSEMBLY_WFP,
                  &MICROSOFT_TCPIP_PROVIDER,
                  0,
                  *(_DWORD *)(v6 + 8),
                  23);
              }
              *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 184) & 8) == 0 )
              {
                IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v16 + 25) + 40LL), v16);
                return;
              }
              ExtendedParameters.Reserved2 = 0LL;
              ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
              v22 = (_IO_WORKITEM **)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x10uLL, 'iwpI', &ExtendedParameters, 1u);
              v23 = v22;
              if ( v22 )
              {
                v24 = IppDeviceObject;
                v22[1] = (_IO_WORKITEM *)v16;
                WorkItem = IoAllocateWorkItem(v24);
                *v23 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v23);
                  return;
                }
                IppCompleteAndFreePacketList(v16, 0);
                ExFreePoolWithTag(v23, 0);
              }
              else
              {
                IppCompleteAndFreePacketList(v16, 0);
              }
              goto LABEL_36;
            }
            if ( (unk_14023682D & 0x40) != 0 )
            {
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                23,
                v21);
            }
          }
          else
          {
            if ( (unk_14023682D & 0x40) != 0 )
            {
              LODWORD(AlignOffseta) = 23;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                AlignOffseta);
            }
            v9 = v34;
          }
          IppCompleteAndFreePacketList(v16, 0);
          goto LABEL_38;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22352), a2, a3);
      NetioDereferenceNetBufferList(v13, 0LL);
      v9 = v34;
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), a2, a3);
    }
LABEL_36:
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv6 reassembly structures (IPNG)");
    }
    goto LABEL_38;
  }
  if ( (unk_14023682D & 0x40) != 0 )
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
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    ++*(_QWORD *)(v10 + 152);
  }
  else
  {
    ++*(_DWORD *)(v10 + 148);
  }
}
