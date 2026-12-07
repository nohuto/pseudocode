/*
 * XREFs of ZwAreMappedFilesTheSame
 * Callers:
 *     LdrpFindLoadedDllByMappingLockHeld
 *     LdrpIsCurrentPatchLatest
 * Callees:
 *     <none>
 */

NTSTATUS ZwAreMappedFilesTheSame(PVOID File1MappedAsAnImage, PVOID File2MappedAsFile)
{
  NTSTATUS result; // eax

  result = 144;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
