/*
 * XREFs of ?InitializeStateVariables@CTileBrandingElement@@QEAAX_N@Z @ 0x180355B6C
 * Callers:
 *     ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684 (-_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z.c)
 *     ??0CTileBrandingElement@@QEAA@XZ @ 0x1803558B0 (--0CTileBrandingElement@@QEAA@XZ.c)
 * Callees:
 *     ?InitializeStateVariables@CBadgeElementWrapper@@QEAAX_N@Z @ 0x18035DA18 (-InitializeStateVariables@CBadgeElementWrapper@@QEAAX_N@Z.c)
 *     ?InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z @ 0x18035E750 (-InitializeStateVariables@CLogoElementWrapper@@QEAAX_N@Z.c)
 */

void __fastcall CTileBrandingElement::InitializeStateVariables(CTileBrandingElement *this, char a2)
{
  void *v4; // rcx
  CBadgeElementWrapper *v5; // rcx

  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_BYTE *)this + 272) = 0;
  v4 = (void *)*((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = 0LL;
  operator delete(v4);
  if ( !a2 )
  {
    CLogoElementWrapper::InitializeStateVariables((CTileBrandingElement *)((char *)this + 312), 0);
    v5 = (CBadgeElementWrapper *)*((_QWORD *)this + 42);
    if ( v5 )
      CBadgeElementWrapper::InitializeStateVariables(v5, 0);
  }
}
