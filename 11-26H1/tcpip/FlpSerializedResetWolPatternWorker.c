/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x1401ABB20
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x140108094 (FlpRemoveWolPattern.c)
 *     FlpSerializedAddWolPatternWorker @ 0x140108370 (FlpSerializedAddWolPatternWorker.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
