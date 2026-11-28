/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C0039A10
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C017E604 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C003A8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C007F684 (IppFindBestSourceAddressOnInterface.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

char *__fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, const IN6_ADDR *a3, char *a4)
{
  __int64 v4; // r14
  int v5; // r13d
  const IN6_ADDR *v6; // r15
  char v7; // bp
  __int64 v8; // rax
  unsigned __int16 v9; // r12
  unsigned __int16 v10; // bx
  char *v11; // rsi
  int v12; // edx
  int v13; // r8d
  char v14; // al
  char v15; // cl
  char *result; // rax
  __int64 v17; // rdi
  ULONG v18; // ebp
  KIRQL v19; // [rsp+38h] [rbp-60h]
  unsigned __int16 v20; // [rsp+50h] [rbp-48h]
  int v21; // [rsp+54h] [rbp-44h]
  int v22; // [rsp+A0h] [rbp+8h]

  v22 = a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *((_DWORD *)a4 + 6);
  v6 = a3;
  *(_WORD *)((char *)&v21 + 1) = 0;
  HIBYTE(v21) = 0;
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 40);
  v9 = *(_WORD *)(v4 + 122) + 40;
  v20 = *(unsigned __int8 *)(v8 + 10);
  v10 = v20 + 2;
  if ( (*(_DWORD *)(v8 + 40) & 0x210) != 0x10 )
    v10 = 0;
  if ( v5 == 1 )
  {
    v11 = a4;
  }
  else
  {
    result = (char *)IppFindBestSourceAddressOnInterface(v4, a3);
    v11 = result;
    if ( !result )
      return result;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v6) )
    v6 = &in6addr_allnodesonlink;
  else
    v7 = 64;
  if ( v5 == v12 || (v15 = 1, !v10) )
    v15 = v13;
  v14 = v7 & 0x7F | (((*(_BYTE *)(v4 + 392) & 0x10) != 0) << 7);
  LOBYTE(v21) = (v14 ^ (32 * v15)) & 0x20 ^ v14;
  result = (char *)NetioAllocateAndReferenceNetBufferAndNetBufferList(
                     NetioCompleteNetBufferAndNetBufferListChain,
                     0LL,
                     0LL,
                     0LL,
                     v13,
                     (_BYTE)v13);
  v17 = (__int64)result;
  if ( result )
  {
    v18 = (unsigned __int16)(v9 + v10 + 24) - v9;
    if ( (int)NetioRetreatNetBufferList(result, v18, v9) < 0 )
    {
      result = (char *)NetioDereferenceNetBufferList(v17, 0LL);
    }
    else
    {
      result = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v17 + 8), v18, 0LL, 1u, 0);
      if ( result )
      {
        *(_DWORD *)result = 136;
        *((_DWORD *)result + 1) = v21;
        *(_OWORD *)(result + 8) = *(_OWORD *)**((_QWORD **)a4 + 2);
        if ( v10 )
        {
          result[25] = v10 >> 3;
          result[24] = 2;
          memmove(result + 26, (const void *)(*(_QWORD *)(v4 + 40) + 288LL), v20);
        }
        result = (char *)IppSendDirect(v4, v22, 0, (int)v11, (__int64)v6, 58, 0LL, v19, v17);
        ++dword_1C01B8B00;
        ++dword_1C01B8D28;
      }
    }
  }
  if ( v5 == 2 )
    return (char *)IppDereferenceLocalAddress(v11);
  return result;
}
