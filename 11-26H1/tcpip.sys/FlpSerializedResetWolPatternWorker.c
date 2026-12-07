/*
 * XREFs of FlpSerializedResetWolPatternWorker
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern
 *     FlpSerializedAddWolPatternWorker
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
