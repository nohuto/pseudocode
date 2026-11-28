/*
 * XREFs of IppCopyPacket @ 0x140069420
 * Callers:
 *     IppCreateClonePacket @ 0x140069350 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1400D93F0 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 */

_OWORD *__fastcall IppCopyPacket(__int64 a1)
{
  char *v2; // rbx
  _OWORD *v3; // rax
  __int64 v4; // r8
  _OWORD *v5; // rbx
  unsigned __int64 v6; // r10
  __int64 v7; // rdx
  __int128 *v8; // rcx
  __int128 v9; // xmm0
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx

  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v2[176] )
    PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v2 + 64));
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
  v5 = v3;
  if ( v3 )
  {
    v6 = 2LL;
    v7 = 2LL;
    v8 = (__int128 *)a1;
    do
    {
      v3 += 8;
      v9 = *v8;
      v8 += 8;
      *(v3 - 8) = v9;
      *(v3 - 7) = *(v8 - 7);
      *(v3 - 6) = *(v8 - 6);
      *(v3 - 5) = *(v8 - 5);
      *(v3 - 4) = *(v8 - 4);
      *(v3 - 3) = *(v8 - 3);
      *(v3 - 2) = *(v8 - 2);
      *(v3 - 1) = *(v8 - 1);
      --v7;
    }
    while ( v7 );
    *v3 = *v8;
    v3[1] = v8[1];
    v3[2] = v8[2];
    v3[3] = v8[3];
    v3[4] = v8[4];
    if ( *(_QWORD *)(a1 + 248) == a1 + 232 )
      *((_QWORD *)v5 + 31) = (char *)v5 + 232;
    *((_BYTE *)v5 + 185) |= 1u;
    v10 = *((_BYTE *)v5 + 184);
    *(_QWORD *)v5 = 0LL;
    if ( (v10 & 0x10) != 0 && *((char *)v5 + 186) >= 0 )
    {
      v16 = *((_QWORD *)v5 + 26);
      if ( v16 )
      {
        IppReferencePath(v16);
        *((_BYTE *)v5 + 184) = *((_BYTE *)v5 + 184) & 0x9F | 0x20;
        goto LABEL_11;
      }
      v17 = *((_QWORD *)v5 + 28);
      if ( !v17 )
        goto LABEL_11;
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
    }
    else
    {
      *((_QWORD *)v5 + 26) = 0LL;
      v11 = *((_QWORD *)v5 + 28);
      *((_BYTE *)v5 + 184) = v10 & 0xDF;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 64)) <= 1 )
        __fastfail(0xEu);
    }
    *((_BYTE *)v5 + 184) |= 0x40u;
LABEL_11:
    v12 = *((_QWORD *)v5 + 27);
    if ( v12 )
    {
      if ( *(_DWORD *)v12 == 1634496585 )
      {
        v13 = *(_QWORD *)(v12 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v13
                                          + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
                v6) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v12 == 1701736521 )
      {
        IppReferenceNeighborEx(*((_QWORD *)v5 + 27), 1);
      }
      *((_BYTE *)v5 + 184) |= 0x80u;
    }
    v14 = *(_QWORD *)(a1 + 328);
    if ( v14 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 8)) <= 1 )
        __fastfail(0xEu);
    }
    return v5;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"control for packet copy (IPNG)");
  return 0LL;
}
