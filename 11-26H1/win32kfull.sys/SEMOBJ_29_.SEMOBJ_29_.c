/*
 * XREFs of ??0?$SEMOBJ@$0BN@@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 * Callers:
 *     VerifierEngAllocMem
 *     VerifierEngFreeMem
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BN@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<29>::SEMOBJ<29>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 4784);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<29>();
  return a1;
}
