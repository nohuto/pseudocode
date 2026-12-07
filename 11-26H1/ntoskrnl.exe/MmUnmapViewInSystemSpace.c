/*
 * XREFs of MmUnmapViewInSystemSpace
 * Callers:
 *     ExpDeleteSiloState
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpMapResourceFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 * Callees:
 *     MiRemoveFromSystemSpace
 */

NTSTATUS __stdcall MmUnmapViewInSystemSpace(PVOID MappedBase)
{
  MiRemoveFromSystemSpace((ULONG_PTR)MappedBase);
  return 0;
}
