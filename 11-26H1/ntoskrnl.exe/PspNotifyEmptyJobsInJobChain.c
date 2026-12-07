/*
 * XREFs of PspNotifyEmptyJobsInJobChain
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     PspEvaluateAndNotifyEmptyJob
 */

void __fastcall PspNotifyEmptyJobsInJobChain(__int64 a1)
{
  signed __int8 v1; // cf
  _KEVENT *Flink; // rbx
  char v3; // di

  v1 = _interlockedbittestandset((volatile signed __int32 *)(a1 + 496), 0xBu);
  Flink = *(_KEVENT **)(a1 + 672);
  v3 = !v1;
  while ( Flink )
  {
    PspEvaluateAndNotifyEmptyJob(Flink, v3, 1);
    Flink = (_KEVENT *)Flink[54].Header.WaitListHead.Flink;
  }
}
