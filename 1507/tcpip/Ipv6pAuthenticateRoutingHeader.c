/*
 * XREFs of Ipv6pAuthenticateRoutingHeader @ 0x1C017E870
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppPerformDeferredAhProcessing @ 0x1C016C4BC (IppPerformDeferredAhProcessing.c)
 */

void __fastcall Ipv6pAuthenticateRoutingHeader(
        __int64 a1,
        struct _NET_BUFFER *a2,
        _BYTE *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  void *v9; // r8
  unsigned __int8 v11; // al
  char v12; // r9
  _BYTE *DataBuffer; // rax
  ULONG v14; // esi
  PVOID v15; // rax
  void *v16; // rbx
  _BYTE *PoolWithTagPriority; // rax
  _BYTE *v18; // rdi
  unsigned __int8 v19; // al
  __int128 v20; // xmm0
  char Storage; // [rsp+30h] [rbp-58h] BYREF
  int v22; // [rsp+31h] [rbp-57h]
  __int16 v23; // [rsp+35h] [rbp-53h]
  char v24; // [rsp+37h] [rbp-51h]

  v22 = 0;
  v23 = 0;
  v9 = *a5;
  v24 = 0;
  v11 = *a4;
  v12 = *a6;
  Storage = 0;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, v9, v12, v11, 43);
  *a4 = 43;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v14 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v15 = NdisGetDataBuffer(a2, v14, 0LL, 1u, 0);
  *a6 = 0;
  v16 = v15;
  if ( !v15 || *((_BYTE *)v15 + 3) )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v14, 0x676E7049u, LowPoolPriority);
    v18 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      *a6 = 1;
      if ( v16 )
        memmove(PoolWithTagPriority, v16, v14);
      else
        NdisGetDataBuffer(a2, v14, PoolWithTagPriority, 1u, 0);
      v19 = v18[3];
      if ( v19 )
      {
        memmove(v18 + 24, v18 + 8, 16LL * (v19 - 1));
        v20 = *(_OWORD *)*(_QWORD *)(a1 + 240);
        v18[3] = 0;
        *(_OWORD *)(v18 + 8) = v20;
      }
      v16 = v18;
    }
  }
  *a5 = v16;
  NetioAdvanceNetBuffer(a2, v14);
}
