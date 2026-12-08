/*
 * XREFs of FlpCloneMdl
 * Callers:
 *     FlpCloneNbl
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpCloneMdl(PNET_BUFFER_LIST a1, unsigned int a2, int a3, _DWORD *a4)
{
  NET_BUFFER *FirstNetBuffer; // rbx
  int v5; // esi
  int v7; // eax
  __int64 v8; // r12
  __int64 DataOffset; // r15
  __int64 DataLength; // r13
  unsigned int v12; // ecx
  MDL *v13; // rax
  __int64 v14; // r8
  MDL *v15; // rbp
  PVOID MappedSystemVa; // rax
  bool v17; // sf
  unsigned int v18; // ebx
  NET_BUFFER *i; // rdi
  ULONG BufferSize; // [rsp+70h] [rbp+8h] BYREF
  int v22; // [rsp+80h] [rbp+18h]
  __int64 v23; // [rsp+88h] [rbp+20h] BYREF

  v22 = a3;
  FirstNetBuffer = a1->FirstNetBuffer;
  v5 = 0;
  *a4 = 0;
  v7 = a3;
  v8 = a2;
  while ( 1 )
  {
    if ( !FirstNetBuffer )
    {
      *(_DWORD *)(a1->Link.Region + 92) |= 0x200u;
      return 0;
    }
    DataOffset = FirstNetBuffer->DataOffset;
    DataLength = FirstNetBuffer->DataLength;
    v23 = 0LL;
    v12 = DataOffset + DataLength;
    if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset
      || v12 + (unsigned int)v8 < v12
      || v12 + (_DWORD)v8 + v7 < v12 + (unsigned int)v8 )
    {
      *a4 = 14;
      v18 = -1073741811;
      goto LABEL_14;
    }
    BufferSize = v12 + v8 + v7;
    v13 = NetioAllocateMdl(&BufferSize);
    v15 = v13;
    if ( !v13 )
    {
      break;
    }
    if ( (v13->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v13->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v13, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    RtlCopyMdlToBuffer(
      (__int64)FirstNetBuffer->MdlChain,
      DataOffset,
      (__int64)MappedSystemVa + DataOffset + v8,
      DataLength,
      (__int64)&v23);
    a1->Flags |= 0x10000000u;
    FirstNetBuffer->DataOffset = DataOffset + v8;
    ++v5;
    FirstNetBuffer->CurrentMdlOffset = DataOffset + v8;
    v7 = v22;
    FirstNetBuffer->MdlChain = v15;
    FirstNetBuffer->DataLength = DataLength;
    FirstNetBuffer->Link.Region = (ULONGLONG)v15;
    FirstNetBuffer = (NET_BUFFER *)FirstNetBuffer->Link.Alignment;
  }
  v17 = unk_140236823 < 0;
  v18 = -1073741670;
  *a4 = 15;
  if ( v17 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"FLS MDL (FLNG)");
  }
LABEL_14:
  for ( i = a1->FirstNetBuffer; i && v5; i = (NET_BUFFER *)i->Link.Alignment )
  {
    --v5;
    NetioFreeMdl(i->MdlChain);
  }
  return v18;
}
