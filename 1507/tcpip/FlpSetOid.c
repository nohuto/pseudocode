/*
 * XREFs of FlpSetOid @ 0x1C0095C88
 * Callers:
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 */

__int64 __fastcall FlpSetOid(__int64 a1)
{
  char v2; // [rsp+50h] [rbp+8h] BYREF

  return FlpNdisRequest(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
           *(_DWORD *)(a1 + 24),
           1,
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           (__int64)&v2);
}
