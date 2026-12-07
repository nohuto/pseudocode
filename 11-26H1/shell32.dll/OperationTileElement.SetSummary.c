/*
 * XREFs of ?SetSummary@OperationTileElement@@QEAAJPEBG@Z
 * Callers:
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::SetSummary(OperationTileElement *this, const unsigned __int16 *a2)
{
  __int64 String; // rax
  __int64 v4; // rdi
  unsigned int v5; // ebx

  String = DirectUI::Value::CreateString((__int64)a2, 0LL);
  v4 = String;
  if ( !String )
  {
    return 2147942414LL;
  }
  v5 = DirectUI::Element::SetValue((__int64)this, (__int64)OperationTileElement::SummaryProp, 1LL, String);
  DirectUI::Value::Release(v4);
  return v5;
}
