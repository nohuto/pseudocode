/*
 * XREFs of ?InternalClose@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180005290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::InternalClose(__int64 a1)
{
  return FreeLibrary(*(HMODULE *)(a1 + 8));
}
