/*
 * XREFs of UdpCreateMessageIndications @ 0x14013024C
 * Callers:
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 * Callees:
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     InetInspectReceiveDatagram @ 0x1400C5BF0 (InetInspectReceiveDatagram.c)
 *     McTemplateK0phhq_EtwWriteTransfer @ 0x1401292D4 (McTemplateK0phhq_EtwWriteTransfer.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_DWORD *__fastcall UdpCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        _QWORD *a6,
        unsigned __int16 *a7,
        _QWORD **a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        _DWORD *a12)
{
  unsigned int v12; // esi
  ULONG v14; // r14d
  unsigned __int16 v15; // r13
  int v16; // edi
  unsigned __int16 v17; // r12
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned __int16 *v20; // r9
  unsigned int LockArray_high; // esi
  unsigned int v22; // ebx
  unsigned __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  ULONG v26; // ebx
  unsigned int v27; // r12d
  ULONG v28; // r15d
  _QWORD *v29; // rcx
  _DWORD *result; // rax
  __int16 v31; // [rsp+20h] [rbp-F8h]
  __int16 v32; // [rsp+28h] [rbp-F0h]
  __int64 v33; // [rsp+30h] [rbp-E8h]
  __int64 v34; // [rsp+40h] [rbp-D8h]
  __int16 v35; // [rsp+60h] [rbp-B8h]
  int v39; // [rsp+88h] [rbp-90h]
  GUID v40; // [rsp+B8h] [rbp-60h] BYREF

  v12 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 1;
  v17 = 1;
  v18 = a1;
  v39 = a2;
  v19 = a6[1];
  v20 = a7;
  v35 = 1;
  if ( *(_WORD *)(v19 + 280) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = *(_WORD *)(v19 + 280);
    v22 = (unsigned __int16)__ROR2__(a7[2], 8) - 8;
    v35 = v17;
    if ( (byte_140236823 & 8) != 0 && dword_14022C424 )
    {
      LODWORD(v33) = v22;
      v32 = *(_WORD *)(v19 + 282);
      v31 = *(_WORD *)(v19 + 280);
      *(_QWORD *)v40.Data4 = 0LL;
      *(_QWORD *)&v40.Data1 = a2;
      McTemplateK0phhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v19, &v40, a2, v31, v32);
      v18 = a1;
      v20 = a7;
    }
    v23 = (unsigned __int64)LockArray_high << 7;
    ++*(_QWORD *)(v23 + *(_QWORD *)(v18 + 128) + 72);
    *(_QWORD *)(v23 + *(_QWORD *)(v18 + 128) + 64) += v22;
    v12 = 0;
  }
  v24 = InetInspectReceiveDatagram(
          (KSPIN_LOCK *)a2,
          *(KSPIN_LOCK **)(a2 + 72),
          *(_WORD *)(v18 + 24),
          17,
          v20[1],
          *v20,
          v33,
          (__int64)a6,
          v34,
          8,
          0);
  if ( !v24 || v24 == 3 )
  {
    UdpLogPacketDiscard(a1, a6, 7, -536852992);
  }
  else if ( v24 == 2 )
  {
    v17 = 0;
    v16 = 0;
  }
  else
  {
    v25 = (__int64)a7;
    v14 = (unsigned __int16)__ROR2__(a7[2], 8) - 8;
    if ( v17 <= 1u )
      v26 = v14;
    else
      v26 = *(unsigned __int16 *)(a6[1] + 282LL);
    if ( v26 )
    {
      v12 = *(_DWORD *)(a2 + 384) - *(_DWORD *)(a2 + 384) % v26;
      if ( v26 > v12 )
        v12 = v26;
    }
    v27 = v14;
    do
    {
      v28 = v12;
      if ( v27 < v12 )
        v28 = v27;
      v27 -= v28;
      **a8 = UdpCreateMessageIndication(a1, v39, a3, a4, a5, (_DWORD)a6, v25, v28, v28 > v26);
      v29 = (_QWORD *)**a8;
      if ( v29 )
      {
        *a8 = v29;
      }
      else if ( v26 )
      {
        v15 += (v28 + v26 - 1) / v26;
      }
      else
      {
        ++v15;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a6[1] + 8LL), v28);
      v25 = (__int64)a7;
    }
    while ( v27 );
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a6[1] + 8LL), v14, 0);
    v17 = v35;
  }
  *a11 += v14;
  *a12 += v16;
  *a9 += v17 - v15;
  result = a10;
  *a10 += v15;
  return result;
}
