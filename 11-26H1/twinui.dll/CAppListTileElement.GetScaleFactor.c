/*
 * XREFs of ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 */

// attributes: thunk
__int64 __fastcall CAppListTileElement::GetScaleFactor(CAppListTileElement *this)
{
  return CLauncherSettings::GetScaleFactorForPart();
}
