/*
 * XREFs of SepFreeTokenCapabilities
 * Callers:
 *     SepSetTokenCapabilities
 *     SepTokenDeleteMethod
 * Callees:
 *     ExFreePoolWithTag
 *     SepDeReferenceSharedSidEntries
 */

void __fastcall SepFreeTokenCapabilities(__int64 a1)
{
  if ( SepTokenCapabilitySidSharingEnabled )
  {
    SepDeReferenceSharedSidEntries(*(_QWORD *)(a1 + 792), *(_DWORD *)(a1 + 800));
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 792), 0);
}
