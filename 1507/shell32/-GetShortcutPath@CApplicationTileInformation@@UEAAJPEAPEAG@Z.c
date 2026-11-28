/*
 * XREFs of ?GetShortcutPath@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803D1920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetShortcutPath(
        CApplicationTileInformation *this,
        unsigned __int16 **a2)
{
  return CApplicationTileInformation::_GetPathToCommit((__int64)this - 8, 1u, a2);
}
