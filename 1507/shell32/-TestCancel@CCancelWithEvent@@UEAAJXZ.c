/*
 * XREFs of ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800F2DC0
 * Callers:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800F1938 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F228C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCancelWithEvent::TestCancel(HANDLE *this)
{
  return WaitForSingleObject(this[2], 0) != 258 ? 0x80010002 : 0;
}
