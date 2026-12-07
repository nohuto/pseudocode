/*
 * XREFs of WfpAleFindAndAcquireTcb
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     IppDereferenceLocalAddress
 *     IppInspectReferenceLocalAddress
 *     TcpFindAndReferenceTcbHelper
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpAleFindAndAcquireTcb(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        _LIST_ENTRY **a4,
        __int16 a5,
        __int16 a6,
        ULONG_PTR *a7)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rdi
  __int64 v11; // rsi
  KIRQL v12; // bl
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]
  int v15; // [rsp+3Ch] [rbp-3Ch]
  __int64 v16; // [rsp+40h] [rbp-38h]

  v16 = a2;
  v14 = a3;
  v13 = 0LL;
  v15 = 0;
  IppInspectReferenceLocalAddress(a1 != 2 ? 0x29 : 0, 1, &v13);
  if ( !v13 )
  {
    return 0LL;
  }
  v10 = 0LL;
  v11 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v11 )
  {
    v12 = KfRaiseIrql(2u);
    v10 = TcpFindAndReferenceTcbHelper(v11, v13, a6, a4, a5);
    KeLowerIrql(v12);
    InetDereferenceAf(v11);
  }
  IppDereferenceLocalAddress(v13);
  if ( v10 )
  {
    *a7 = v10[37].Signature;
  }
  return v10;
}
