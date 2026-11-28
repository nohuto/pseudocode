/*
 * XREFs of ?SetAccessible@CTileDisplayNameElementWrapper@@QEAAJ_N@Z @ 0x18035ECC0
 * Callers:
 *     ?_EnsureBrandingState@CTileBrandingElement@@AEAAJXZ @ 0x18035640C (-_EnsureBrandingState@CTileBrandingElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CTileDisplayNameElementWrapper::SetAccessible(DirectUI::Element **this, bool a2)
{
  DirectUI::Element *v2; // rcx
  int result; // eax

  v2 = *this;
  result = -2147467259;
  if ( v2 )
    return DirectUI::Element::SetAccessible(v2, a2);
  return result;
}
