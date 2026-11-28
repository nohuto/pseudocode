/*
 * XREFs of IPsecPacketQueueWorker @ 0x14019A998
 * Callers:
 *     IPsecPacketQueueWorkerV4 @ 0x14019AA20 (IPsecPacketQueueWorkerV4.c)
 *     IPsecPacketQueueWorkerV6 @ 0x14019AA40 (IPsecPacketQueueWorkerV6.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecPacketQueueWorker(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD *); // rbp
  unsigned __int16 v4; // r15
  _QWORD *i; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 result; // rax
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = (__int64 (__fastcall *)(_QWORD, _QWORD *))gIPsecGwCallbackDispatch;
  v4 = a1;
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    v6 = i[2];
    v7 = *(unsigned __int16 *)(v6 + 10);
    result = *(_QWORD *)(v6 + v7 + 16);
    v9 = result;
    if ( result )
      result = IPSecDeRefSa(a1, &v9);
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
  }
  if ( v2 )
    return v2(v4, a2);
  return result;
}
