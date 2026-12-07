/*
 * XREFs of UdpDiscardDatagrams
 * Callers:
 *     UdpReceiveDatagrams
 * Callees:
 *     UdpBeginDelivery
 *     UdpLogPacketDiscard
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 *a2, unsigned __int16 *a3, __int64 *a4, __int64 *a5, int a6)
{
  unsigned __int16 v7; // si
  unsigned __int16 v9; // r14
  __int64 i; // rbx
  int v12; // ebp
  __int16 v13; // ax
  unsigned int v14; // edx
  __int64 v15; // rax
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 result; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // [rsp+B0h] [rbp+8h]

  v7 = *a3;
  v9 = a3[1];
  i = (__int64)a2;
  v20 = a2[4];
  v12 = 1;
  *(_DWORD *)(a2[1] + 140) = -1073741249;
  UdpLogPacketDiscard(a1, a2, 4, a6);
  v13 = *(_WORD *)(a1 + 24);
  v14 = *(_DWORD *)(i + 48) - 8;
  if ( v13 == 2 )
  {
LABEL_2:
    WfpInTransportShimV4Discard(
      *(_QWORD *)(i + 32),
      *(unsigned int **)(i + 24),
      17,
      v9,
      v7,
      *(_BYTE *)(i + 16) & 1,
      v14,
      8u,
      *(int ***)(i + 56),
      *(_DWORD *)(i + 64),
      *(_QWORD *)(i + 8),
      4);
    goto LABEL_3;
  }
  if ( v13 == 23 )
  {
    goto LABEL_16;
  }
LABEL_3:
  while ( 1 )
  {
    i = *(_QWORD *)i;
    if ( !i )
    {
      break;
    }
    v15 = UdpBeginDelivery(a1, i);
    *a5 = v15;
    if ( !v15 )
    {
      for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
      {
        v17 = UdpBeginDelivery(a1, i);
        *a5 = v17;
        if ( v17 )
        {
          break;
        }
      }
      break;
    }
    v7 = a3[1];
    if ( v7 != *(_WORD *)(v15 + 2) || v20 != *(_QWORD *)(i + 32) )
    {
      break;
    }
    v9 = *a3;
    ++v12;
    *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
    UdpLogPacketDiscard(a1, (__int64 *)i, 4, a6);
    v16 = *(_WORD *)(a1 + 24);
    v14 = *(_DWORD *)(i + 48) - 8;
    if ( v16 == 2 )
    {
      goto LABEL_2;
    }
    if ( v16 == 23 )
    {
LABEL_16:
      WfpInTransportShimV6Discard(
        *(_QWORD *)(i + 32),
        *(_DWORD **)(i + 24),
        17,
        v9,
        v7,
        *(_BYTE *)(i + 16) & 1,
        v14,
        8u,
        *(int ***)(i + 56),
        *(_DWORD *)(i + 64),
        *(_QWORD *)(i + 8),
        4);
    }
  }
  result = *(_QWORD *)(a1 + 128);
  v19 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  *a4 = i;
  *(_DWORD *)(v19 + result + 24) += v12;
  return result;
}
