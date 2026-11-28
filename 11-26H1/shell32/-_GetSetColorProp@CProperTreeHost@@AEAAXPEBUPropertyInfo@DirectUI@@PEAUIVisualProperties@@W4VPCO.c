/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18017C9D0
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18017C914 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_ @ 0x1802DB400 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_.c)
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator() @ 0x1803B0304 (_lambda_54520081d3ffc0451a8f9b3af5b70e3b_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  int v5; // ebx
  __int64 v6; // rbx
  bool v7; // dl
  int v8; // eax
  int v9[2]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Dh]
  unsigned int v11[2]; // [rsp+40h] [rbp-19h] BYREF
  const char *v12; // [rsp+48h] [rbp-11h]
  const char *v13; // [rsp+50h] [rbp-9h]
  __int16 v14; // [rsp+58h] [rbp-1h]
  char v15; // [rsp+60h] [rbp+7h] BYREF
  struct DiagnosticsInfo v16; // [rsp+80h] [rbp+27h] BYREF
  enum VPCOLORFLAGS v17; // [rsp+88h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v5 = (int)this;
  v17 = a4;
  v16.flags = 0;
  LOBYTE(v16.cost) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0);
  v6 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
         (unsigned int)&v15,
         v5,
         (unsigned int)&v17,
         (unsigned int)&v16.flags,
         (__int64)&v16);
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v13 = "DarkTheme_NavPane";
  v14 = 715;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x65u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v7);
  v8 = lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()(v6);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v11);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( LOBYTE(v16.cost) )
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v17,
      v16.flags & 0xFFFFFF);
}
