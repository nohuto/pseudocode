/*
 * XREFs of IppParseAndFillNetworkAndTransportHeaderInfo @ 0x140122910
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x140122720 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

NDIS_STATUS __fastcall IppParseAndFillNetworkAndTransportHeaderInfo(
        int a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        _WORD *a7,
        _BYTE *a8,
        _BYTE *a9)
{
  struct _NET_BUFFER *v9; // rbx
  _WORD *v10; // rdi
  bool v11; // zf
  __int64 v12; // rcx
  _WORD *v14; // rsi
  _BYTE *v15; // rbp
  _BYTE *v16; // r14
  __int64 (__usercall *v17)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  int v18; // ecx
  ULONG v19; // edx
  _WORD *DataBuffer; // rax
  __int16 v21; // ax
  unsigned __int8 *v23; // rax
  unsigned __int8 v24; // [rsp+A0h] [rbp+8h] BYREF

  v9 = *(struct _NET_BUFFER **)(a2 + 8);
  v10 = a6;
  v11 = a1 == 0;
  v12 = a5;
  v14 = a7;
  LOBYTE(a2) = 1;
  v15 = a8;
  v16 = a9;
  *a3 = 0;
  *v10 = 0;
  *v14 = 0;
  v17 = off_14021DAA8;
  if ( !v11 )
    v17 = off_1402244A8;
  *v15 = 0;
  *v16 = 0;
  v24 = 0;
  LODWORD(a6) = 0;
  if ( ((int (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD, unsigned __int8 *, _WORD **, _QWORD, _DWORD))v17)(
         v9,
         a2,
         0LL,
         0LL,
         a4,
         v12,
         0LL,
         &v24,
         &a6,
         0LL,
         0) < 0 )
    return NetioRetreatNetBuffer(v9, (ULONG)a6, 0);
  v18 = v24;
  *v15 = 1;
  *a3 = v18;
  if ( (_BYTE)v18 == 6 )
  {
    v19 = 20;
    goto LABEL_6;
  }
  if ( (_BYTE)v18 == 17 )
  {
    v19 = 8;
LABEL_6:
    if ( v9->DataLength >= v19 )
    {
      DataBuffer = NdisGetDataBuffer(v9, v19, 0LL, 2u, 0);
      *v10 = __ROR2__(*DataBuffer, 8);
      v21 = __ROR2__(DataBuffer[1], 8);
LABEL_8:
      *v14 = v21;
      *v16 = 1;
      return NetioRetreatNetBuffer(v9, (ULONG)a6, 0);
    }
    return NetioRetreatNetBuffer(v9, (ULONG)a6, 0);
  }
  if ( ((_BYTE)v18 == 1 || (_BYTE)v18 == 58) && v9->DataLength >= 4 )
  {
    v23 = (unsigned __int8 *)NdisGetDataBuffer(v9, 4u, 0LL, 2u, 0);
    *v10 = *v23;
    v21 = v23[1];
    goto LABEL_8;
  }
  return NetioRetreatNetBuffer(v9, (ULONG)a6, 0);
}
