/*
 * XREFs of RIMAllocKernelMem
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

PVOID __fastcall RIMAllocKernelMem(SIZE_T a1, unsigned int a2)
{
  return Win32AllocPoolZInitImpl(256LL, a1, a2);
}
