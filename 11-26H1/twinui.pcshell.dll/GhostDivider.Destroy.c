/*
 * XREFs of ?Destroy@GhostDivider@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ChangeDividerVisibility@GhostDivider@@AEAAX_N@Z
 */

void __fastcall GhostDivider::Destroy(GhostDivider *this)
{
  GhostDivider::ChangeDividerVisibility(this, 0);
}
