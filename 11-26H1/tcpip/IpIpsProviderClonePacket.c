/*
 * XREFs of IpIpsProviderClonePacket @ 0x14001AF40
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x14001B244 (IpIpsAcquireClientRundownProtection.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x140194278 (WPP_SF_Sdd_ea_140194278.c)
 *     WPP_SF_Sddd @ 0x140194318 (WPP_SF_Sddd_ea_140194318.c)
 *     WPP_SF_Sdddd @ 0x1401943CC (WPP_SF_Sdddd.c)
 */

void __fastcall IpIpsProviderClonePacket(
        NDIS_HANDLE *a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        struct _NET_BUFFER_LIST **a8)
{
  struct _NET_BUFFER_LIST *v8; // rbx
  PNET_BUFFER FirstNetBuffer; // r14
  struct _NET_BUFFER_LIST **v11; // r15
  PVOID v12; // rax
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  int v14; // edx
  __int64 v15; // r8
  struct _NET_BUFFER_LIST *v16; // rbp
  char v17; // r12
  PMDL v18; // rdi
  PNET_BUFFER v19; // r13
  PNET_BUFFER v20; // rcx
  __int64 DataLength; // r15
  __int64 DataOffset; // r14
  unsigned int v23; // eax
  unsigned int v24; // ecx
  PMDL v25; // rax
  __int64 v26; // r8
  char *MappedSystemVa; // rax
  ULONG v28; // eax
  PDEVICE_OBJECT v29; // rcx
  __int64 v30; // rdx
  PNET_BUFFER v31; // [rsp+40h] [rbp-58h]
  NDIS_HANDLE NdisPoolHandle; // [rsp+48h] [rbp-50h]
  void *v33; // [rsp+50h] [rbp-48h]
  ULONG BufferSize; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h]

  v36 = a4;
  v8 = a3;
  FirstNetBuffer = a3->FirstNetBuffer;
  v11 = a8;
  NdisPoolHandle = a3[1].NdisPoolHandle;
  v12 = a3->NetBufferListInfo[17];
  v31 = FirstNetBuffer;
  *a8 = 0LL;
  v33 = v12;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, a1[13], 0LL, 2u);
  v16 = CloneNetBufferList;
  if ( CloneNetBufferList )
  {
    v17 = a5;
    v18 = 0LL;
    v19 = CloneNetBufferList->FirstNetBuffer;
    if ( (a5 & 1) != 0 )
    {
      DataLength = FirstNetBuffer->DataLength;
      DataOffset = FirstNetBuffer->DataOffset;
      v35 = 0LL;
      v23 = DataOffset + DataLength;
      if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
      {
        BufferSize = -1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_Sdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, (_DWORD)a1 + 28, DataOffset, DataLength);
        }
        goto LABEL_40;
      }
      v24 = v23 + a6;
      if ( v23 + a6 < v23 )
      {
        BufferSize = -1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a6, v15, (_DWORD)a1 + 28, DataOffset, DataLength, a6);
        }
        goto LABEL_40;
      }
      if ( v24 + a7 < v24 )
      {
        BufferSize = -1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_Sdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a6, a7, (_DWORD)a1 + 28, DataOffset, DataLength, a6, a7);
        }
        goto LABEL_40;
      }
      BufferSize = v24 + a7;
      v25 = NetioAllocateMdl(&BufferSize);
      v18 = v25;
      if ( !v25 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"IPS MDL (IPNG)");
        goto LABEL_40;
      }
      if ( (v25->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)v25->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
      RtlCopyMdlToBuffer(v31->MdlChain, DataOffset, &MappedSystemVa[DataOffset + a6], DataLength, &v35);
      if ( v35 != DataLength )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
        {
          goto LABEL_40;
        }
        v30 = 55LL;
LABEL_39:
        WPP_SF_S(*((_QWORD *)v29 + 3), v30, &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids, (char *)a1 + 28);
LABEL_40:
        NdisFreeCloneNetBufferList(v16, 2u);
        if ( v18 )
          NetioFreeMdl(v18);
        return;
      }
      v16->Flags |= 0x10000000u;
      v28 = DataOffset + a6;
      v19->DataLength = DataLength;
      v11 = a8;
      v8 = 0LL;
      v19->DataOffset = v28;
      v19->CurrentMdlOffset = v28;
      v19->MdlChain = v18;
      v19->Link.Region = (ULONGLONG)v18;
    }
    if ( (unsigned __int8)IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v16, v8, IppIpsProviderNblCompletionRoutine, v36);
      v20 = v16->FirstNetBuffer;
      v16[1].NdisPoolHandle = NdisPoolHandle;
      v16->NetBufferListInfo[17] = v33;
      v16->ParentNetBufferList = v8;
      HIDWORD(v20->ProtocolReserved[1]) = (HIDWORD(v20->ProtocolReserved[1]) | 0x10) ^ ((BYTE4(v20->ProtocolReserved[1]) | 0x10) ^ (unsigned __int8)(32 * v17)) & 0x20;
      v19->ProtocolReserved[2] = a1;
      *v11 = v16;
      return;
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      goto LABEL_40;
    }
    v30 = 56LL;
    goto LABEL_39;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v15,
      L"IPS clone NBL (IPNG)");
}
