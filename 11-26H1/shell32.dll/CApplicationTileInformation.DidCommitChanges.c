/*
 * XREFs of ?DidCommitChanges@CApplicationTileInformation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationTileInformation::DidCommitChanges(CApplicationTileInformation *this)
{
  return (*((_BYTE *)this + 72) & 3) == 0;
}
