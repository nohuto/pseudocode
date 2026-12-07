/*
 * XREFs of MiIsStoreProcess
 * Callers:
 *     MiAgeWorkingSet
 *     MiCheckFatalAccessViolation
 *     MiCloneProcessAddressSpace
 *     MiDecommitInitializePacket
 *     MiInPagePageTable
 *     MiProcessSuitableForCombining
 *     MiStoreCheckCandidatePage
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsStoreProcess(__int64 a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198));
  return *(_DWORD *)(v1 + 1316) != -1 && *(_QWORD *)(v1 + 2072) == a1;
}
