/*
 * XREFs of Win32UAFMAllocPool
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 */

unsigned __int64 __fastcall Win32UAFMAllocPool(unsigned __int64 a1, ULONG a2, _DWORD *a3)
{
  return NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(256LL, a1, a2, a3);
}
