/*
 * XREFs of IppFillSitePrefixRod @ 0x1C015C0DC
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C015B510 (IpGetAllSitePrefixParameters.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C015C460 (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C015C6F0 (IppGetFirstCompartmentSitePrefix.c)
 * Callees:
 *     IppTicksToSeconds @ 0x1C0161AE8 (IppTicksToSeconds.c)
 */

void __fastcall IppFillSitePrefixRod(__int64 a1, __int64 a2)
{
  int v2; // eax
  _DWORD *v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdx

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = IppTicksToSeconds(*(unsigned int *)(a1 + 28), a2, a1);
      *v3 = v2;
      v5 = IppTicksToSeconds(*(unsigned int *)(v4 + 32), v3, v4);
      *(_DWORD *)(v6 + 4) = v5;
    }
  }
}
