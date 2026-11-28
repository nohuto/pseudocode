/*
 * XREFs of ?InitializeStateVariables@CBadgeElementWrapper@@QEAAX_N@Z @ 0x18035DA18
 * Callers:
 *     ?InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z @ 0x180355B6C (-InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?InitializeStateVariables@CBadgeElement@@QEAAX_N@Z @ 0x18035D970 (-InitializeStateVariables@CBadgeElement@@QEAAX_N@Z.c)
 */

void __fastcall CBadgeElementWrapper::InitializeStateVariables(CBadgeElementWrapper *this, char a2)
{
  CBadgeElement *v2; // rcx

  *(_WORD *)this = 0;
  *((_BYTE *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  if ( !a2 )
  {
    v2 = (CBadgeElement *)*((_QWORD *)this + 1);
    if ( v2 )
      CBadgeElement::InitializeStateVariables(v2, 0);
  }
}
