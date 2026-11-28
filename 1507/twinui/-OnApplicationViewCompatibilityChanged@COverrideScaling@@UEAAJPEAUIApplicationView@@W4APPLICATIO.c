/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053CD0
 * Callers:
 *     _lambda_070c5a7c509c58cb4e952726220ea35c_::operator() @ 0x180053BC0 (_lambda_070c5a7c509c58cb4e952726220ea35c_--operator().c)
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x180053D30 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1803AD334 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 *     ?Instance@OverrideScalingTelemetry@@KAPEAV1@XZ @ 0x1803AD4F8 (-Instance@OverrideScalingTelemetry@@KAPEAV1@XZ.c)
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x1803AD674 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  int OverrideForPolicy; // eax
  COverrideScaling *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::TraceLoggingProvider *v10; // rax
  OverrideScalingTelemetry *v11; // rcx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3;
  OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(a1 - 104, a2, a3, &v14);
  v7 = OverrideForPolicy;
  if ( OverrideForPolicy < 0 )
  {
    v8 = 82LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)OverrideForPolicy,
      v12);
    return v7;
  }
  OverrideForPolicy = COverrideScaling::_PublishOverrideScaleFactor(v6, a2, v14);
  v7 = OverrideForPolicy;
  if ( OverrideForPolicy < 0 )
  {
    v8 = 83LL;
    goto LABEL_3;
  }
  v10 = OverrideScalingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    OverrideScalingTelemetry::Instance();
    OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v11, a2, v3);
  }
  return 0LL;
}
