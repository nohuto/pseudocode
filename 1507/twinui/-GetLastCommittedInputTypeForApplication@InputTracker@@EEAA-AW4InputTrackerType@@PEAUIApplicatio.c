/*
 * XREFs of ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x18049F410
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 */

__int64 __fastcall InputTracker::GetLastCommittedInputTypeForApplication(__int64 a1, CMultitaskingViewElementBase *a2)
{
  if ( (unsigned int)SHIsSameObject(a2, *(CMultitaskingViewElementBase **)(a1 + 24)) )
    return *(unsigned int *)(a1 + 20);
  else
    return 0LL;
}
