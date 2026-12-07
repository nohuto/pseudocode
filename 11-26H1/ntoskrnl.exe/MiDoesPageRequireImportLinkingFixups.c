/*
 * XREFs of MiDoesPageRequireImportLinkingFixups
 * Callers:
 *     MiUpdateImagePfnImportRelocations
 *     MiWalkEntireImagePageNeedsProcessing
 * Callees:
 *     MiDoesPageRequireRetpolineFixups
 */

_BOOL8 __fastcall MiDoesPageRequireImportLinkingFixups(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // r9
  _WORD *v5; // rdx

  LOBYTE(v2) = MiDoesPageRequireRetpolineFixups(*(_QWORD *)(a1 + 32) + 72LL, a2);
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = *(_WORD **)(*(_QWORD *)(v4 + 88) + 8LL * v3 + 64);
  return *v5 || v5[3] == 3;
}
