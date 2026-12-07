/*
 * XREFs of ?DxgkVidMmAllowFailOnOfferReclaimErrors@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

_BOOL8 __fastcall DxgkVidMmAllowFailOnOfferReclaimErrors(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax

  Current = DXGPROCESS::GetCurrent(a1, a2);
  return !Current || (*((_DWORD *)Current + 102) & 4) == 0;
}
