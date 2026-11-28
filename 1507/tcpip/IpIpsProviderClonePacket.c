/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C0165EF0
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C0166D3C (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x1C0165DE8 (IpIpsAcquireClientRundownProtection.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        struct _NET_BUFFER_LIST **a8)
{
  PNET_BUFFER FirstNetBuffer; // r13
  struct _NET_BUFFER_LIST *v9; // rbx
  struct _NET_BUFFER_LIST **v10; // r12
  PMDL v11; // rdi
  __int64 v12; // r15
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  struct _NET_BUFFER_LIST *v14; // rsi
  PNET_BUFFER v15; // rbp
  int v16; // r14d
  __int64 DataOffset; // r15
  __int64 DataLength; // r12
  unsigned int v19; // eax
  unsigned int v20; // ecx
  PMDL v21; // rax
  char *v22; // rax
  ULONG v23; // eax
  PNET_BUFFER v24; // rcx
  __int64 v25[9]; // [rsp+30h] [rbp-48h] BYREF
  ULONG BufferSize; // [rsp+90h] [rbp+18h] BYREF
  __int64 v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  FirstNetBuffer = a3->FirstNetBuffer;
  v9 = a3;
  v10 = a8;
  v11 = 0LL;
  v12 = a1;
  *a8 = 0LL;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  v14 = CloneNetBufferList;
  if ( CloneNetBufferList )
  {
    v15 = CloneNetBufferList->FirstNetBuffer;
    v16 = a5 & 1;
    if ( (a5 & 1) == 0 )
      goto LABEL_12;
    DataOffset = FirstNetBuffer->DataOffset;
    DataLength = FirstNetBuffer->DataLength;
    v19 = DataOffset + DataLength;
    if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset
      || (v20 = v19 + a6, v19 + a6 < v19)
      || v20 + a7 < v20 )
    {
      BufferSize = -1;
    }
    else
    {
      BufferSize = v20 + a7;
      v21 = NetioAllocateMdl(&BufferSize);
      v11 = v21;
      if ( v21 )
      {
        v22 = (char *)((v21->MdlFlags & 5) != 0
                     ? v21->MappedSystemVa
                     : MmMapLockedPagesSpecifyCache(v21, 0, MmCached, 0LL, 0, 0x40000000u));
        RtlCopyMdlToBuffer(FirstNetBuffer->MdlChain, DataOffset, &v22[DataOffset + a6], DataLength, v25);
        if ( v25[0] == DataLength )
        {
          v14->Flags |= 0x10000000u;
          v23 = DataOffset + a6;
          v15->DataLength = DataLength;
          v12 = a1;
          v9 = 0LL;
          v10 = a8;
          v15->DataOffset = v23;
          v15->CurrentMdlOffset = v23;
          v15->MdlChain = v11;
          v15->Link.Region = (ULONGLONG)v11;
LABEL_12:
          if ( IpIpsAcquireClientRundownProtection(v12) )
          {
            NetioInitializeNetBufferListContextPrimitive(v14, v9, IppIpsProviderNblCompletionRoutine, v28);
            v24 = v14->FirstNetBuffer;
            v14->ParentNetBufferList = v9;
            HIDWORD(v24->ProtocolReserved[1]) = (v16 << 8) | HIDWORD(v24->ProtocolReserved[1]) & 0xFFFFFEFF | 0x80;
            v15->ProtocolReserved[2] = (PVOID)v12;
            *v10 = v14;
            return;
          }
        }
      }
    }
    NdisFreeCloneNetBufferList(v14, 2u);
    if ( v11 )
      NetioFreeMdl(v11);
  }
}
