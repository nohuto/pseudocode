/*
 * XREFs of IppCopyPacket @ 0x1C009383C
 * Callers:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     IppCreateClonePacket @ 0x1C0159300 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C01619AC (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyPacket(__int64 a1, __int128 **a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int128 **v7; // rax
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // r10
  __int128 *v15; // rcx

  result = FsbAllocate(*(_QWORD *)(a1 + 18080));
  v4 = result;
  if ( !result )
    return result;
  v5 = result;
  v6 = 2LL;
  v7 = a2;
  do
  {
    v8 = *(_OWORD *)v7;
    v7 += 16;
    *(_OWORD *)v5 = v8;
    v5 += 128LL;
    *(_OWORD *)(v5 - 112) = *((_OWORD *)v7 - 7);
    *(_OWORD *)(v5 - 96) = *((_OWORD *)v7 - 6);
    *(_OWORD *)(v5 - 80) = *((_OWORD *)v7 - 5);
    *(_OWORD *)(v5 - 64) = *((_OWORD *)v7 - 4);
    *(_OWORD *)(v5 - 48) = *((_OWORD *)v7 - 3);
    *(_OWORD *)(v5 - 32) = *((_OWORD *)v7 - 2);
    *(_OWORD *)(v5 - 16) = *((_OWORD *)v7 - 1);
    --v6;
  }
  while ( v6 );
  *(_OWORD *)v5 = *(_OWORD *)v7;
  *(_OWORD *)(v5 + 16) = *((_OWORD *)v7 + 1);
  *(_OWORD *)(v5 + 32) = *((_OWORD *)v7 + 2);
  *(_OWORD *)(v5 + 48) = *((_OWORD *)v7 + 3);
  *(_QWORD *)(v5 + 64) = v7[8];
  if ( a2[30] == (__int128 *)(a2 + 28) )
    *(_QWORD *)(v4 + 240) = v4 + 224;
  *(_QWORD *)v4 = 0LL;
  *(_BYTE *)(v4 + 177) |= 1u;
  v9 = *(_BYTE *)(v4 + 176);
  if ( (v9 & 0x10) == 0 )
  {
    *(_QWORD *)(v4 + 200) = 0LL;
    *(_BYTE *)(v4 + 176) = v9 & 0xDF;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v4 + 216) + 4LL), 1u);
    goto LABEL_13;
  }
  v10 = *(_QWORD *)(v4 + 200);
  if ( !v10 )
  {
    v11 = *(_QWORD *)(v4 + 216);
    if ( !v11 )
      goto LABEL_14;
    v12 = *(_QWORD *)(v11 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
LABEL_13:
    *(_BYTE *)(v4 + 176) |= 0x40u;
    goto LABEL_14;
  }
  _InterlockedAdd((volatile signed __int32 *)(v10 + 144), 1u);
  *(_DWORD *)(v10 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *(_BYTE *)(v4 + 176) = *(_BYTE *)(v4 + 176) & 0x9F | 0x20;
LABEL_14:
  v13 = *(_QWORD *)(v4 + 208);
  if ( v13 )
  {
    if ( *(_DWORD *)v13 == 1634496585 )
    {
      v14 = *(_QWORD *)(v13 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v14
                                        + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v13 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v13 + 4), 1u);
    }
    *(_BYTE *)(v4 + 176) |= 0x80u;
  }
  v15 = a2[40];
  if ( v15 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)v15 + 1) <= 1 )
      __fastfail(0xEu);
  }
  return v4;
}
