/*
 * XREFs of ?RemoveSource@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 * Callers:
 *     ??1CDelegatedInkCanvas@@EEAA@XZ
 *     ??1CGenericInk@@EEAA@XZ
 *     ??1CSynchronousSuperWetInk@@EEAA@XZ
 * Callees:
 *     ?RemoveSourceHost@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 *     ?RemoveSourceLocal@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 *     IsSuperWetInkCompatibleVailContainer
 */

void __fastcall CSuperWetInkManager::RemoveSource(CSuperWetInkManager *this, struct CSuperWetSource *a2)
{
  if ( IsSuperWetInkCompatibleVailContainer() )
  {
    CSuperWetInkManager::RemoveSourceHost(this, a2);
  }
  else
  {
    CSuperWetInkManager::RemoveSourceLocal(this, a2);
  }
}
