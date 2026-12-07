/*
 * XREFs of HalpInterruptInitializeGlobals
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     <none>
 */

ULONG_PTR *HalpInterruptInitializeGlobals()
{
  ULONG_PTR *result; // rax

  result = &HalpRegisteredInterruptControllers;
  HalpInterruptControllerCount = 0;
  qword_140FBE278 = (__int64)&HalpRegisteredInterruptControllers;
  HalpRegisteredInterruptControllers = (ULONG_PTR)&HalpRegisteredInterruptControllers;
  HalpInterruptPreAllocatedHeapLock = 0LL;
  return result;
}
