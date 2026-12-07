/*
 * XREFs of Win32UAFMFreePool
 * Callers:
 *     <none>
 * Callees:
 *     ?FreePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAXPEAXI@Z
 */

void __fastcall Win32UAFMFreePool(ULONG_PTR a1, unsigned int a2)
{
  NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::FreePool(a1, a2);
}
