/*
 * XREFs of KiBugCheckWriteCrashDump
 * Callers:
 *     KeBugCheck2
 *     KiDeferredBugcheckRecoveryWorker
 * Callees:
 *     IoSaveBugCheckProgress
 *     IoWriteCrashDump
 */

bool __fastcall KiBugCheckWriteCrashDump(__int64 a1)
{
  bool v1; // bl

  v1 = IoWriteCrashDump(
         KiBugCheckData,
         qword_140F28248,
         (_QWORD *)qword_140F28250,
         qword_140F28258,
         qword_140F28260,
         *(_QWORD **)a1,
         *(_KTHREAD **)(a1 + 8),
         *(_QWORD *)(a1 + 16),
         *(_BYTE *)(a1 + 32));
  IoSaveBugCheckProgress(3);
  return v1;
}
