/*
 * XREFs of ?SetVisible@CLogoElementWrapper@@QEAAJ_N@Z @ 0x18035ED20
 * Callers:
 *     ?_EnsureBrandingState@CTileBrandingElement@@AEAAJXZ @ 0x18035640C (-_EnsureBrandingState@CTileBrandingElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CLogoElementWrapper::SetVisible(DirectUI::Element **this, bool a2)
{
  DirectUI::Element *v2; // rcx
  int result; // eax

  v2 = *this;
  result = -2147467259;
  if ( v2 )
    return DirectUI::Element::SetVisible(v2, a2);
  return result;
}
