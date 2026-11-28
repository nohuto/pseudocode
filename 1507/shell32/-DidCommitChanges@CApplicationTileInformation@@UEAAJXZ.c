/*
 * XREFs of ?DidCommitChanges@CApplicationTileInformation@@UEAAJXZ @ 0x1803D14F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationTileInformation::DidCommitChanges(CApplicationTileInformation *this)
{
  return (*((_BYTE *)this + 80) & 3) == 0;
}
