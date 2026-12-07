/*
 * XREFs of FlpSetDirectOid
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpNdisDirectRequest
 */

__int64 __fastcall FlpSetDirectOid(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  return FlpNdisDirectRequest(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
           *(_DWORD *)(a1 + 24),
           a3,
           *(_DWORD *)(a1 + 32),
           1,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           &v4);
}
