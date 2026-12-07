/*
 * XREFs of Win32UAFMAllocPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePagedLookasideList@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_KIIIPEAI@Z
 */

_QWORD *__fastcall Win32UAFMAllocPagedLookasideList(
        unsigned __int64 a1,
        ULONG a2,
        unsigned int a3,
        USHORT a4,
        _DWORD *a5)
{
  return NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePagedLookasideList(
           a1,
           a2,
           a3,
           a4,
           a5);
}
