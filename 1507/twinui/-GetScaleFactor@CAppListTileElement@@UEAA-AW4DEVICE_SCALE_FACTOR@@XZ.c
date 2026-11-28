/*
 * XREFs of ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180342830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::GetScaleFactor(CAppListTileElement *this)
{
  return CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
}
