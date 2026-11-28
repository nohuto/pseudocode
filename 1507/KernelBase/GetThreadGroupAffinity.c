/*
 * XREFs of GetThreadGroupAffinity @ 0x1800BC840
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x1800BB840 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadGroupAffinity(HANDLE hThread, PGROUP_AFFINITY GroupAffinity)
{
  int InformationThread; // eax

  InformationThread = NtQueryInformationThread(hThread, ThreadGroupInformation, GroupAffinity, 0x10u, 0LL);
  if ( InformationThread >= 0 )
    return 1;
  BaseSetLastNTError(InformationThread);
  return 0;
}
