/*
 * XREFs of ?SetRemarshalingFlags@CSharedSectionWrapperMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CSharedSectionWrapperMarshaler::SetRemarshalingFlags(
        DirectComposition::CSharedSectionWrapperMarshaler *this)
{
  *((_DWORD *)this + 4) &= ~0x40u;
  return 1;
}
