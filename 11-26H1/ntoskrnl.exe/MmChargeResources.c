/*
 * XREFs of MmChargeResources
 * Callers:
 *     SmFpAllocate
 *     SmKmAllocateMdlForLock
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiReturnResident
 */

__int64 __fastcall MmChargeResources(ULONG_PTR **a1, unsigned __int64 a2, char a3)
{
  ULONG_PTR *v3; // r14
  int v4; // ebp
  unsigned int v8; // r11d

  v3 = *a1;
  v4 = 0;
  if ( (a3 & 2) != 0 )
  {
    if ( !(unsigned int)MiChargeResident(*a1, a2, 0LL) )
    {
      return 0LL;
    }
    v4 = 2;
  }
  if ( (a3 & 1) == 0 || (unsigned int)MiChargeCommit(v3, a2, 1) )
  {
    return 1LL;
  }
  v8 = 0;
  if ( v4 )
  {
    MiReturnResident((__int64)*a1, a2);
  }
  return v8;
}
