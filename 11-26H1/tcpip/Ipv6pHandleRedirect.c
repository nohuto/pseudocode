/*
 * XREFs of Ipv6pHandleRedirect @ 0x1401A696C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IN6_IS_ADDR_LINKLOCAL @ 0x1400ED460 (IN6_IS_ADDR_LINKLOCAL.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *v3; // rdi
  __int64 v4; // r15
  unsigned int v5; // r13d
  int v6; // edx
  unsigned int v7; // r9d
  char *DataBuffer; // rax
  char *v9; // rsi
  _DWORD *v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r13d
  volatile signed __int64 *v14; // rdi
  _QWORD *updated; // rsi
  __int64 v16; // rax
  __int64 v17; // [rsp+40h] [rbp-69h]
  const UCHAR *v18; // [rsp+48h] [rbp-61h] BYREF
  __int64 v19; // [rsp+50h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v22; // [rsp+90h] [rbp-19h]
  _BYTE v23[32]; // [rsp+98h] [rbp-11h] BYREF

  v17 = a1;
  v3 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  v22 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v5 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 2LL);
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !byte_1402290A0 || (*(_BYTE *)(v4 + 392) & 0x10) != 0 )
  {
    v6 = -536854037;
    v7 = 28;
    goto LABEL_38;
  }
  if ( (*(_BYTE *)(a2 + 184) & 8) != 0 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v6 = -536853946;
    v7 = 42;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) != 0xFF )
  {
    v6 = -536854036;
    v7 = 17;
LABEL_38:
    v16 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v16 + 140) >= 0 )
      *(_DWORD *)(v16 + 140) = -1073741285;
    LogIcmpReceiveDrop(
      *(_QWORD *)(*(_QWORD *)v4 + 40LL),
      137,
      *(_BYTE *)(a1 + 1),
      v7,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      8,
      v6);
    return;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v6 = -536854035;
    v7 = 18;
    goto LABEL_38;
  }
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a2 + 24)) != 2 )
  {
    v6 = -536854034;
    v7 = 19;
LABEL_11:
    a1 = v17;
    goto LABEL_38;
  }
  if ( v3->DataLength < 0x28 )
  {
    v6 = -536854033;
    v7 = 15;
    goto LABEL_11;
  }
  v19 = *(_QWORD *)(a2 + 224);
  DataBuffer = (char *)NdisGetDataBuffer(v3, 0x28u, Storage, 4u, 0);
  v9 = DataBuffer;
  v10 = DataBuffer + 24;
  if ( DataBuffer[24] == -1 )
  {
    v6 = -536854032;
LABEL_16:
    v7 = 31;
    goto LABEL_11;
  }
  v11 = DataBuffer + 8;
  if ( !IN6_IS_ADDR_LINKLOCAL((const IN6_ADDR *)(DataBuffer + 8))
    && (*((_QWORD *)v9 + 2) != *((_QWORD *)v9 + 4) || *v11 != *(_QWORD *)v10) )
  {
    v6 = -536854031;
    goto LABEL_16;
  }
  NetioAdvanceNetBuffer(v3, 0x28u);
  LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v5;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v3, 2LL, v12, v5, &v18, v23);
  NetioRetreatNetBuffer(v3, 0x28u, 0);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v6 = -536854030;
    v7 = 27;
    goto LABEL_11;
  }
  v14 = IppRedirectPath(v19, *(_QWORD *)(a2 + 216), v10, *(_DWORD **)(a2 + 24), v11);
  if ( !v14 )
  {
    v6 = -536854029;
    v7 = 35;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
    goto LABEL_11;
  }
  RtlAcquireWriteLock(v4 + 296, &LockHandle);
  if ( *((_QWORD *)v9 + 2) != *((_QWORD *)v9 + 4) || *v11 != *(_QWORD *)v10 )
    *((_BYTE *)v14 + 81) |= 2u;
  updated = (_QWORD *)IppUpdateNeighbor((__int64)v14, v18, 0, 1, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  IppDereferenceNeighbor(v14);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
}
