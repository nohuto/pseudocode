/*
 * XREFs of _lambda_062918d3b118b4760965b8092450098c_::operator()
 * Callers:
 *     _lambda_062918d3b118b4760965b8092450098c_::_lambda_invoker_cdecl_
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall lambda_062918d3b118b4760965b8092450098c_::operator()(__int64 a1, Ndis::BindState *a2)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  struct _NDIS_MINIPORT_BLOCK *v4; // rdx

  Miniport = a2->Miniport;
  Ndis::BindEngine::BeginPolicyUpdates(&a2->Miniport->BindEngine);
  if ( Ndis::BindState::SetBinding(
         a2,
         BindingEnabled,
         Reason_DisabledByLegacyIoctl|Reason_DriverRejectedBinding|Reason_LastRestartAttemptFailed|Reason_LastBindAttemptFailed)
    && (unsigned __int8)byte_140124B5B >= 4u
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v4,
      0x1Cu,
      0xFu,
      (LPGUID)&WPP_e6a3feaccfd03f16d83983c6da9abacd_Traceguids,
      0LL,
      0LL);
  }
  Miniport->BindEngine.m_isDirty = 1;
  Ndis::BindEngine::EndPolicyUpdates(&Miniport->BindEngine, v4);
}
