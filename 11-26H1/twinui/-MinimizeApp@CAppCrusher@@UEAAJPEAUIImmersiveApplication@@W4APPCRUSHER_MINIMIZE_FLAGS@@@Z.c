/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x180140890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000EAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800A2B5C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1801022D8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801413F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@w.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::MinimizeApp(__int64 a1, struct IUnknown *a2)
{
  struct IUnknown *v2; // rbx
  struct IApplicationView **v5; // r9
  int ViewForApplication; // edi
  __int64 v7; // rbx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    a2);
  if ( v2 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *(IUnknown **)(a1 + 32),
                           v2,
                           (struct IImmersiveApplication *)&v10,
                           v5);
    if ( ViewForApplication >= 0 )
    {
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(v8);
      v7 = v8[0];
      if ( v8[0] )
      {
        *(_DWORD *)(v8[0] + 72) = 1;
        ViewForApplication = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 320LL))(v10, v7);
      }
      else
      {
        ViewForApplication = -2147024882;
      }
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    return (unsigned int)ViewForApplication;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E6,
      (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
