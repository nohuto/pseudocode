/*
 * XREFs of IppIpsL3ForwardPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppIpsBatchL3ForwardNbls
 *     IppIpsL3ForwardNbl
 *     IppIpsPrepareNblForBatchL3Forward
 */

__int64 __fastcall IppIpsL3ForwardPackets(__int64 a1, _QWORD *a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r14
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = &v12;
  v12 = 0LL;
  do
  {
    v9 = a2;
    v10 = (__int64)a2;
    a2 = (_QWORD *)*a2;
    *v9 = 0LL;
    if ( IppIpsPrepareNblForBatchL3Forward(v10, a3, a4) )
    {
      *v5 = v10;
      v5 = (__int64 *)v10;
      v4 = v12;
    }
    else
    {
      IppIpsBatchL3ForwardNbls(v4, a4);
      v4 = 0LL;
      v5 = &v12;
      v12 = 0LL;
      IppIpsL3ForwardNbl(v10, a3, a4);
    }
  }
  while ( a2 );
  return IppIpsBatchL3ForwardNbls(v4, a4);
}
