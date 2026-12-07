/*
 * XREFs of MmIsDriverVerifyingByAddress
 * Callers:
 *     <none>
 * Callees:
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmUnlockLoadedDataTableEntry
 */

LOGICAL __stdcall MmIsDriverVerifyingByAddress(PVOID AddressWithinSection)
{
  LOGICAL v2; // ebx
  __int64 *v3; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( !(_DWORD)VfRuleClasses )
  {
    return 0;
  }
  v2 = 0;
  v3 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v4);
  if ( v3 )
  {
    LOBYTE(v2) = (v3[13] & 0x2000000) != 0;
    if ( v4 )
    {
      MmUnlockLoadedDataTableEntry((__int64)v3);
    }
  }
  return v2;
}
