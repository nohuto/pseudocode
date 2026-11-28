/*
 * XREFs of ?AllocatePool@SC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001B1FC
 * Callers:
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000A98C (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall SC_ENVIRONMENT::AllocatePool(unsigned int a1)
{
  return ExAllocatePoolWithTag(PagedPool, a1, 0x72446353u);
}
