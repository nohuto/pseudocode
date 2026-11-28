/*
 * XREFs of IsAccessibleLibraryLocation @ 0x1804F5020
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803EE720 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     GetLocationCollectionFromItem @ 0x1804D4F2C (GetLocationCollectionFromItem.c)
 *     LibraryEnsureSaveLocation @ 0x1804D6124 (LibraryEnsureSaveLocation.c)
 *     GetAccessibleLibraryLocationCount @ 0x1804F4758 (GetAccessibleLibraryLocationCount.c)
 *     GetDefaultSaveLocation @ 0x1804F481C (GetDefaultSaveLocation.c)
 *     GetUnsupportedPropFromLibrary @ 0x1804F4F2C (GetUnsupportedPropFromLibrary.c)
 *     CreateScopeFromLibraryDescription @ 0x180504BF0 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     IsLibraryLocationOwnedByAnotherMachine @ 0x1804F5350 (IsLibraryLocationOwnedByAnotherMachine.c)
 */

_BOOL8 IsAccessibleLibraryLocation()
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine() == 0;
}
