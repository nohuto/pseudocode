/*
 * XREFs of ?DetermineAppStateUpdate@CStateChangeRegistryPackageChangeListener@@MEBAIII@Z @ 0x1805A52A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStateChangeRegistryPackageChangeListener::DetermineAppStateUpdate(
        CStateChangeRegistryPackageChangeListener *this,
        unsigned int a2,
        int a3)
{
  unsigned int v3; // ecx

  v3 = (a3 & 0xFFFF7FFF) != 0 ? 8 : 0;
  if ( ((a2 - 5) & 0xFFFFFFFD) == 0 || a2 != 8 && !v3 )
    return a2;
  return v3;
}
