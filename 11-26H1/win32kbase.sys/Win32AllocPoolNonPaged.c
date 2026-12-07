/*
 * XREFs of Win32AllocPoolNonPaged
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

unsigned __int64 __fastcall Win32AllocPoolNonPaged(SIZE_T a1, unsigned int a2)
{
  return Win32AllocPoolImpl(64LL, a1, a2);
}
