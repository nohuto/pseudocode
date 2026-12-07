/*
 * XREFs of ??3SC_ENV_ALLOCATOR@@SAXPEAX@Z
 * Callers:
 *     ??_ENT_DISK@@UEAAPEAXI@Z
 * Callees:
 *     PspUserApcKernelRoutine
 */

void __fastcall SC_ENV_ALLOCATOR::operator delete(void *a1)
{
  PspUserApcKernelRoutine(a1);
}
