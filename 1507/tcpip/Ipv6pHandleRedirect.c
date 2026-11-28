/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C017A638
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     Ipv6AddressScope @ 0x1C0066AB0 (Ipv6AddressScope.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     Ipv6pParseTlvOption @ 0x1C017E6F8 (Ipv6pParseTlvOption.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  struct _NET_BUFFER *v5; // r15
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 result; // rax
  unsigned __int16 v9; // r12
  _BYTE *DataBuffer; // rax
  bool v11; // zf
  IN6_ADDR *v12; // rsi
  unsigned __int16 v13; // di
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // bx
  _QWORD *v16; // r14
  _LIST_ENTRY **v17; // rbx
  _QWORD *updated; // rsi
  unsigned __int16 v19[2]; // [rsp+38h] [rbp-59h] BYREF
  char v20[4]; // [rsp+3Ch] [rbp-55h] BYREF
  const UCHAR *v21; // [rsp+40h] [rbp-51h]
  int v22[2]; // [rsp+48h] [rbp-49h]
  __int64 v23; // [rsp+50h] [rbp-41h]
  int v24[2]; // [rsp+58h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-31h] BYREF
  _BYTE Storage[40]; // [rsp+78h] [rbp-19h] BYREF
  char v27[32]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 208);
  v4 = a2;
  v23 = a2;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  v6 = *(_QWORD *)(v3 + 8);
  memset(Storage, 0, sizeof(Storage));
  v7 = *(_QWORD *)(v6 + 40);
  v21 = 0LL;
  v19[0] = *(unsigned __int8 *)(v7 + 10);
  result = *(_QWORD *)(a2 + 216);
  *(_QWORD *)v24 = result;
  if ( byte_1C01B8444
    && (*(_BYTE *)(v6 + 392) & 0x10) == 0
    && (result = *(_QWORD *)(a2 + 272), *(_BYTE *)(result + 7) == 0xFF)
    && !*(_BYTE *)(a1 + 1)
    && (result = Ipv6AddressScope(*(__int128 **)(a2 + 24)), (_DWORD)result == 2)
    && (v9 = 40, v5->DataLength >= 0x28) )
  {
    DataBuffer = NdisGetDataBuffer(v5, 0x28u, Storage, 4u, 0);
    v11 = DataBuffer[24] == 0xFF;
    v12 = (IN6_ADDR *)(DataBuffer + 8);
    *(_QWORD *)v22 = DataBuffer + 24;
    if ( v11
      || (v12->u.Byte[0] != 0xFE || (DataBuffer[9] & 0xC0) != 0x80)
      && (*((_QWORD *)DataBuffer + 2) != *((_QWORD *)DataBuffer + 4)
       || *(_QWORD *)v12->u.Byte != *((_QWORD *)DataBuffer + 3)) )
    {
      goto LABEL_8;
    }
    NetioAdvanceNetBuffer(v5, 0x28u);
    v13 = v19[0];
    while ( (unsigned __int8)Ipv6pParseTlvOption(v5, v20, v19) )
    {
      if ( v20[0] == 2 && (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL) & 0x210) == 0x10 )
      {
        v14 = v19[0];
        if ( v19[0] != v13 + 2LL )
          break;
        NetioAdvanceNetBuffer(v5, 2u);
        v9 += 2;
        v15 = v14 - 2;
        v19[0] = v15;
        v21 = (const UCHAR *)NdisGetDataBuffer(v5, v15, v27, 1u, 0);
      }
      else
      {
        v15 = v19[0];
      }
      NetioAdvanceNetBuffer(v5, v15);
      v9 += v15;
    }
    NetioRetreatNetBuffer(v5, v9, 0);
    v4 = v23;
    v16 = *(_QWORD **)v22;
    if ( v5->DataLength == v9 )
    {
      v17 = IppRedirectPath(
              *(_LIST_ENTRY **)v24,
              *(_LIST_ENTRY **)(v23 + 208),
              *(const void **)v22,
              *(const void **)(v23 + 24),
              v12);
      if ( v17 )
      {
        RtlAcquireWriteLock(v6 + 288, &LockHandle);
        if ( *(_QWORD *)&v12->u.Word[4] != v16[1] || *(_QWORD *)v12->u.Byte != *v16 )
          *((_BYTE *)v17 + 69) |= 2u;
        updated = (_QWORD *)IppUpdateNeighbor((__int64)v17, v21, 0, 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( updated )
          IppFragmentPackets((__int64)&Ipv6Global, updated);
        IppDereferenceNeighbor((__int64)v17);
        result = *(_QWORD *)(v4 + 8);
        *(_DWORD *)(result + 140) = 0;
      }
      else
      {
        result = *(_QWORD *)(v4 + 8);
        *(_DWORD *)(result + 140) = -1073741670;
      }
    }
    else
    {
LABEL_8:
      result = *(_QWORD *)(v4 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  else
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
  }
  return result;
}
