/*
 * XREFs of ?OnApplicationViewChanged@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ControlLostHelper@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?get@?$static_lazy@VVoiceAssistantPositionerTelemetry@@@details@wil@@QEAAPEAVVoiceAssistantPositionerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@VoiceAssistantPositionerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?VAPositioner_AppViewDestroyed_@VoiceAssistantPositionerTelemetry@@QEBAXPEAUIApplicationView@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VoiceAssistantPositioner::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  VoiceAssistantPositioner *v5; // rdi
  struct IUnknown *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  const WCHAR *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 1 )
  {
    return 0LL;
  }
  v5 = (VoiceAssistantPositioner *)(a1 - 152);
  v6 = *(struct IUnknown **)(a1 - 152 + 376);
  if ( !v6 || !SHIsSameObject(a2, v6) )
  {
    return 0LL;
  }
  if ( VoiceAssistantPositionerTelemetry::IsEnabled(v7) )
  {
    wil::details::static_lazy<VoiceAssistantPositionerTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_b2cc13a1030bf75285c22b578959c011_::_lambda_invoker_cdecl_);
    VoiceAssistantPositionerTelemetry::VAPositioner_AppViewDestroyed_(v9, (struct IApplicationView *)a2);
  }
  v10 = VoiceAssistantPositioner::ControlLostHelper(v5, (struct IApplicationView *)a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    572LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
