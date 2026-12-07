/*
 * XREFs of Win32UAFMAllocPoolWithPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePoolWithPriority@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IW4_EX_POOL_PRIORITY@@PEAI@Z
 */

char *__fastcall Win32UAFMAllocPoolWithPriority(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        enum _EX_POOL_PRIORITY a4,
        _DWORD *a5)
{
  return NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePoolWithPriority(
           a1,
           a2,
           a3,
           a4,
           a5);
}
