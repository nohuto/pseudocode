/*
 * XREFs of ?OnIsCursorChanged@CWindowNode@@AEAAXXZ
 * Callers:
 *     ?SetIsCursor@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetProperty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?Invalidate@CWindowNode@@AEAAXW4ContentType@1@W4VisualDirty@@@Z
 */

void __fastcall CWindowNode::OnIsCursorChanged(CWindowNode *this)
{
  CWindowNode::Invalidate(this, 0, 0x10u);
}
