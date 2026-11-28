/*
 * XREFs of ?OnHostDestroying@CImmersiveSystemTile@@UEAAXXZ @ 0x180306AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSystemTile::OnHostDestroying(DirectUI::Element **this)
{
  DirectUI::Element::Destroy(this[2], 1);
  this[2] = 0LL;
}
