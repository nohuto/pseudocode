/*
 * XREFs of ?InitializeStateVariables@CBadgeElement@@QEAAX_N@Z @ 0x18035D970
 * Callers:
 *     ??0CBadgeElement@@QEAA@XZ @ 0x18035D5BC (--0CBadgeElement@@QEAA@XZ.c)
 *     ?InitializeStateVariables@CBadgeElementWrapper@@QEAAX_N@Z @ 0x18035DA18 (-InitializeStateVariables@CBadgeElementWrapper@@QEAAX_N@Z.c)
 * Callees:
 *     ?DisablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D7BC (-DisablePlate@CBadgeElement@@QEAAXXZ.c)
 */

void __fastcall CBadgeElement::InitializeStateVariables(CBadgeElement *this, char a2)
{
  const struct DirectUI::PropertyInfo *v3; // rax

  if ( a2 )
    *((_QWORD *)this + 40) = 100LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  *(_QWORD *)((char *)this + 364) = 0LL;
  *(_QWORD *)((char *)this + 372) = 0LL;
  *(_QWORD *)((char *)this + 380) = 0LL;
  *(_QWORD *)((char *)this + 388) = 0LL;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 100) = 1;
  if ( !a2 )
  {
    DirectUI::Element::SetVisible(this, 0);
    DirectUI::Element::SetAnimation(this, 0);
    v3 = DirectUI::Element::ContentProp();
    DirectUI::Element::RemoveLocalValue(this, v3);
    DirectUI::Element::SetContentString(this, (const unsigned __int16 *)&pszStr1);
    CBadgeElement::DisablePlate(this);
  }
}
