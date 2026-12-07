/*
 * XREFs of MiUnsecureVirtualMemoryAgainstWrites
 * Callers:
 *     MiRemoveSecureEntry
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     MiSetProtectionOnSection
 */

__int64 __fastcall MiUnsecureVirtualMemoryAgainstWrites(ULONG_PTR a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF
  int v5; // [rsp+68h] [rbp+20h] BYREF

  return MiSetProtectionOnSection((__int64)KeGetCurrentThread()->ApcState.Process, a1, a2, a3, 4, 0, &v5, &v4);
}
