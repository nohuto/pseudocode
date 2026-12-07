/*
 * XREFs of MiDecommitRemoveEnclaveAcquireLocks
 * Callers:
 *     MiDecommitHardwareEnclavePages
 * Callees:
 *     KeShouldYieldProcessor
 *     MiDecommitRemoveEnclaveReleaseLocks
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiWorkingSetIsContended
 */

void __fastcall MiDecommitRemoveEnclaveAcquireLocks(_QWORD *a1, ULONG_PTR a2)
{
  unsigned __int64 v4; // rdx

  if ( (a2 & 0x78) == 0
    && a2 != a1[4]
    && (MiWorkingSetIsContended(a1[7], 0)
     || KeShouldYieldProcessor()
     || (v4 = a1[5]) != 0 && (unsigned int)MiPageTableLockIsContended(a1[7], v4)) )
  {
    MiDecommitRemoveEnclaveReleaseLocks((__int64)a1, 1LL);
    MiLockWorkingSetShared(a1[7]);
  }
  if ( !a1[5] || (a2 & 0xFFF) == 0 )
  {
    MiDecommitRemoveEnclaveReleaseLocks((__int64)a1, 0LL);
    a1[5] = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiMakeSystemAddressValid(a2);
  }
}
