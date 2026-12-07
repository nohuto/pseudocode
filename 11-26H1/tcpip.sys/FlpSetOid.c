/*
 * XREFs of FlpSetOid
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpNdisRequest
 */

__int64 __fastcall FlpSetOid(__int64 a1)
{
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  return FlpNdisRequest(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
           *(_DWORD *)(a1 + 24),
           1u,
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           &v2);
}
