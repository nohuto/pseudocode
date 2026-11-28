/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1400FA7B0
 * Callers:
 *     <none>
 * Callees:
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

char __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  __int64 v15; // rax
  __int64 v16; // r8
  char result; // al
  __int64 v18; // rcx
  __int64 v19; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h]
  __int128 v21; // [rsp+70h] [rbp-11h] BYREF

  v7 = *(_QWORD *)(a2 + 48);
  v8 = a6;
  v11 = *(_WORD *)(a2 + 130);
  v20 = a4;
  v21 = 0LL;
  v12 = *(unsigned __int8 *)(v7 + 2);
  v19 = 0LL;
  if ( !a6 )
  {
    v8 = &v21;
    DWORD2(v21) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(v21) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&v21 + 13) = *(_WORD *)(a7 + 13);
    HIBYTE(v21) = *(_BYTE *)(a7 + 15);
    *(_QWORD *)&v21 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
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
  v15 = NetioPhAllocatePacket(&v19, (unsigned __int16)(v13 + 64), (unsigned __int16)(v11 + 40));
  if ( v15 )
  {
    *(_QWORD *)v15 = 135LL;
    *(_OWORD *)(v15 + 8) = *(_OWORD *)a7;
    if ( v14 )
    {
      *(_BYTE *)(v15 + 24) = 1;
      *(_BYTE *)(v15 + 25) = v14 >> 3;
      memmove((void *)(v15 + 26), (const void *)(*(_QWORD *)(a2 + 48) + 304LL), v12);
    }
    result = IppSendDirect(a2, a3, v20, a5, v8, 58, 0LL);
    ++dword_1402296D8;
    ++dword_1402298FC;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v16, L"NS packet (IPNG)");
    if ( a5 )
      v18 = **(_QWORD **)(a5 + 16);
    else
      v18 = 0LL;
    return LogIcmpSendDrop(
             (__int64)&Ipv6Global,
             135,
             0,
             0x23u,
             -1073741670,
             **(_DWORD **)a2,
             v18,
             v8,
             (_DWORD *)a2,
             0LL,
             0,
             -536854057);
  }
  return result;
}
