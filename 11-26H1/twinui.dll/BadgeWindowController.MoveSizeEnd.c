/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 */

void __fastcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  *((_BYTE *)this + 40) = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
