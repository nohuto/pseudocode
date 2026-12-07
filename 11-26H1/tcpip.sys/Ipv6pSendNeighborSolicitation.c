/*
 * XREFs of Ipv6pSendNeighborSolicitation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSendDirect
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        volatile signed __int64 *a4,
        __int64 a5,
        __int128 *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  __int128 *v8; // r15
  __int16 v11; // dx
  size_t v12; // r14
  __int16 v13; // cx
  unsigned __int16 v14; // bx
  __int64 Packet; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // [rsp+60h] [rbp-21h] BYREF
  volatile signed __int64 *v19; // [rsp+68h] [rbp-19h]
  __int128 v20; // [rsp+70h] [rbp-11h] BYREF

  v7 = *(_QWORD *)(a2 + 48);
  v8 = a6;
  v11 = *(_WORD *)(a2 + 130);
  v19 = a4;
  v20 = 0LL;
  v12 = *(unsigned __int8 *)(v7 + 2);
  v18 = 0LL;
  if ( !a6 )
  {
    v8 = &v20;
    DWORD2(v20) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(v20) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&v20 + 13) = *(_WORD *)(a7 + 13);
    HIBYTE(v20) = *(_BYTE *)(a7 + 15);
    *(_QWORD *)&v20 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
  }
  if ( (*(_DWORD *)(v7 + 28) & 0x210) == 0x10 && (_BYTE)v12 && a5 )
  {
    v13 = v12 + v11 + 2;
    v14 = v12 + 2;
  }
  else
  {
    v14 = 0;
    v13 = v11;
  }
  Packet = NetioPhAllocatePacket((__int64)&v18, (unsigned __int16)(v13 + 64), (unsigned __int16)(v11 + 40));
  if ( Packet )
  {
    *(_QWORD *)Packet = 135LL;
    *(_OWORD *)(Packet + 8) = *(_OWORD *)a7;
    if ( v14 )
    {
      *(_BYTE *)(Packet + 24) = 1;
      *(_BYTE *)(Packet + 25) = v14 >> 3;
      memmove((void *)(Packet + 26), (const void *)(*(_QWORD *)(a2 + 48) + 304LL), v12);
    }
    IppSendDirect(a2, a3, v19, a5, v8, 58, 0LL);
    ++dword_1402296D8;
    ++dword_1402298FC;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v16, L"NS packet (IPNG)");
    }
    if ( a5 )
    {
      v17 = **(_QWORD **)(a5 + 16);
    }
    else
    {
      v17 = 0LL;
    }
    LogIcmpSendDrop((__int64)&Ipv6Global, 135, 0, 35, 154, **(_DWORD **)a2, v17, v8, (_DWORD *)a2, 0LL, 0, -536854057);
  }
}
