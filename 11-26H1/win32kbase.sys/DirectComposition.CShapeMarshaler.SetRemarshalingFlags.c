/*
 * XREFs of ?SetRemarshalingFlags@CShapeMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     ?SetRemarshalingFlags@CContainerShapeMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CSpriteShapeMarshaler@DirectComposition@@UEAA_NXZ
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CShapeMarshaler::SetRemarshalingFlags(DirectComposition::CShapeMarshaler *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 7) )
  {
    *((_DWORD *)this + 4) |= 0x40u;
    return 1;
  }
  return result;
}
