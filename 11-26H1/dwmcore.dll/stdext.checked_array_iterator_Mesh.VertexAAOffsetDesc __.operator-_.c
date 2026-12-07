/*
 * XREFs of ??C?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@QEBAPEAUVertexAAOffsetDesc@Mesh@@XZ
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?resize@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall stdext::checked_array_iterator<Mesh::VertexAAOffsetDesc *>::operator->(_QWORD *a1)
{
  unsigned __int64 v1; // rax

  if ( !*a1 || (v1 = a1[2], v1 >= a1[1]) )
  {
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  return *a1 + 32 * v1;
}
