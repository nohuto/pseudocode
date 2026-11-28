/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0039A10 (Ipv6pSendNeighborAdvertisement.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C003A8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     TtStartTimerEx @ 0x1C00557F0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rbx
  IN6_ADDR *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 result; // rax
  unsigned __int16 v13; // si
  char *DataBuffer; // rax
  bool v15; // zf
  unsigned int v16; // ecx
  __int64 v17; // rdi
  unsigned __int16 v18; // r15
  _BYTE *v19; // rax
  unsigned __int16 v20; // r14
  unsigned int DataLength; // edx
  ULONG v22; // ebp
  unsigned int v23; // ecx
  ULONG v24; // edx
  unsigned int CurrentMdlOffset; // eax
  IN6_ADDR *v26; // r15
  __int64 v27; // r12
  __int64 v28; // r13
  const UCHAR *v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rbx
  char *v32; // r9
  __int64 v33; // r9
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v37; // rsi
  unsigned __int64 v38; // rbp
  int v39; // ett
  unsigned int started; // eax
  __int64 v41; // r8
  unsigned __int16 Storage; // [rsp+30h] [rbp-A8h] BYREF
  const UCHAR *v43; // [rsp+38h] [rbp-A0h]
  __int64 v44; // [rsp+40h] [rbp-98h]
  IN6_ADDR *a; // [rsp+48h] [rbp-90h]
  __int64 v46; // [rsp+50h] [rbp-88h]
  _DWORD *v47; // [rsp+58h] [rbp-80h]
  __int64 v48; // [rsp+60h] [rbp-78h]
  _QWORD *v49; // [rsp+68h] [rbp-70h]
  char v50; // [rsp+70h] [rbp-68h] BYREF
  __int64 v51; // [rsp+71h] [rbp-67h]
  __int64 v52; // [rsp+79h] [rbp-5Fh]
  int v53; // [rsp+81h] [rbp-57h]
  __int16 v54; // [rsp+85h] [rbp-53h]
  char v55; // [rsp+87h] [rbp-51h]
  char v56[32]; // [rsp+88h] [rbp-50h] BYREF

  v2 = a2;
  v49 = a2;
  v3 = a2[1];
  v43 = 0LL;
  v4 = v2[26];
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = (IN6_ADDR *)v2[3];
  v7 = v2[27];
  v8 = *(_QWORD *)(v4 + 8);
  v9 = *(__int64 **)(v4 + 16);
  v44 = v8;
  a = v6;
  v48 = v7;
  v10 = *v9;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v50 = 0;
  v11 = *(_QWORD *)(v8 + 40);
  v46 = v10;
  Storage = *(unsigned __int8 *)(v11 + 10);
  result = v2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v13 = 24, v5->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return result;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v5, 0x18u, &v50, 1u, 0);
  v15 = DataBuffer[8] == -1;
  v47 = DataBuffer + 8;
  if ( v15 )
    goto LABEL_43;
  v16 = v5->CurrentMdlOffset + 24;
  if ( v16 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 0x18u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 24;
    v5->DataLength -= 24;
    v5->CurrentMdlOffset = v16;
  }
  v17 = v44;
  v18 = Storage;
  while ( 1 )
  {
    Storage = 0;
    if ( v5->DataLength < 2 )
      break;
    v19 = NdisGetDataBuffer(v5, 2u, &Storage, 1u, 0);
    v20 = 8 * (unsigned __int8)v19[1];
    if ( !v20 )
      break;
    DataLength = v5->DataLength;
    v22 = v20;
    if ( v20 > DataLength )
      break;
    if ( *v19 == 1 && (*(_DWORD *)(*(_QWORD *)(v17 + 40) + 40LL) & 0x210) == 0x10 )
    {
      if ( v20 != v18 + 2LL )
        break;
      v23 = v5->CurrentMdlOffset + 2;
      if ( v23 >= *(_DWORD *)(v5->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v5, 2u, 0, 0LL);
      }
      else
      {
        v5->DataOffset += 2;
        v5->DataLength = DataLength - 2;
        v5->CurrentMdlOffset = v23;
      }
      v20 -= 2;
      v22 = v20;
      v13 += 2;
      v43 = (const UCHAR *)NdisGetDataBuffer(v5, v20, v56, 1u, 0);
    }
    if ( v22 )
    {
      v24 = v22 + v5->CurrentMdlOffset;
      if ( v24 < *(_DWORD *)(v5->Link.Region + 40) )
      {
        v5->DataOffset += v22;
        v5->DataLength -= v22;
        v5->CurrentMdlOffset = v24;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v5, v22, 0, 0LL);
      }
    }
    v13 += v20;
  }
  CurrentMdlOffset = v5->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v13 )
  {
    v5->DataOffset -= v13;
    v5->DataLength += v13;
    v5->CurrentMdlOffset = CurrentMdlOffset - v13;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v5, v13, 0, NetioAllocateMdl);
  }
  v2 = v49;
  v26 = a;
  v27 = v48;
  v28 = v46;
  if ( v5->DataLength != v13 )
    goto LABEL_43;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) )
  {
    v35 = *(_QWORD *)v28 - *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    if ( *(_QWORD *)v28 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
    {
      v35 = *(unsigned int *)(v28 + 8)
          - (unsigned __int64)*(unsigned int *)&in6addr_solicitednodemulticastprefix.u.Word[4];
      if ( !v35 )
        v35 = *(unsigned __int8 *)(v28 + 12) - (unsigned __int64)in6addr_solicitednodemulticastprefix.u.Byte[12];
    }
    if ( v35 )
      goto LABEL_43;
    v29 = v43;
    if ( v43 )
      goto LABEL_43;
  }
  else
  {
    v29 = v43;
  }
  v30 = IppHandleNeighborSolicitation((_LIST_ENTRY *)v27, v29, (const IN_ADDR *)v26, v47);
  v31 = v30;
  if ( !v30 )
  {
LABEL_43:
    result = v2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( *(_DWORD *)(v30 + 24) == 1 )
  {
    v32 = (char *)v30;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u);
    v37 = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[5] = v27;
      _InterlockedAdd((volatile signed __int32 *)(v27 + 4), 1u);
      PoolWithTag[6] = v31;
      CarAcquireCacheAwareReference(*(_QWORD *)(v31 + 32), 1LL);
      *(IN6_ADDR *)(v37 + 7) = *v26;
      *v37 = 0LL;
      v37[1] = 0LL;
      v37[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v37, 0LL, 0LL);
      v38 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      do
        v39 = IppRandomValue;
      while ( v39 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
      started = TtStartTimerEx(*(_QWORD *)(v44 + 704), v37, (unsigned int)v38, 1LL);
      if ( started )
        IppTimerUpdateNextExpirationTick((unsigned int)v38, started, v41, v33);
      goto LABEL_30;
    }
    v32 = (char *)v31;
  }
  Ipv6pSendNeighborAdvertisement(v27, 0LL, v26, v32);
LABEL_30:
  if ( *(_DWORD *)(v31 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v31);
  }
  else
  {
    v34 = *(_QWORD *)(v31 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34
                                      + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v31, 2LL, v34, v33);
    }
  }
  result = v2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
