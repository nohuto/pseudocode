/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  _QWORD *v6; // rbx
  int v7; // eax
  int v8[2]; // [rsp+30h] [rbp-29h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Dh]
  unsigned int v10[2]; // [rsp+40h] [rbp-19h] BYREF
  const char *v11; // [rsp+48h] [rbp-11h]
  const char *v12; // [rsp+50h] [rbp-9h]
  __int16 v13; // [rsp+58h] [rbp-1h]
  struct DiagnosticsInfo v14[4]; // [rsp+60h] [rbp+7h] BYREF
  struct DiagnosticsInfo v15; // [rsp+80h] [rbp+27h] BYREF
  enum VPCOLORFLAGS v16; // [rsp+88h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v16 = a4;
  v15.flags = 0;
  LOBYTE(v15.cost) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0);
  v6 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
         v14,
         (__int64)this,
         (__int64)&v16,
         (__int64)&v15.flags,
         (__int64)&v15);
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v12 = "DarkTheme_NavPane";
  v13 = 715;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x65u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v7 = lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()((__int64)v6);
  if ( v7 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v10);
  }
  if ( *(_QWORD *)v8 )
  {
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  }
  if ( LOBYTE(v15.cost) )
  {
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v16,
      v15.flags & 0xFFFFFF);
  }
}
