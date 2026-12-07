/*
 * XREFs of ?SetRemarshalingFlags@CContainerShapeMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRemarshalingFlags@CShapeMarshaler@DirectComposition@@UEAA_NXZ
 */

char __fastcall DirectComposition::CContainerShapeMarshaler::SetRemarshalingFlags(
        DirectComposition::CContainerShapeMarshaler *this)
{
  char v1; // bl

  v1 = 0;
  *((_QWORD *)this + 10) = 0LL;
  if ( DirectComposition::CShapeMarshaler::SetRemarshalingFlags(this) || *((_QWORD *)this + 9) )
  {
    return 1;
  }
  return v1;
}
