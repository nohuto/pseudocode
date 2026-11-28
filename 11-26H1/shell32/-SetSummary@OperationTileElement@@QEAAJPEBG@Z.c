/*
 * XREFs of ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x180198BA4
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800C9DB0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1800CA3FC (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::SetSummary(OperationTileElement *this, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  String = DirectUI::Value::CreateString(a2, 0LL);
  v4 = String;
  if ( !String )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(this, OperationTileElement::SummaryProp, 1, String);
  DirectUI::Value::Release(v4);
  return v5;
}
