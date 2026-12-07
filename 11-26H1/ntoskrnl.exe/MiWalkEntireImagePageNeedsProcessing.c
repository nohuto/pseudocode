/*
 * XREFs of MiWalkEntireImagePageNeedsProcessing
 * Callers:
 *     MiWalkEntireSubsection
 *     MiWalkImageMakePageHot
 * Callees:
 *     MiDoesPageRequireImportLinkingFixups
 *     MiPageHasRelocations
 */

_BOOL8 __fastcall MiWalkEntireImagePageNeedsProcessing(__int64 a1, unsigned int a2, char a3)
{
  if ( (a3 & 8) != 0 || (a3 & 0x40) != 0 && (unsigned int)MiPageHasRelocations(*(_QWORD *)(a1 + 32), a2, 1) )
  {
    return 1LL;
  }
  if ( a3 >= 0 )
  {
    return 0LL;
  }
  return MiDoesPageRequireImportLinkingFixups(a1, a2);
}
