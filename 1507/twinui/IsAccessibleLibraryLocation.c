/*
 * XREFs of IsAccessibleLibraryLocation @ 0x180522EF4
 * Callers:
 *     GetAccessibleLibraryLocationCount @ 0x1805226A4 (GetAccessibleLibraryLocationCount.c)
 *     GetDefaultSaveLocation @ 0x180522768 (GetDefaultSaveLocation.c)
 * Callees:
 *     IsLibraryLocationOwnedByAnotherMachine @ 0x1805231D0 (IsLibraryLocationOwnedByAnotherMachine.c)
 */

_BOOL8 IsAccessibleLibraryLocation()
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine() == 0;
}
