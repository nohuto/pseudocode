/*
 * XREFs of ?InitializeStateVariables@CLogoElement@@QEAAX_N@Z @ 0x18035E6BC
 * Callers:
 *     ?_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z @ 0x18035A6D0 (-_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z.c)
 *     ??0CLogoElement@@QEAA@XZ @ 0x18035E408 (--0CLogoElement@@QEAA@XZ.c)
 *     ?InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z @ 0x18035E750 (-InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z.c)
 *     ?_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z @ 0x1803630E0 (-_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLogoElement::InitializeStateVariables(CLogoElement *this, char a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax

  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_WORD *)this + 104) = 0;
  *((_BYTE *)this + 210) = 0;
  CoTaskMemFree(*((LPVOID *)this + 25));
  *((_QWORD *)this + 25) = 0LL;
  if ( !a2 )
  {
    DirectUI::Element::SetVisible(this, 0);
    v4 = DirectUI::Element::ContentProp();
    DirectUI::Element::RemoveLocalValue(this, v4);
    DirectUI::Element::SetBackgroundColor(this, 0);
  }
}
