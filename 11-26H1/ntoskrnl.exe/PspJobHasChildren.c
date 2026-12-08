/*
 * XREFs of PspJobHasChildren
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 * Callees:
 *     <none>
 */

bool __fastcall PspJobHasChildren(PEJOB a1)
{
  return a1->TotalProcesses || a1->ChildJobListHead.Flink != &a1->ChildJobListHead;
}
