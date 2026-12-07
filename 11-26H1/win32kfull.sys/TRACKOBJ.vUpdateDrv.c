/*
 * XREFs of ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 * Callers:
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     GreClientRgnDone
 *     GreClientRgnUpdated
 *     GreDeleteWnd
 *     GreSetClientRgn
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall TRACKOBJ::vUpdateDrv(TRACKOBJ *this, struct EWNDOBJ *a2, unsigned int a3)
{
  (*((void (__fastcall **)(struct EWNDOBJ *, _QWORD))this + 5))(a2, a3);
}
