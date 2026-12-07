/*
 * XREFs of DifIsPluginEnabled
 * Callers:
 *     DifIsValidTrackingObject
 *     DifObjTrkIsKvEnabledForPlugin
 *     ExDeleteResourceLite
 *     ExpAddResourceToSystemResourceList
 * Callees:
 *     <none>
 */

char __fastcall DifIsPluginEnabled(unsigned int a1)
{
  if ( a1 < 0x40 )
  {
    return DifPluginStates[a1];
  }
  else
  {
    return 0;
  }
}
