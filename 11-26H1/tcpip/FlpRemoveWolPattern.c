/*
 * XREFs of FlpRemoveWolPattern @ 0x140108094
 * Callers:
 *     FlpCleanupWolPatternEntries @ 0x140104058 (FlpCleanupWolPatternEntries.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x140108050 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedResetWolPatternWorker @ 0x1401ABB20 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpRemoveWolPattern(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a2 + 16) )
  {
    v4 = *(_DWORD *)(a2 + 168);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
    *(_BYTE *)(a2 + 16) = 0;
  }
  return result;
}
