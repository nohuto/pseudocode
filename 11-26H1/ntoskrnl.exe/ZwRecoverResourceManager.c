/*
 * XREFs of ZwRecoverResourceManager
 * Callers:
 *     CmpInitCmRM
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRecoverResourceManager(HANDLE ResourceManagerHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
