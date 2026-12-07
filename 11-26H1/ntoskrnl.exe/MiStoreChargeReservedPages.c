/*
 * XREFs of MiStoreChargeReservedPages
 * Callers:
 *     MmStoreRegister
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAcquireNonPagedResources
 */

__int64 __fastcall MiStoreChargeReservedPages(__int64 a1)
{
  KIRQL v3; // al

  if ( (int)MiAcquireNonPagedResources((ULONG_PTR *)a1, 0x20uLL, 0LL, 6LL) < 0 )
  {
    return 0LL;
  }
  v3 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  _InterlockedOr((volatile signed __int32 *)(a1 + 4), 4u);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v3);
  }
  return 1LL;
}
