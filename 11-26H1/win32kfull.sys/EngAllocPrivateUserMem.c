/*
 * XREFs of EngAllocPrivateUserMem
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __stdcall EngAllocPrivateUserMem(PDD_SURFACE_LOCAL psl, SIZE_T cjMemSize, ULONG ulTag)
{
  PVOID result; // rax

  WdLogSingleEntry0(3LL);
  result = 0LL;
  WdLogGlobalForLineNumber = 131;
  return result;
}
