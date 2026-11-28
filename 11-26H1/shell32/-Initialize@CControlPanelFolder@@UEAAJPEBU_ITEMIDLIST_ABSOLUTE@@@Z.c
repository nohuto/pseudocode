/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180160E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPITEMIDLIST *this, const ITEMIDLIST *a2)
{
  LPITEMIDLIST v4; // rax

  ILFree(this[8]);
  this[8] = 0LL;
  if ( !a2 )
    return 2147942487LL;
  v4 = ILClone(a2);
  this[8] = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
