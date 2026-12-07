/*
 * XREFs of ?Solidify@GhostDivider@@UEAAXXZ
 * Callers:
 *     ?Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z
 * Callees:
 *     ?ChangeDividerVisibility@GhostDivider@@AEAAX_N@Z
 *     ?DrawGrabber@GhostDivider@@AEAAXXZ
 */

void __fastcall GhostDivider::Solidify(GhostDivider *this)
{
  *((_BYTE *)this + 92) = 1;
  GhostDivider::ChangeDividerVisibility(this, 1u);
  GhostDivider::DrawGrabber(this);
}
