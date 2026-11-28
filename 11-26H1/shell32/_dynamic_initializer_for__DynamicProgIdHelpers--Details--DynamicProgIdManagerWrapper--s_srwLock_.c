/*
 * XREFs of _dynamic_initializer_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock__ @ 0x1801D0410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock__()
{
  InitializeSRWLock(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock__);
}
