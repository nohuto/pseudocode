/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5412139df090f220eeb5e1a31b6fef59_@@@details@wil@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1_::_1_::dtor$9
 * Callees:
 *     ??1OnSimulateDrop@DragDropSimulatorTelemetryProvider@@QEAA@XZ
 *     ??4OnSimulateDrop@DragDropSimulatorTelemetryProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?TransferToCurrentThread@OnSimulateDrop@DragDropSimulatorTelemetryProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall wil::details::ScopeExitFn<_lambda_5412139df090f220eeb5e1a31b6fef59_>::~ScopeExitFn<_lambda_5412139df090f220eeb5e1a31b6fef59_>(
        __int64 a1)
{
  struct wil::details::IFailureCallback *v2; // rax
  volatile signed __int32 *v3[42]; // [rsp+20h] [rbp-168h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = DragDropSimulatorTelemetryProvider::OnSimulateDrop::TransferToCurrentThread(
           *(_QWORD *)(a1 + 8),
           (struct wil::details::IFailureCallback *)v3);
    DragDropSimulatorTelemetryProvider::OnSimulateDrop::operator=(*(_QWORD *)a1, (__int64)v2);
    DragDropSimulatorTelemetryProvider::OnSimulateDrop::~OnSimulateDrop(v3);
  }
}
