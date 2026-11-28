/*
 * XREFs of ?DidCommitChanges@CApplicationTileInformation@@UEAAJXZ @ 0x180394170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationTileInformation::DidCommitChanges(CApplicationTileInformation *this)
{
  return (*((_BYTE *)this + 72) & 3) == 0;
}
