/*
 * XREFs of IppFillSitePrefixRod @ 0x1401289D4
 * Callers:
 *     IppGetFirstCompartmentSitePrefix @ 0x140128944 (IppGetFirstCompartmentSitePrefix.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x140156660 (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppFindSitePrefix @ 0x14018B890 (IppFindSitePrefix.c)
 * Callees:
 *     IppTicksToSeconds @ 0x14009B0F0 (IppTicksToSeconds.c)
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
      v2 = IppTicksToSeconds(*(_DWORD *)(a1 + 28));
      *v3 = v2;
      v5 = IppTicksToSeconds(*(_DWORD *)(v4 + 32));
      *(_DWORD *)(v6 + 4) = v5;
    }
  }
}
