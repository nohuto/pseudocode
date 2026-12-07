/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppCrusher::MinimizeApp(__int64 a1, struct IUnknown *a2, __int64 a3)
{
  struct IApplicationView **v6; // r9
  int ViewForApplication; // edi
  __int64 v8; // rbx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( a2 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *(IUnknown **)(a1 + 32),
                           a2,
                           (struct IImmersiveApplication *)&v11,
                           v6);
    if ( ViewForApplication >= 0 )
    {
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(v9);
      v8 = v9[0];
      if ( v9[0] )
      {
        *(_DWORD *)(v9[0] + 72) = 1;
        ViewForApplication = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 320LL))(v11, v8);
      }
      else
      {
        ViewForApplication = -2147024882;
      }
      if ( v8 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v8);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    return (unsigned int)ViewForApplication;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      486LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
