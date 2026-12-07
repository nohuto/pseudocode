/*
 * XREFs of Win32UAFMAllocPoolZInit
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 *     memset
 */

void *__fastcall Win32UAFMAllocPoolZInit(size_t Size, ULONG a2, _DWORD *a3)
{
  void *Pool; // rax
  void *v5; // rbx

  Pool = (void *)NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(
                   256LL,
                   Size,
                   a2,
                   a3);
  v5 = Pool;
  if ( Pool )
  {
    memset(Pool, 0, Size);
  }
  return v5;
}
