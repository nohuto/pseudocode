/*
 * XREFs of FlpSetOid @ 0x1401358E4
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpSetOid(__int64 a1)
{
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  return FlpNdisRequest(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
           *(_DWORD *)(a1 + 24),
           1,
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           (__int64)&v2);
}
