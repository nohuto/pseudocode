/*
 * XREFs of UdpBeginDelivery @ 0x1C002AD20
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C002A040 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C00B3688 (UdpDiscardDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C0062280 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

_WORD *__fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  __int64 v5; // rbx
  int v6; // ecx
  _WORD *v7; // rax
  struct _NET_BUFFER *v8; // rbx
  _WORD *DataBuffer; // rax
  _WORD *v10; // rsi
  unsigned int v11; // r14d
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rax
  _DWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  _QWORD v24[4]; // [rsp+40h] [rbp-48h] BYREF
  int v25; // [rsp+60h] [rbp-28h]
  int v26; // [rsp+64h] [rbp-24h]
  unsigned int v27; // [rsp+68h] [rbp-20h]

  result = *(_WORD **)(a2 + 72);
  if ( result )
    return result;
  v5 = *(_QWORD *)(a2 + 8);
  if ( *(int *)(v5 + 140) < 0 )
    return 0LL;
  v6 = *(unsigned __int16 *)(a1 + 24);
  v7 = *(_WORD **)(a2 + 24);
  if ( (_WORD)v6 == 23 )
  {
    if ( *v7 || v7[1] || v7[2] || v7[3] || v7[4] || v7[5] || v7[6] || v7[7] )
      goto LABEL_5;
  }
  else if ( *(_DWORD *)v7 )
  {
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
  {
    InetInspectReceiveDiscard(v6, 17, 0, 0, a2, 0, 0);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741811;
    v20 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(v20 + *(_QWORD *)(a1 + 128) + 12);
    return 0LL;
  }
LABEL_5:
  v8 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( v8->DataLength < 8 )
  {
    InetInspectReceiveDiscard(v6, 17, 0, 0, a2, 0, 2);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741811;
    v21 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(v21 + *(_QWORD *)(a1 + 128) + 12);
    return 0LL;
  }
  DataBuffer = NdisGetDataBuffer(v8, 8u, (PVOID)(a2 + 88), 1u, 0);
  v10 = DataBuffer;
  v11 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
  if ( v11 < 8 || v11 > v8->DataLength )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, 2);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741811;
    goto LABEL_44;
  }
  if ( !DataBuffer[3] )
  {
    if ( *(_WORD *)(a1 + 24) != 23 )
      goto LABEL_13;
    goto LABEL_42;
  }
  v12 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( !v12 || v12 == MmBadPointer || (v19 = (_DWORD *)v12[3]) == 0LL || (*v19 & 0x100000) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 32);
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *(_DWORD *)(v13 + 16);
    if ( v15 != 6 )
    {
      if ( v15 == 17 )
      {
        v16 = *(_DWORD *)(v14 + 144);
        if ( (v16 & 0x10) != 0 )
          goto LABEL_13;
        if ( (v16 & 2) != 0 )
          goto LABEL_42;
      }
      goto LABEL_18;
    }
    v22 = *(_DWORD *)(v14 + 144);
    if ( (v22 & 8) != 0 )
      goto LABEL_13;
    if ( (v22 & 1) == 0 )
    {
LABEL_18:
      v24[0] = *(_QWORD *)(a1 + 40);
      v24[1] = *(_QWORD *)(v14 + 8);
      v24[2] = *(_QWORD *)(a2 + 24);
      v24[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
      v25 = *(_DWORD *)(v13 + 16);
      v18 = *(_QWORD *)(a1 + 48);
      v27 = v11;
      v26 = 0;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v18 + 8))(v24) == 0xFFFF )
        goto LABEL_13;
    }
LABEL_42:
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, 3);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741761;
LABEL_44:
    v23 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(v23 + *(_QWORD *)(a1 + 128) + 12);
    return 0LL;
  }
LABEL_13:
  v17 = v8->CurrentMdlOffset + 8;
  if ( v17 >= *(_DWORD *)(v8->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v8, 8u, 0, 0LL);
  }
  else
  {
    v8->DataOffset += 8;
    v8->DataLength -= 8;
    v8->CurrentMdlOffset = v17;
  }
  *(_DWORD *)(a2 + 48) += 8;
  result = v10;
  *(_QWORD *)(a2 + 72) = v10;
  return result;
}
