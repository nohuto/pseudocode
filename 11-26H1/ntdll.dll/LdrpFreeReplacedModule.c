/*
 * XREFs of LdrpFreeReplacedModule
 * Callers:
 *     LdrpFreeLoadContext
 *     LdrpHandlePendingModuleReplaced
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpSnapModule
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFreeLoadContext
 */

int __fastcall LdrpFreeReplacedModule(_QWORD *BaseAddress)
{
  LdrpFreeLoadContext(BaseAddress[22]);
  *((_DWORD *)BaseAddress + 69) = 1;
  *((_DWORD *)BaseAddress + 26) &= ~0x20u;
  return LdrpDereferenceModule((char *)BaseAddress);
}
