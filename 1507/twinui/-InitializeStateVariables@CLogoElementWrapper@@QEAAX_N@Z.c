/*
 * XREFs of ?InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z @ 0x18035E750
 * Callers:
 *     ??0CTileBrandingElement@@QEAA@XZ @ 0x1803558B0 (--0CTileBrandingElement@@QEAA@XZ.c)
 *     ?InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z @ 0x180355B6C (-InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?InitializeStateVariables@CLogoElement@@QEAAX_N@Z @ 0x18035E6BC (-InitializeStateVariables@CLogoElement@@QEAAX_N@Z.c)
 */

void __fastcall CLogoElementWrapper::InitializeStateVariables(CLogoElement **this, char a2)
{
  CLogoElement *v2; // rcx

  v2 = *this;
  if ( v2 )
    CLogoElement::InitializeStateVariables(v2, a2);
}
