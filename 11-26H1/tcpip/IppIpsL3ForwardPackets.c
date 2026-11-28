/*
 * XREFs of IppIpsL3ForwardPackets @ 0x14006F768
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppIpsBatchL3ForwardNbls @ 0x14006F808 (IppIpsBatchL3ForwardNbls.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14006F880 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsL3ForwardNbl @ 0x14006FAE0 (IppIpsL3ForwardNbl.c)
 */

__int64 __fastcall IppIpsL3ForwardPackets(__int64 a1, _QWORD *a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r14
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  __int64 *v10; // rsi
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = &v12;
  v12 = 0LL;
  v8 = a2;
  do
  {
    v9 = v8;
    v10 = v8;
    v8 = (_QWORD *)*v8;
    LOBYTE(a2) = a3;
    *v9 = 0LL;
    if ( (unsigned __int8)IppIpsPrepareNblForBatchL3Forward(v10, a2, a4) )
    {
      *v5 = (__int64)v10;
      v5 = v10;
      v4 = v12;
    }
    else
    {
      IppIpsBatchL3ForwardNbls(v4, a4);
      v4 = 0LL;
      v5 = &v12;
      v12 = 0LL;
      IppIpsL3ForwardNbl((int)v10);
    }
  }
  while ( v8 );
  return IppIpsBatchL3ForwardNbls(v4, a4);
}
