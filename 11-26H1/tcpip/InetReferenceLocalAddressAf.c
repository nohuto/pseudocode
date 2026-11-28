/*
 * XREFs of InetReferenceLocalAddressAf @ 0x1400B4CC0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 * Callees:
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetReferenceLocalAddressAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int128 v10; // [rsp+40h] [rbp-18h]

  v7 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v9 = a2;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *))(v4 + 144);
  if ( (char *)v5 == (char *)IpNlpReferenceLocalAddress )
    return IpNlpReferenceLocalAddress(&v7, a2, a3, a4);
  else
    return v5(&v7);
}
